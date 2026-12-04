/* FUN_01a06ea4 @ 01a06ea4  depth=1 */

uint FUN_01a06ea4(CHAR *param_1,uint param_2,LPSTR param_3,uint param_4)

{
  UINT UVar1;
  uint uVar2;
  WCHAR *lpWideCharStr;
  uint uVar3;
  LPSTR pCVar4;
  WCHAR local_81c [1030];
  
  if (DAT_01be75e8 == 2) {
    UVar1 = GetACP();
    DAT_01be75e8 = (uint)(UVar1 == 0xfde9);
  }
  if (DAT_01be75e8 != 0) {
    if (param_4 <= param_2) {
      return param_2;
    }
    pCVar4 = param_3;
    for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pCVar4 = *param_1;
      param_1 = param_1 + 1;
      pCVar4 = pCVar4 + 1;
    }
    param_3[param_2] = '\0';
    return param_2;
  }
  uVar3 = FUN_01a06d8c(param_1,param_2,local_81c,0x400);
  if (uVar3 < 0x400) {
    lpWideCharStr = local_81c;
  }
  else {
    lpWideCharStr = malloc((uVar3 + 1) * 2);
    FUN_01a06d8c(param_1,param_2,lpWideCharStr,uVar3 + 1);
  }
  if (param_4 != 0) {
    UVar1 = GetACP();
    uVar2 = WideCharToMultiByte(UVar1,0,lpWideCharStr,uVar3,param_3,param_4,(LPCSTR)0x0,(LPBOOL)0x0)
    ;
    param_3[uVar2] = '\0';
    if (uVar2 < param_4 - 1) goto LAB_01a06f7c;
  }
  UVar1 = GetACP();
  uVar2 = WideCharToMultiByte(UVar1,0,lpWideCharStr,uVar3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
LAB_01a06f7c:
  if (lpWideCharStr == local_81c) {
    return uVar2;
  }
  free(lpWideCharStr);
  return uVar2;
}


