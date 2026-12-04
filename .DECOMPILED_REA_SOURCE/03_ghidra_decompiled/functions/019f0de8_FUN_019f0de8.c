/* FUN_019f0de8 @ 019f0de8  depth=2 */

undefined4 FUN_019f0de8(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff7f;
  if (*(int *)(param_1 + 0x58) == param_2) {
    return 0;
  }
  *(int *)(param_1 + 0x58) = param_2;
  return 1;
}


