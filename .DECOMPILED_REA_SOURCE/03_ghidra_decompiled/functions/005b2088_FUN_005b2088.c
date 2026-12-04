/* FUN_005b2088 @ 005b2088  depth=1 */

void FUN_005b2088(void)

{
  int iVar1;
  int iVar2;
  
  if (0 < DAT_021ba320) {
    iVar2 = 0;
    iVar1 = DAT_021ba320;
    do {
      if ((void *)(&DAT_028090e0)[iVar2] != (void *)0x0) {
        free((void *)(&DAT_028090e0)[iVar2]);
        (&DAT_028090e0)[iVar2] = 0;
        iVar1 = DAT_021ba320;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  DAT_021ba320 = 0;
  return;
}


