/* FUN_006b4ab0 @ 006b4ab0  depth=2 */

void FUN_006b4ab0(undefined4 *param_1,int *param_2)

{
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x006b4b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[1])();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006b4af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)();
  return;
}


