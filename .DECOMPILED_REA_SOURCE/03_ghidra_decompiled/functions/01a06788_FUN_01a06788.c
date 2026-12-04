/* FUN_01a06788 @ 01a06788  depth=1 */

uint FUN_01a06788(CHAR *param_1,uint param_2,LPCSTR param_3,uint param_4)

{
  UINT UVar1;
  int iVar2;
  DWORD DVar3;
  LPWSTR lpWideCharStr;
  uint uVar4;
  CHAR *pCVar5;
  WCHAR local_81c [1030];
  
  if (DAT_01be75e8 == 2) {
    UVar1 = GetACP();
    DAT_01be75e8 = (uint)(UVar1 == 0xfde9);
  }
  if (DAT_01be75e8 == 0) {
    UVar1 = GetACP();
    iVar2 = MultiByteToWideChar(UVar1,0,param_3,param_4,local_81c,0x400);
    if ((iVar2 != 0) || (DVar3 = GetLastError(), DVar3 != 0x7a)) {
      uVar4 = FUN_01a069e4(param_1,param_2,local_81c,iVar2);
      return uVar4;
    }
    UVar1 = GetACP();
    iVar2 = MultiByteToWideChar(UVar1,0,param_3,param_4,(LPWSTR)0x0,0);
    lpWideCharStr = malloc(iVar2 * 2);
    UVar1 = GetACP();
    MultiByteToWideChar(UVar1,0,param_3,param_4,lpWideCharStr,iVar2);
    uVar4 = FUN_01a069e4(param_1,param_2,lpWideCharStr,iVar2);
    if (lpWideCharStr == local_81c) {
      return uVar4;
    }
    free(lpWideCharStr);
    return uVar4;
  }
  if (param_2 <= param_4) {
    return param_4;
  }
  pCVar5 = param_1;
  for (uVar4 = param_4; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pCVar5 = *param_3;
    param_3 = param_3 + 1;
    pCVar5 = pCVar5 + 1;
  }
  param_1[param_4] = '\0';
  return param_4;
}


