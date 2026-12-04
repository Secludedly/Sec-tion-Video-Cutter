/* FUN_00556684 @ 00556684  depth=1 */

void FUN_00556684(int param_1)

{
  int *piVar1;
  
  if ((((*(int *)(param_1 + 0x58) == 0) || ((int)DAT_01a97160 < 0)) ||
      (*(uint *)(param_1 + 0x5c) <= DAT_01a97160)) ||
     (piVar1 = (int *)(*(int *)(param_1 + 0x58) + DAT_01a97160 * 0x14), *piVar1 == 0)) {
    return;
  }
  piVar1[4] = 0;
  FUN_00553914();
  return;
}


