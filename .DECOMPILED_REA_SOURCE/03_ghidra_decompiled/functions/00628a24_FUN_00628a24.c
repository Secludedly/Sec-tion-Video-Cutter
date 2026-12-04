/* FUN_00628a24 @ 00628a24  depth=0 */
/*   str: ./profile/vs_broswer.log */
/*   str: %s opening...\n */
/*   str: %s opened okay\n */

/* WARNING: Removing unreachable block (ram,0x00628ba4) */

int FUN_00628a24(void)

{
  int iVar1;
  
  FUN_01989f0c();
  FUN_005c0194();
  if (DAT_021bfe00 == (FILE *)0x0) {
    DAT_021bfe00 = fopen("./profile/vs_broswer.log","wb");
  }
  fprintf(DAT_021bfe00,"%s opening...\n");
  fflush(DAT_021bfe00);
  iVar1 = FUN_005c0298();
  fprintf(DAT_021bfe00,"%s opened okay\n");
  if (iVar1 == 0) {
    iVar1 = FUN_01980688();
    FUN_019baa54();
    *(undefined4 *)(iVar1 + 0x20) = 1;
    FUN_0198a028();
    return iVar1;
  }
  FUN_0198a028();
  return 0;
}


