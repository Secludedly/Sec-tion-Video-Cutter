/* FUN_005d8770 @ 005d8770  depth=1 */

void FUN_005d8770(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    (&DAT_02809700)[iVar1] = (&DAT_02809a60)[iVar1 * 2];
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x14);
  return;
}


