/* FUN_0053c5d8 @ 0053c5d8  depth=1 */

void FUN_0053c5d8(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_0053c240(param_1,param_1 + 0x10,param_1 + 0x14);
    FUN_0053c32c(param_1,0,0);
    *(undefined4 *)(param_1 + 0xc) = 1;
    return;
  }
  FUN_0053c32c(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  return;
}


