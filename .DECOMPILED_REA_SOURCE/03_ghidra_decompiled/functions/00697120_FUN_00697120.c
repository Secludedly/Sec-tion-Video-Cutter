/* FUN_00697120 @ 00697120  depth=2 */

void FUN_00697120(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x48) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x4c) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x54) + 0x80) = param_2;
  }
  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x58 + iVar2 * 4);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x111) = param_2;
    }
    iVar1 = *(int *)(param_1 + 0x68 + iVar2 * 4);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x111) = param_2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return;
}


