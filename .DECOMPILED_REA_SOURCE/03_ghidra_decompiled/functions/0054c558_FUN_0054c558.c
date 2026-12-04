/* FUN_0054c558 @ 0054c558  depth=1 */

void FUN_0054c558(int param_1,int param_2)

{
  if (param_1 == 0) {
    return;
  }
  *(int *)(param_1 + 0xfc) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0054c57f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0xc))();
  return;
}


