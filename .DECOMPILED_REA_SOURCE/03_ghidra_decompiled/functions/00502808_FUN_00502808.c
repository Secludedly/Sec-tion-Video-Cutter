/* FUN_00502808 @ 00502808  depth=2 */

bool FUN_00502808(uint param_1,byte param_2)

{
  if ((param_2 & 0x80) == 0) {
    return false;
  }
  DAT_0214ebd8 = (int)(param_1 & 0x7f) >> 5;
  DAT_0214ebdc = param_1 & 0x1f;
  return (param_1 & 0x1f) == 5;
}


