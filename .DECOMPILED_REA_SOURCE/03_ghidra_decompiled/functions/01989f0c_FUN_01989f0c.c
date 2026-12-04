/* FUN_01989f0c @ 01989f0c  depth=1 */

void FUN_01989f0c(undefined4 *param_1)

{
  DWORD dwTlsIndex;
  DWORD dwErrCode;
  LPVOID pvVar1;
  BOOL BVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  
  if (DAT_028036a4 == (int *)0x0) {
    DAT_028036a4 = (int *)FUN_01989b34();
  }
  if (*DAT_028036a4 < 0) {
    FUN_01989bf0();
  }
  if (DAT_028036a4 == (int *)0x0) {
    DAT_028036a4 = (int *)FUN_01989b34();
  }
  puVar3 = DAT_0280369c;
  if (*DAT_028036a4 == 0) {
    if (DAT_0280369c == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_01989aec();
      DAT_0280369c = puVar3;
      *param_1 = *puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        DAT_0280369c = (undefined4 *)FUN_01989aec();
        *DAT_0280369c = param_1;
        return;
      }
    }
    else {
      *param_1 = *DAT_0280369c;
    }
    *puVar3 = param_1;
    return;
  }
  if (DAT_028036a0 == (DWORD *)0x0) {
    DAT_028036a0 = (DWORD *)FUN_01989b10();
  }
  dwTlsIndex = *DAT_028036a0;
  dwErrCode = GetLastError();
  pvVar1 = TlsGetValue(dwTlsIndex);
  SetLastError(dwErrCode);
  *param_1 = pvVar1;
  if (DAT_028036a0 == (DWORD *)0x0) {
    DAT_028036a0 = (DWORD *)FUN_01989b10(extraout_ECX);
  }
  BVar2 = TlsSetValue(*DAT_028036a0,param_1);
  if (BVar2 == 0) {
    GetLastError();
    return;
  }
  return;
}


