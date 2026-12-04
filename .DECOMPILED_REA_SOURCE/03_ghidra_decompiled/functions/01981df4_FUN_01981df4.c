/* FUN_01981df4 @ 01981df4  depth=2 */

void FUN_01981df4(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + -0x60) = 1;
  *(undefined4 *)(param_1 + -0x50) = param_2;
  *(undefined4 *)(param_1 + -0x4c) = param_3;
  *(undefined **)(param_1 + -0x48) = PTR_FUN_01bd23ac;
  *(undefined **)(param_1 + -0x44) = PTR_FUN_01bd23a8;
  *(undefined4 *)(param_1 + -0x20) = 0x432b2b00;
  *(undefined4 *)(param_1 + -0x1c) = 0x474e5543;
  *(code **)(param_1 + -0x18) = FUN_01981da8;
  FUN_0198a184(param_1 + -0x20);
  FUN_01981a5c(param_1 + -0x20);
                    /* WARNING: Subroutine does not return */
  FUN_019819f0();
}


