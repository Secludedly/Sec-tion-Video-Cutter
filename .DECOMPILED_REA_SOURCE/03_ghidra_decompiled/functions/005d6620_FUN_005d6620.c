/* FUN_005d6620 @ 005d6620  depth=1 */

void FUN_005d6620(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 * 8;
  if ((&DAT_028097c0)[param_2 * 0x50] != param_1) {
    if ((&DAT_028097c0)[param_2 * 0x50] == -1) {
      return;
    }
    iVar1 = iVar2 + 1;
    if ((&DAT_028097c0)[(iVar2 + 1) * 10] != param_1) {
      if ((&DAT_028097c0)[(iVar2 + 1) * 10] == -1) {
        return;
      }
      iVar1 = iVar2 + 2;
      if ((&DAT_028097c0)[(iVar2 + 2) * 10] != param_1) {
        if ((&DAT_028097c0)[(iVar2 + 2) * 10] == -1) {
          return;
        }
        iVar1 = iVar2 + 3;
        if ((&DAT_028097c0)[(iVar2 + 3) * 10] != param_1) {
          if ((&DAT_028097c0)[(iVar2 + 3) * 10] == -1) {
            return;
          }
          iVar1 = iVar2 + 4;
          if ((&DAT_028097c0)[(iVar2 + 4) * 10] != param_1) {
            if ((&DAT_028097c0)[(iVar2 + 4) * 10] == -1) {
              return;
            }
            iVar1 = iVar2 + 5;
            if ((&DAT_028097c0)[(iVar2 + 5) * 10] != param_1) {
              if ((&DAT_028097c0)[(iVar2 + 5) * 10] == -1) {
                return;
              }
              iVar1 = iVar2 + 6;
              if ((&DAT_028097c0)[(iVar2 + 6) * 10] != param_1) {
                if ((&DAT_028097c0)[(iVar2 + 6) * 10] == -1) {
                  return;
                }
                iVar2 = iVar2 + 7;
                if ((&DAT_028097c0)[iVar2 * 10] != param_1) {
                  return;
                }
                goto LAB_005d66de;
              }
            }
          }
        }
      }
    }
    iVar2 = iVar1;
  }
LAB_005d66de:
  *(undefined4 *)((int)&DAT_028097cd + iVar2 * 0x28 + 3) = param_3;
  (&DAT_028097d4)[iVar2 * 10] = param_4;
  (&DAT_028097d8)[iVar2 * 10] = param_3;
  (&DAT_028097dc)[iVar2 * 10] = param_4;
  return;
}


