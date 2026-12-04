/* FUN_004db5c8 @ 004db5c8  depth=2 */

undefined4 FUN_004db5c8(int *param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(*param_1 + 0x30) == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x004db5de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x30))();
  return uVar1;
}


