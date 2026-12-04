/* FUN_019fbd44 @ 019fbd44  depth=2 */

void FUN_019fbd44(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_10;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_019c787c(&local_10,param_1);
    (**(code **)(param_1 + 8))(param_2,param_3);
    if ((local_10 != 0) && (*(code **)(param_1 + 8) != FUN_019fc2c4)) {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff7f;
    }
    FUN_019c78f4(&local_10);
  }
  return;
}


