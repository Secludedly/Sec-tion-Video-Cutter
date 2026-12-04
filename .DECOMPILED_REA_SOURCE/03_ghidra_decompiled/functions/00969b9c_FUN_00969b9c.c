/* FUN_00969b9c @ 00969b9c  depth=2 */

undefined4 FUN_00969b9c(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x1100d) {
    return 4;
  }
  if (param_1 < 0x1100e) {
    if (0x10fff < param_1) {
      if (param_1 < 0x11002) {
        return 4;
      }
      if (param_1 == 0x11006) {
        return 4;
      }
    }
  }
  else {
    if (param_1 == 0x11010) {
      return 3;
    }
    if (param_1 < 0x11011) {
      if (param_1 == 0x1100f) {
        return 4;
      }
    }
    else {
      if (param_1 == 0x11011) {
        return 2;
      }
      if (param_1 == 0x15060) {
        return 1;
      }
    }
  }
  uVar1 = FUN_00968d10();
  return uVar1;
}


