/* FUN_00497a18 @ 00497a18  depth=1 */

void FUN_00497a18(int param_1,undefined4 param_2)

{
  if (DAT_0214ab98 == 0) {
    if (param_1 == 1) {
      DAT_01a94000 = param_2;
      return;
    }
    if (param_1 == 2) {
      DAT_01a94004 = param_2;
      return;
    }
    DAT_01a94000 = 0xffffffff;
    DAT_01a94004 = 0xffffffff;
  }
  return;
}


