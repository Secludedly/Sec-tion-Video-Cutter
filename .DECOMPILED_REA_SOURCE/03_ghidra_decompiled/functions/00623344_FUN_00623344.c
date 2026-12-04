/* FUN_00623344 @ 00623344  depth=1 */

void FUN_00623344(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x194) = 1;
  return;
}


