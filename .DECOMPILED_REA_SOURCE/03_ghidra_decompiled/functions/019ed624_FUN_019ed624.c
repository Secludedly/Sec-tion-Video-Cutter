/* FUN_019ed624 @ 019ed624  depth=1 */

void FUN_019ed624(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_20;
  
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(int *)(param_1 + 0x5c) = param_1;
  if (*(int *)(param_1 + 100) != 0) {
    FUN_01980b9c(*(int *)(param_1 + 100));
  }
  *(undefined4 *)(param_1 + 100) = 0;
  local_20 = DAT_01bd51bc;
  iVar4 = FUN_01a046ec(param_1,DAT_01bd51bc);
  if (iVar4 != 0) {
    local_20 = param_1;
  }
  FUN_019d320c(param_1);
  iVar4 = *(int *)(param_1 + 0x60);
  iVar2 = iVar4;
  if (1 < iVar4) {
    iVar5 = *(int *)(param_1 + 0x54);
    iVar6 = 0;
    do {
      iVar4 = iVar4 + -1;
      uVar1 = *(undefined4 *)(iVar5 + iVar6 * 4);
      *(undefined4 *)(iVar5 + iVar6 * 4) = *(undefined4 *)(iVar5 + iVar4 * 4);
      *(undefined4 *)(iVar5 + iVar4 * 4) = uVar1;
      iVar6 = iVar6 + 1;
      iVar2 = *(int *)(param_1 + 0x60);
    } while (iVar6 < *(int *)(param_1 + 0x60) / 2);
  }
  while (iVar2 != 0) {
    iVar4 = iVar2 + -1;
    if (iVar2 < 2) {
      iVar5 = param_1 + 0x54;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x54);
    }
    piVar3 = *(int **)(iVar5 + iVar4 * 4);
    if (param_1 == piVar3[1]) {
      if (iVar2 < 3) {
        FUN_019ee018(param_1,iVar4);
      }
      else {
        piVar3[1] = 0;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
      }
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    else {
      FUN_019ee018(param_1,iVar4);
    }
    iVar2 = *(int *)(param_1 + 0x60);
  }
  if (local_20 == param_1) {
    return;
  }
  FUN_019d320c();
  return;
}


