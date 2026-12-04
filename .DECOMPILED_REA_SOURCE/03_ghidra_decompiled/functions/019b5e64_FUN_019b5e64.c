/* FUN_019b5e64 @ 019b5e64  depth=1 */

void FUN_019b5e64(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (9 < param_2) {
    param_2 = 9;
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0x3ff00000;
  *(undefined4 *)(param_1 + 0x80) = 1;
  if (param_2 != 0) {
    param_2 = param_2 + -1;
    iVar1 = 1;
    do {
      iVar1 = iVar1 * 10;
      param_2 = param_2 + -1;
    } while (param_2 != -1);
    *(int *)(param_1 + 0x80) = iVar1;
  }
  return;
}


