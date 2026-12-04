/* FUN_00686660 @ 00686660  depth=1 */

void FUN_00686660(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 2;
    *(undefined4 *)(param_1 + 0xb8) = param_2;
  }
  return;
}


