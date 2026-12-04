/* FUN_0040d474 @ 0040d474  depth=2 */

void FUN_0040d474(int param_1)

{
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  (**(code **)(*(int *)(param_1 + 0x90) + 0x10))(param_1,1,0);
  return;
}


