/* FUN_019969a8 @ 019969a8  depth=2 */

void FUN_019969a8(int param_1)

{
  if ((param_1 == 0) || ((code *)(&PTR_FUN_01bd2480)[param_1 * 3] == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x019969eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_01bd2480)[param_1 * 3])();
  return;
}


