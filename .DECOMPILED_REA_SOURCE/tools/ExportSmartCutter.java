// Ghidra headless post-script: export FameRing application-layer functions of smart.exe as C pseudocode.
// Args: <outDir> <appStrLoVA> <appStrHiVA> <calleeDepth>
// Seeds = functions referencing strings in the FameRing string block. Licensing/registration
// functions are deliberately excluded (not needed for a clean-room rebuild).
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.data.StringDataInstance;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.util.*;
import java.util.regex.*;

public class ExportSmartCutter extends GhidraScript {
    static final Pattern LICENSE = Pattern.compile(
        "(?i)key\\.txt|key code|regist|trial|licen|purchase|store\\.html|regnow|user\\.cfp|Framer|Browser");

    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        File out = new File(a[0]);
        Address lo = toAddr(a[1]), hi = toAddr(a[2]);
        int depth = Integer.parseInt(a[3]);
        File cdir = new File(out, "functions");
        cdir.mkdirs();
        Listing listing = currentProgram.getListing();
        FunctionManager fm = currentProgram.getFunctionManager();
        ReferenceManager rm = currentProgram.getReferenceManager();

        // all functions index
        try (PrintWriter pw = new PrintWriter(new File(out, "all_functions.tsv"), "UTF-8")) {
            pw.println("entry\tname\tsize\tthunk\tcallers");
            for (Function f : fm.getFunctions(true)) {
                pw.printf("%s\t%s\t%d\t%b\t%d%n", f.getEntryPoint(), f.getName(),
                    f.getBody().getNumAddresses(), f.isThunk(), f.getCallingFunctions(monitor).size());
            }
        }

        // strings in the app block -> referencing functions
        Map<Function, List<String>> fnStrings = new TreeMap<>(Comparator.comparing(Function::getEntryPoint));
        Set<Function> licensed = new HashSet<>();
        DataIterator it = listing.getDefinedData(new AddressSet(lo, hi), true);
        while (it.hasNext() && !monitor.isCancelled()) {
            Data d = it.next();
            if (!d.hasStringValue()) continue;
            String s = StringDataInstance.getStringDataInstance(d).getStringValue();
            if (s == null) continue;
            for (Reference r : rm.getReferencesTo(d.getAddress())) {
                Function f = fm.getFunctionContaining(r.getFromAddress());
                if (f == null) continue;
                fnStrings.computeIfAbsent(f, k -> new ArrayList<>()).add(s);
                if (LICENSE.matcher(s).find()) licensed.add(f);
            }
        }

        // expand to callees
        Set<Function> export = new LinkedHashSet<>();
        Deque<Function> q = new ArrayDeque<>();
        Map<Function, Integer> dist = new HashMap<>();
        for (Function f : fnStrings.keySet()) if (!licensed.contains(f)) { q.add(f); dist.put(f, 0); }
        while (!q.isEmpty()) {
            Function f = q.poll();
            if (f.isThunk() || f.isExternal() || licensed.contains(f)) continue;
            export.add(f);
            int dd = dist.get(f);
            if (dd >= depth) continue;
            for (Function c : f.getCalledFunctions(monitor)) {
                if (!dist.containsKey(c)) { dist.put(c, dd + 1); q.add(c); }
            }
        }

        DecompInterface di = new DecompInterface();
        DecompileOptions opt = new DecompileOptions();
        di.setOptions(opt);
        di.openProgram(currentProgram);
        try (PrintWriter idx = new PrintWriter(new File(out, "app_functions_index.tsv"), "UTF-8");
             PrintWriter all = new PrintWriter(new File(out, "smartcutter_app_all.c"), "UTF-8")) {
            idx.println("entry\tname\tdepth\tsize\tstrings");
            int n = 0;
            for (Function f : export) {
                if (monitor.isCancelled()) break;
                List<String> strs = fnStrings.getOrDefault(f, List.of());
                StringBuilder hdr = new StringBuilder();
                hdr.append("/* ").append(f.getName()).append(" @ ").append(f.getEntryPoint())
                   .append("  depth=").append(dist.get(f)).append(" */\n");
                for (String s : strs) hdr.append("/*   str: ").append(s.replace("*/", "* /").replace("\n", "\\n")).append(" */\n");
                DecompileResults res = di.decompileFunction(f, 120, monitor);
                String c = (res != null && res.decompileCompleted())
                    ? res.getDecompiledFunction().getC() : "/* decompile failed: " + (res == null ? "" : res.getErrorMessage()) + " */\n";
                String body = hdr + c + "\n";
                try (PrintWriter fw = new PrintWriter(new File(cdir, f.getEntryPoint() + "_" + f.getName() + ".c"), "UTF-8")) {
                    fw.print(body);
                }
                all.print(body);
                idx.printf("%s\t%s\t%d\t%d\t%s%n", f.getEntryPoint(), f.getName(), dist.get(f),
                    f.getBody().getNumAddresses(), String.join(" | ", strs).replace("\t", " ").replace("\n", "\\n"));
                if (++n % 200 == 0) println("decompiled " + n + "/" + export.size());
            }
        }
        di.dispose();
        println("DONE seeds=" + fnStrings.size() + " excluded_licensing=" + licensed.size() + " exported=" + export.size());
    }
}
