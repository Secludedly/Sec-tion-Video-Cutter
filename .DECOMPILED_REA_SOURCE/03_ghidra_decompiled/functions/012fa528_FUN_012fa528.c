/* FUN_012fa528 @ 012fa528  depth=2 */

uint FUN_012fa528(uint param_1)

{
  if (param_1 < 0xc) {
    if (*(int *)(&DAT_020cec0c + param_1 * 0x14) == 0) {
      return *(uint *)(&DAT_020cec10 + param_1 * 0x14);
    }
  }
  else {
    param_1 = 0xffffffff;
  }
  return param_1;
}


