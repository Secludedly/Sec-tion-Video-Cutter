/* FUN_0062cca4 @ 0062cca4  depth=2 */

void FUN_0062cca4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x148 + iVar2);
    if (iVar1 != 0) {
      FUN_0062bb70(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x248 + iVar2);
    if (iVar1 != 0) {
      FUN_0062bb70(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x470 + iVar2);
    if (iVar1 != 0) {
      FUN_0062bb70(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x570 + iVar2);
    if (iVar1 != 0) {
      FUN_0062bb70(iVar1);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x100);
  FUN_0062d7a8(*(undefined4 *)(param_1 + 0x140));
  FUN_0062ce4c(*(undefined4 *)(param_1 + 0x144));
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_0062bb70(*(int *)(param_1 + 0x7c));
  }
  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x37c + iVar2);
    if (iVar1 != 0) {
      FUN_0063d04c(iVar1);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0xc0);
  FUN_0062bb70();
  return;
}


