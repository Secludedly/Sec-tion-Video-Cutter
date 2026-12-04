/* FUN_005bf63c @ 005bf63c  depth=1 */

undefined4 FUN_005bf63c(void)

{
  if ((DAT_021ba338 == 0) && (DAT_021ba330 == 0)) {
    return 1;
  }
  DAT_021ba3fc = 1;
  while( true ) {
    if (DAT_021ba3f4 == 1) {
      return 0;
    }
    if (DAT_021ba3f8 == 1) break;
    FUN_005a3894(10000);
  }
  DAT_021ba3fc = 0;
  return 0;
}


