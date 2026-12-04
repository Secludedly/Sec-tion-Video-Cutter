/* FUN_005d6704 @ 005d6704  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005d6704(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_028097c0 == param_1) {
    iVar2 = 0;
  }
  else {
    if (DAT_028097c0 == -1) {
      return 0xffffffff;
    }
    if (_DAT_028097e8 == param_1) {
      iVar2 = 1;
    }
    else {
      if (_DAT_028097e8 == -1) {
        return 0xffffffff;
      }
      if (DAT_02809810 == param_1) {
        iVar2 = 2;
      }
      else {
        if (DAT_02809810 == -1) {
          return 0xffffffff;
        }
        if (DAT_02809838 == param_1) {
          iVar2 = 3;
        }
        else {
          if (DAT_02809838 == -1) {
            return 0xffffffff;
          }
          if (DAT_02809860 == param_1) {
            iVar2 = 4;
          }
          else {
            if (DAT_02809860 == -1) {
              return 0xffffffff;
            }
            if (DAT_02809888 == param_1) {
              iVar2 = 5;
            }
            else {
              if (DAT_02809888 == -1) {
                return 0xffffffff;
              }
              if (DAT_028098b0 == param_1) {
                iVar2 = 6;
              }
              else {
                if (DAT_028098b0 == -1) {
                  return 0xffffffff;
                }
                if (DAT_028098d8 != param_1) {
                  return 0xffffffff;
                }
                iVar2 = 7;
              }
            }
          }
        }
      }
    }
  }
  uVar1 = (&DAT_028097dc)[iVar2 * 10];
  *param_2 = (&DAT_028097d8)[iVar2 * 10];
  param_2[1] = uVar1;
  uVar1 = (&DAT_028097d4)[iVar2 * 10];
  *param_3 = *(undefined4 *)((int)&DAT_028097cd + iVar2 * 0x28 + 3);
  param_3[1] = uVar1;
  iVar2 = iVar2 * 5 + 0x28;
  uVar1 = (&DAT_028097d4)[iVar2 * 2];
  *param_4 = *(undefined4 *)((int)&DAT_028097cd + iVar2 * 8 + 3);
  param_4[1] = uVar1;
  uVar1 = (&DAT_028097dc)[iVar2 * 2];
  *param_5 = (&DAT_028097d8)[iVar2 * 2];
  param_5[1] = uVar1;
  return 0;
}


