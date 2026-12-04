/* FUN_0068a6b0 @ 0068a6b0  depth=2 */

void FUN_0068a6b0(int param_1,void *param_2)

{
  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    return;
  }
  if (*(code **)(param_1 + 0x248) == (code *)0x0) {
    free(param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0068a6cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x248))();
  return;
}


