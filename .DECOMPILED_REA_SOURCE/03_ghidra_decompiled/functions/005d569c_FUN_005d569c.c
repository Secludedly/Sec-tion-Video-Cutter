/* FUN_005d569c @ 005d569c  depth=0 */
/*   str: no enough pid counter slots */
/*   str: facApi/fixMpeg.c */

void FUN_005d569c(int param_1)

{
  int iVar1;
  
  if (DAT_021ba514 != 0) {
    iVar1 = 0;
    while ((&DAT_02809a60)[iVar1 * 2] != -1) {
      if ((&DAT_02809a60)[iVar1 * 2] == param_1) {
        return;
      }
      iVar1 = iVar1 + 1;
      if (iVar1 == 0x14) {
        puts("no enough pid counter slots");
                    /* WARNING: Subroutine does not return */
        assert(&DAT_01cb078e,"facApi/fixMpeg.c",0x14f);
      }
    }
    (&DAT_02809a60)[iVar1 * 2] = param_1;
    (&DAT_02809a64)[iVar1 * 2] = 0xffffffff;
  }
  return;
}


