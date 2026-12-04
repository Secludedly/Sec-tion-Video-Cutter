/* FUN_0198a3b4 @ 0198a3b4  depth=2 */

void FUN_0198a3b4(int param_1)

{
  DWORD dwTlsIndex;
  DWORD dwErrCode;
  int iVar1;
  
  if (DAT_028036a4 == (int *)0x0) {
    DAT_028036a4 = (int *)FUN_01989b34();
  }
  if (*DAT_028036a4 < 0) goto LAB_0198a468;
  do {
    if (DAT_028036a4 == (int *)0x0) {
      DAT_028036a4 = (int *)FUN_01989b34();
    }
    if (*DAT_028036a4 == 0) {
      if (DAT_0280369c == 0) {
        DAT_0280369c = FUN_01989aec();
      }
      if (*(int *)(param_1 + 0xc) != 0) goto LAB_0198a44d;
LAB_0198a422:
      iVar1 = FUN_01989a54();
    }
    else {
      if (DAT_028036a0 == (DWORD *)0x0) {
        DAT_028036a0 = (DWORD *)FUN_01989b10();
      }
      dwTlsIndex = *DAT_028036a0;
      dwErrCode = GetLastError();
      TlsGetValue(dwTlsIndex);
      SetLastError(dwErrCode);
      if (*(int *)(param_1 + 0xc) == 0) goto LAB_0198a422;
LAB_0198a44d:
      iVar1 = FUN_01989d78();
    }
    if (iVar1 != 7) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_01989c94();
LAB_0198a468:
    FUN_01989bf0();
  } while( true );
}


