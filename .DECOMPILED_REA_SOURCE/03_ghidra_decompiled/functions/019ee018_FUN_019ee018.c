/* FUN_019ee018 @ 019ee018  depth=2 */

void FUN_019ee018(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((-1 < param_2) && (iVar3 = *(int *)(param_1 + 0x60), param_2 < iVar3)) {
    if (iVar3 < 2) {
      iVar5 = param_1 + 0x54;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x54);
    }
    iVar4 = param_2 * 4;
    iVar5 = *(int *)(iVar5 + iVar4);
    if (*(int *)(param_1 + 0x58) == iVar5) {
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
    if (*(int *)(iVar5 + 4) == param_1) {
      *(undefined4 *)(iVar5 + 4) = 0;
      iVar3 = *(int *)(param_1 + 0x60);
    }
    iVar3 = iVar3 + -1;
    *(int *)(param_1 + 0x60) = iVar3;
    if (iVar3 == 1) {
      uVar2 = *(undefined4 *)((int)*(void **)(param_1 + 0x54) + (-(uint)(param_2 == 0) & 4));
      free(*(void **)(param_1 + 0x54));
      *(undefined4 *)(param_1 + 0x54) = uVar2;
    }
    else if ((1 < iVar3) && (param_2 < iVar3)) {
      do {
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x54) + iVar4);
        iVar4 = iVar4 + 4;
        *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x54) + iVar4);
        param_2 = param_2 + 1;
      } while (param_2 < *(int *)(param_1 + 0x60));
    }
    if (*(int *)(param_1 + 100) != 0) {
      FUN_01980b9c(*(int *)(param_1 + 100));
    }
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}


