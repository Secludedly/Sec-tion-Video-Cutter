/* FUN_0055aff8 @ 0055aff8  depth=1 */

undefined4 FUN_0055aff8(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0xc) == (code *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x50) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0055b021. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0xc))();
    return uVar1;
  }
  uVar1 = FUN_0055a114();
  return uVar1;
}


