/* FUN_00410944 @ 00410944  depth=2 */

void FUN_00410944(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x468) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0xc3e00000;
  if (DAT_021453c4 != 0) {
    (**(code **)(DAT_021453c4 + 0xc))(param_1,8,0);
  }
  return;
}


