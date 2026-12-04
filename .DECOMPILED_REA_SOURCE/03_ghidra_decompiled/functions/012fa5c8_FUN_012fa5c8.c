/* FUN_012fa5c8 @ 012fa5c8  depth=2 */

int FUN_012fa5c8(uint param_1)

{
  if (param_1 < 0xc) {
    return *(int *)(&DAT_020cec08 + param_1 * 0x14) >> 3;
  }
  return 0;
}


