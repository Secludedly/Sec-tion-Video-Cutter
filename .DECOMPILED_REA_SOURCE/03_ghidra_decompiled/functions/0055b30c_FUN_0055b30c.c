/* FUN_0055b30c @ 0055b30c  depth=2 */

undefined4 FUN_0055b30c(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_02184418 == (code *)0x0) {
    FUN_005a3894(param_1 * 1000);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0055b322. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_02184418)();
  return uVar1;
}


