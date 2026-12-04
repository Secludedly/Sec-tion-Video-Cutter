/* FUN_005deb30 @ 005deb30  depth=2 */

void FUN_005deb30(void)

{
  int iVar1;
  int iVar2;
  
  FUN_005ea9c8();
  FUN_00536070();
  if (DAT_021ba988 != 0) {
    FUN_019af050(DAT_021ba988);
    FUN_019ae57c(DAT_021ba988,DAT_021ba0f0,0);
  }
  if (0 < DAT_021ba754) {
    iVar2 = 0;
    iVar1 = 0;
    do {
      free(*(void **)(DAT_021ba760 + 8 + iVar2));
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar1 < DAT_021ba754);
  }
  DAT_021ba754 = 0;
  FUN_005d9eec();
  return;
}


