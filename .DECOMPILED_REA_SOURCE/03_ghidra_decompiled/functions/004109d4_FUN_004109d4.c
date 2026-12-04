/* FUN_004109d4 @ 004109d4  depth=1 */

void FUN_004109d4(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0053cca8(0xd,6,"Uninit video: %s\n",*(undefined4 *)(*(int *)(param_1 + 4) + 0x390));
    (**(code **)(DAT_021453c4 + 8))(param_1);
    DAT_021453c4 = 0;
    FUN_004270e0(*(undefined4 *)(param_1 + 0x494));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


