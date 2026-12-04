/* FUN_005d1e58 @ 005d1e58  depth=1 */

bool FUN_005d1e58(void)

{
  if ((DAT_021ba3f0 == 0) || (DAT_021ba43c == 0)) {
    return false;
  }
  return *(int *)(DAT_021ba43c + 100) == 0x23;
}


