/* FUN_01989bf0 @ 01989bf0  depth=2 */

void FUN_01989bf0(void)

{
  int *piVar1;
  LONG LVar2;
  undefined4 extraout_EDX;
  
  if (DAT_028036a8 == (int *)0x0) {
    DAT_028036a8 = (int *)FUN_01989bcc();
  }
  piVar1 = DAT_028036a8;
  if ((DAT_02803650 != 0) && (DAT_028036a8 != (int *)0x0)) {
    if (*DAT_028036a8 == 0) {
      LVar2 = InterlockedIncrement(DAT_028036a8 + 1);
      if (LVar2 == 0) {
        FUN_01989b58(extraout_EDX);
        *piVar1 = 1;
      }
      else {
        while (*piVar1 == 0) {
          Sleep(0);
        }
      }
    }
    if (DAT_028036a4 == (int *)0x0) {
      DAT_028036a4 = (int *)FUN_01989b34();
    }
    if (-1 < *DAT_028036a4) {
      return;
    }
  }
  if (DAT_028036a4 == (int *)0x0) {
    DAT_028036a4 = (int *)FUN_01989b34();
  }
  *DAT_028036a4 = 0;
  return;
}


