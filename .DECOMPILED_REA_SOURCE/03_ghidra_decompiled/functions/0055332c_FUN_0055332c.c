/* FUN_0055332c @ 0055332c  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055332c(undefined4 *param_1,float param_2)

{
  FILE *_File;
  undefined *puVar1;
  FILE *pFVar2;
  int iVar3;
  int *piVar4;
  int local_30;
  ulonglong local_24;
  
  piVar4 = (int *)*param_1;
  if ((param_1[2] == 0) &&
     ((byte)(_DAT_02183c0c < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02183c0c) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_02183c0c == 0.0) << 0xe) >> 8)) == 0x40)) {
    _DAT_02183c0c = param_2;
  }
  _File = fopen("dumpsub.smi","w");
  if (_File == (FILE *)0x0) {
    perror("dump_jacosub: fopen");
    return;
  }
  pFVar2 = _File;
  fwrite("<SAMI>\n<HEAD>\n\t<STYLE TYPE=\"Text/css\">\n\t<!--\n\t  P {margin-left: 29pt; margin-right: 29pt; font-size: 24pt; text-align: center; font-family: Tahoma; font-weight: bold; color: #FCDD03; background-color: #000000;}\n\t  .SUBTTL {Name: \'Subtitles\'; Lang: en-US; SAMIType: CC;}\n\t-->\n\t</STYLE>\n</HEAD>\n<BODY>\n"
         ,1,300,_File);
  if (0 < (int)param_1[3]) {
    local_30 = 0;
    do {
      local_24._0_4_ = piVar4[1];
      if (param_1[2] == 0) {
        local_24 = (ulonglong)((uint)local_24 * 100);
        local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 / _DAT_02183c0c);
      }
      local_24 = (ulonglong)(uint)local_24;
      local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 - _DAT_02183c08 * 100.0);
      fprintf(_File,"\t<SYNC Start=%lu>\n\t  <P>",(uint)local_24 * 10);
      if (0 < *piVar4) {
        pFVar2 = (FILE *)piVar4[3];
        puVar1 = &DAT_01c92f98;
        iVar3 = 0;
        while( true ) {
          fprintf(_File,"%s%s",puVar1,pFVar2);
          if (*piVar4 <= iVar3 + 1) break;
          pFVar2 = (FILE *)piVar4[iVar3 + 4];
          puVar1 = &DAT_01c92fb4;
          iVar3 = iVar3 + 1;
        }
      }
      fputc(10,_File);
      local_24._0_4_ = piVar4[2];
      if (param_1[2] == 0) {
        local_24 = (ulonglong)((uint)local_24 * 100);
        local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 / _DAT_02183c0c);
      }
      local_24 = (ulonglong)(uint)local_24;
      local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 - _DAT_02183c08 * 100.0);
      fprintf(_File,"\t<SYNC Start=%lu>\n\t  <P>&nbsp;\n",(uint)local_24 * 10,pFVar2);
      local_30 = local_30 + 1;
      piVar4 = piVar4 + 0x2a;
    } while (local_30 < (int)param_1[3]);
  }
  fwrite("</BODY>\n</SAMI>\n",1,0x10,_File);
  fclose(_File);
  FUN_0053cca8(0x24,4,"SUB: Subtitles dumped in \'dumpsub.smi\'.\n");
  return;
}


