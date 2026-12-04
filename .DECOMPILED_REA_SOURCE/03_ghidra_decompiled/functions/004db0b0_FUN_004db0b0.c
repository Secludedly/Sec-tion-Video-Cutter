/* FUN_004db0b0 @ 004db0b0  depth=1 */

undefined4 FUN_004db0b0(int *param_1)

{
  undefined4 uVar1;
  
  param_1[0xc] = 0;
  param_1[0xd] = -0x40100000;
  param_1[0xe] = -1;
  param_1[0xf] = -1;
  if (param_1[0x1a] == 0) {
    if (param_1[0x19] == 3) {
      FUN_0053cca8(0xe,2,
                   "Cannot seek in raw AVI streams. (Index required, try with the -idx switch.)\n");
      return 1;
    }
    FUN_0053cca8(0xe,2,"Cannot seek in this file.\n");
    uVar1 = 1;
  }
  else {
    FUN_004d9be8(param_1[0x1c]);
    FUN_004d9be8(param_1[0x1b]);
    FUN_004d9be8(param_1[0x1d]);
    *(undefined4 *)(param_1[0x10] + 0x48) = 0;
    *(undefined4 *)(param_1[0x1c] + 0x1c) = 0;
    *(undefined4 *)(param_1[0x1b] + 0x1c) = 0;
    if (*(code **)(*param_1 + 0x44) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004db17d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*param_1 + 0x44))();
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


