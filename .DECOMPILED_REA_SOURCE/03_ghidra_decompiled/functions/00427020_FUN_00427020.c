/* FUN_00427020 @ 00427020  depth=1 */

int FUN_00427020(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_02145b10 != (int *)0x0) && (*DAT_02145b10 != 0)) {
    iVar2 = 0;
    while (DAT_02145b10[(iVar2 + 1) * 2] != 0) {
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar2 * 8;
    do {
      iVar1 = FUN_00426354(param_1,*(undefined4 *)((int)DAT_02145b10 + iVar3),
                           ((undefined4 *)((int)DAT_02145b10 + iVar3))[1]);
      if (iVar1 != 0) {
        param_1 = iVar1;
      }
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -8;
    } while (iVar2 != -1);
  }
  return param_1;
}


