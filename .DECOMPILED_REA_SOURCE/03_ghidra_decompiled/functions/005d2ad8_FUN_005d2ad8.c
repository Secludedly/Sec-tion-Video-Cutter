/* FUN_005d2ad8 @ 005d2ad8  depth=1 */

undefined4 FUN_005d2ad8(void)

{
  if ((DAT_021ba3f0 == 0) || (DAT_021ba43c == (int *)0x0)) {
    return 0;
  }
  if (*(int *)(*DAT_021ba43c + 0x38) == 0) {
    if (DAT_021ba43c[7] < 1) {
      if (DAT_021ba43c[7] < 0) {
        return 0;
      }
      if (DAT_021ba43c[6] == 0) {
        return 0;
      }
      return 1;
    }
  }
  else if (DAT_021ba43c[9] < 1) {
    if (DAT_021ba43c[9] < 0) {
      return 0;
    }
    if (DAT_021ba43c[8] == 0) {
      return 0;
    }
  }
  return 1;
}


