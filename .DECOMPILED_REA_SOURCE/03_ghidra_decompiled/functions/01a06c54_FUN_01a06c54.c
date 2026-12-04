/* FUN_01a06c54 @ 01a06c54  depth=2 */

int FUN_01a06c54(byte param_1)

{
  if (-1 < (char)param_1) {
    return 1;
  }
  if ((param_1 & 0x40) == 0) {
    return -1;
  }
  if ((param_1 & 0x20) == 0) {
    return 2;
  }
  if ((param_1 & 0x10) == 0) {
    return 3;
  }
  if ((param_1 & 8) == 0) {
    return 4;
  }
  return 6 - (uint)((param_1 & 4) == 0);
}


