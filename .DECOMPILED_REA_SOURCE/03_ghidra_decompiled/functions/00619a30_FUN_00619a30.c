/* FUN_00619a30 @ 00619a30  depth=1 */

void FUN_00619a30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  
  iVar2 = *(int *)(param_1 + 0x158);
  if ((iVar2 == param_2) && (*(char *)(param_1 + 0x4f) != '\x02')) {
    return;
  }
  if ((iVar2 == 0) || (iVar4 = *(int *)(iVar2 + 0x18), *(char *)(iVar4 + 0x4f) == '\0')) {
    *(int *)(param_1 + 0x158) = param_2;
  }
  else {
    *(undefined4 *)(iVar4 + 0x254) = 1;
    *(int *)(iVar4 + 600) = iVar2;
    FUN_019fbd44(iVar4,iVar4,*(undefined4 *)(iVar4 + 0xc));
    *(int *)(param_1 + 0x158) = param_2;
  }
  if (param_2 != 0) {
    iVar2 = *(int *)(param_2 + 0x18);
    if (*(char *)(iVar2 + 0x4f) != '\0') {
      *(undefined4 *)(iVar2 + 0x254) = 0;
      *(int *)(iVar2 + 600) = param_2;
      FUN_019fbd44(iVar2,iVar2,*(undefined4 *)(iVar2 + 0xc));
      param_2 = *(int *)(param_1 + 0x158);
      if (param_2 == 0) goto LAB_00619afe;
    }
    if (*(char *)(param_1 + 0x156) != '\0') {
      if (*(int *)(param_1 + 0x1e8) == 1) {
        FUN_006197c8(param_1 + 0xe4,0);
        param_2 = *(int *)(param_1 + 0x158);
      }
      FUN_00619564(param_2,1);
      param_2 = *(int *)(param_1 + 0x158);
    }
    if ((*(byte *)(*(int *)(param_1 + 0xd8) + 0x40) & 2) == 0) {
      local_28 = *(int *)(*(int *)(param_1 + 0xd8) + 0x1c);
    }
    else {
      local_28 = 0;
    }
    iVar1 = *(int *)(param_2 + 0x54) - *(int *)(param_1 + 0x14);
    iVar3 = (uint)*(ushort *)(param_2 + 0x58) + iVar1;
    iVar4 = *(int *)(param_1 + 0xdc);
    iVar2 = (int)ROUND(*(double *)(iVar4 + 0x58));
    if ((iVar2 + *(int *)(param_1 + 0x1c)) - local_28 < iVar3) {
      FUN_019b5c94(iVar4,(double)((iVar3 - *(int *)(param_1 + 0x1c)) + local_28));
      iVar1 = *(int *)(*(int *)(param_1 + 0x158) + 0x54) - *(int *)(param_1 + 0x14);
      iVar4 = *(int *)(param_1 + 0xdc);
      iVar2 = (int)ROUND(*(double *)(iVar4 + 0x58));
    }
    if (iVar1 < iVar2) {
      FUN_019b5c94(iVar4,(double)iVar1);
      FUN_019fc838();
      return;
    }
  }
LAB_00619afe:
  FUN_019fc838();
  return;
}


