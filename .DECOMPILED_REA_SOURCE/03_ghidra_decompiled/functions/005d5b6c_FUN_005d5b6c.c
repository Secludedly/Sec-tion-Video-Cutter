/* FUN_005d5b6c @ 005d5b6c  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005d5b6c(int param_1,undefined4 *param_2)

{
  if (DAT_028097c0 == -1) {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    if (_DAT_028097e8 == -1) {
      return 0xffffffff;
    }
    if (param_1 == 1) {
      param_1 = 1;
    }
    else {
      if (DAT_02809810 == -1) {
        return 0xffffffff;
      }
      if (param_1 == 2) {
        param_1 = 2;
      }
      else {
        if (DAT_02809838 == -1) {
          return 0xffffffff;
        }
        if (param_1 == 3) {
          param_1 = 3;
        }
        else {
          if (DAT_02809860 == -1) {
            return 0xffffffff;
          }
          if (param_1 == 4) {
            param_1 = 4;
          }
          else {
            if (DAT_02809888 == -1) {
              return 0xffffffff;
            }
            if (param_1 == 5) {
              param_1 = 5;
            }
            else {
              if (DAT_028098b0 == -1) {
                return 0xffffffff;
              }
              if (param_1 == 6) {
                param_1 = 6;
              }
              else {
                if (DAT_028098d8 == -1) {
                  return 0xffffffff;
                }
                if (param_1 != 7) {
                  return 0xffffffff;
                }
              }
            }
          }
        }
      }
    }
  }
  *param_2 = *(undefined4 *)(&DAT_028097c4 + param_1 * 0x28);
  return (&DAT_028097c0)[param_1 * 10];
}


