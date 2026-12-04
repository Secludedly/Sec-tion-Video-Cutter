/* FUN_005d2aac @ 005d2aac  depth=1 */

bool FUN_005d2aac(void)

{
  if ((DAT_021ba3f0 == 0) || (DAT_021ba43c == (int *)0x0)) {
    return false;
  }
  return *(int *)(*DAT_021ba43c + 0x38) == 0;
}


