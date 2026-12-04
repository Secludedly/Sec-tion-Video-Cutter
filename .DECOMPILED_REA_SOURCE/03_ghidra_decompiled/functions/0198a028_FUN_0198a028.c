/* FUN_0198a028 @ 0198a028  depth=1 */

void FUN_0198a028(undefined4 *param_1)

{
  LPVOID lpTlsValue;
  BOOL BVar1;
  
  lpTlsValue = (LPVOID)*param_1;
  if (DAT_028036a4 == (int *)0x0) {
    DAT_028036a4 = (int *)FUN_01989b34();
  }
  if (*DAT_028036a4 < 0) {
    FUN_01989bf0();
  }
  if (DAT_028036a4 == (int *)0x0) {
    DAT_028036a4 = (int *)FUN_01989b34();
  }
  if (*DAT_028036a4 == 0) {
    if (DAT_0280369c == (undefined4 *)0x0) {
      DAT_0280369c = (undefined4 *)FUN_01989aec();
      *DAT_0280369c = lpTlsValue;
    }
    else {
      *DAT_0280369c = lpTlsValue;
    }
    return;
  }
  if (DAT_028036a0 == (DWORD *)0x0) {
    DAT_028036a0 = (DWORD *)FUN_01989b10();
  }
  BVar1 = TlsSetValue(*DAT_028036a0,lpTlsValue);
  if (BVar1 == 0) {
    GetLastError();
    return;
  }
  return;
}


