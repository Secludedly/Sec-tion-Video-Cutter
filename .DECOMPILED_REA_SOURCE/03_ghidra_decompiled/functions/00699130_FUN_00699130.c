/* FUN_00699130 @ 00699130  depth=2 */

void FUN_00699130(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1,1);
    if (*(char *)(param_1 + 0x10) == '\0') {
      *(undefined4 *)(param_1 + 0x14) = 100;
      return;
    }
    *(undefined4 *)(param_1 + 0x14) = 200;
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  return;
}


