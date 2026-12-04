/* FUN_00512e50 @ 00512e50  depth=2 */

void FUN_00512e50(void)

{
  int iVar1;
  
  iVar1 = FUN_0053cc70(0x1e,6);
  if (iVar1 != 0) {
    if (DAT_02806fd0 != 0) {
      FUN_0053cca8(0x1e,4,"Using MMX (with tiny bit MMX2) Optimized OnScreenDisplay\n");
      return;
    }
    if (DAT_02806fd4 != 0) {
      FUN_0053cca8(0x1e,4,"Using MMX (with tiny bit 3DNow) Optimized OnScreenDisplay\n");
      return;
    }
    if (DAT_02806fcc != 0) {
      FUN_0053cca8(0x1e,4,"Using MMX Optimized OnScreenDisplay\n");
      return;
    }
    FUN_0053cca8(0x1e,4,"Using X86 Optimized OnScreenDisplay\n");
  }
  return;
}


