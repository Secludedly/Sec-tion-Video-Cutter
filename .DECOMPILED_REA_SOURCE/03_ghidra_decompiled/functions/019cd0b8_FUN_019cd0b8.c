/* FUN_019cd0b8 @ 019cd0b8  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_019cd0b8(int *param_1)

{
  int *piVar1;
  void *pv;
  LPCSTR pCVar2;
  HRESULT HVar3;
  int iVar4;
  HWND pHVar5;
  LPITEMIDLIST pidl;
  BOOL BVar6;
  size_t sVar7;
  int iVar8;
  LPBROWSEINFOW p_Var9;
  WCHAR aWStack_30020 [32768];
  wchar_t awStack_20020 [32767];
  undefined2 uStack_10022;
  undefined1 auStack_10020 [65536];
  IMalloc *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x19cd0c8;
  FUN_01989430();
  uStack_14 = 0x19cd0d0;
  FUN_01998df4();
  pv = (void *)param_1[0x16];
  if (pv != (void *)0x0) {
    local_20[0] = (IMalloc *)0x0;
    uStack_14 = 0x19cd0e9;
    HVar3 = SHGetMalloc(local_20);
    if (-1 < HVar3) {
      uStack_14 = 0x19cd0fd;
      (*local_20[0]->lpVtbl->Free)(local_20[0],pv);
      uStack_14 = 0x19cd10b;
      (*local_20[0]->lpVtbl->Release)(local_20[0]);
    }
    param_1[0x16] = 0;
  }
  p_Var9 = (LPBROWSEINFOW)(param_1 + 0x15);
  for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined1 *)&p_Var9->hwndOwner = 0;
    p_Var9 = (LPBROWSEINFOW)((int)&p_Var9->hwndOwner + 1);
  }
  iVar8 = param_1[0x1d];
  if (iVar8 == 0) goto LAB_019cd173;
  iVar4 = param_1[0x1e] + -1;
  param_1[0x1e] = iVar4;
  if (iVar4 < 0) {
LAB_019cd164:
    uStack_14 = 0x19cd16c;
    FUN_01980b9c();
  }
  else {
    while( true ) {
      piVar1 = (int *)(iVar8 + iVar4 * 4);
      if (*piVar1 != 0) {
        uStack_14 = 0x19cd14c;
        FUN_01980b9c();
      }
      *piVar1 = 0;
      iVar4 = param_1[0x1e] + -1;
      param_1[0x1e] = iVar4;
      if (iVar4 < 0) break;
      iVar8 = param_1[0x1d];
    }
    if (param_1[0x1d] != 0) goto LAB_019cd164;
  }
  param_1[0x1d] = 0;
LAB_019cd173:
  param_1[0x1e] = 0;
  uStack_14 = 0x19cd17f;
  pHVar5 = GetForegroundWindow();
  param_1[0x15] = (int)pHVar5;
  pCVar2 = (LPCSTR)param_1[0x20];
  if (pCVar2 == (LPCSTR)0x0) {
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    iVar8 = *param_1;
  }
  else {
    uStack_14 = 0x19cd1c0;
    iVar8 = MultiByteToWideChar(0xfde9,0,pCVar2,-1,(LPWSTR)0x0,0);
    if (DAT_01bd53bc < iVar8) {
      uStack_14 = 0x19cd497;
      DAT_01bd53bc = iVar8;
      DAT_01bd53b8 = realloc(DAT_01bd53b8,iVar8 * 2);
    }
    uStack_14 = 0x19cd1fe;
    MultiByteToWideChar(0xfde9,0,pCVar2,-1,DAT_01bd53b8,iVar8);
    uStack_14 = 0x19cd21e;
    wcsncpy((wchar_t *)&DAT_01bd60a0,DAT_01bd53b8,0x100);
    _DAT_01bd629e = 0;
    param_1[0x18] = (int)&DAT_01bd60a0;
    param_1[0x19] = 0;
    iVar8 = *param_1;
  }
  if (iVar8 == 1) {
    iVar8 = 0x11;
  }
  else if (iVar8 == 5) {
    iVar8 = 0x51;
  }
  else {
    iVar8 = 1;
  }
  param_1[0x19] = iVar8;
  param_1[0x17] = (int)auStack_10020;
  pCVar2 = (LPCSTR)param_1[0x1f];
  if (pCVar2 == (LPCSTR)0x0) {
    param_1[0x1b] = 0;
  }
  else {
    uStack_14 = 0x19cd295;
    iVar8 = MultiByteToWideChar(0xfde9,0,pCVar2,-1,(LPWSTR)0x0,0);
    if (DAT_01bd53bc < iVar8) {
      uStack_14 = 0x19cd4f3;
      DAT_01bd53bc = iVar8;
      DAT_01bd53b8 = realloc(DAT_01bd53b8,iVar8 * 2);
    }
    uStack_14 = 0x19cd2d3;
    MultiByteToWideChar(0xfde9,0,pCVar2,-1,DAT_01bd53b8,iVar8);
    uStack_14 = 0x19cd2f5;
    wcsncpy(awStack_20020,DAT_01bd53b8,0x8000);
    uStack_10022 = 0;
    param_1[0x1b] = (int)awStack_20020;
  }
  param_1[0x1a] = (int)FUN_019a97a0;
  uStack_14 = 0x19cd310;
  pidl = SHBrowseForFolderW((LPBROWSEINFOW)(param_1 + 0x15));
  if (pidl == (LPITEMIDLIST)0x0) {
    return true;
  }
  uStack_14 = 0x19cd32d;
  BVar6 = SHGetPathFromIDListW(pidl,aWStack_30020);
  if (BVar6 != 0) {
    uStack_14 = 0x19cd3f8;
    sVar7 = WideCharToMultiByte(0xfde9,0,aWStack_30020,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if ((int)DAT_01bd53c4 < (int)sVar7) {
      uStack_14 = 0x19cd4c3;
      DAT_01bd53c4 = sVar7;
      DAT_01bd53c0 = realloc(DAT_01bd53c0,sVar7);
    }
    uStack_14 = 0x19cd446;
    WideCharToMultiByte(0xfde9,0,aWStack_30020,-1,DAT_01bd53c0,sVar7,(LPCSTR)0x0,(LPBOOL)0x0);
    uStack_14 = 0x19cd45a;
    FUN_019cc764();
  }
  local_20[0] = (IMalloc *)0x0;
  uStack_14 = 0x19cd34a;
  HVar3 = SHGetMalloc(local_20);
  if (-1 < HVar3) {
    uStack_14 = 0x19cd35e;
    (*local_20[0]->lpVtbl->Free)(local_20[0],pidl);
    uStack_14 = 0x19cd36c;
    (*local_20[0]->lpVtbl->Release)(local_20[0]);
  }
  uStack_14 = 0x19cd375;
  sVar7 = wcslen(aWStack_30020);
  return sVar7 == 0;
}


