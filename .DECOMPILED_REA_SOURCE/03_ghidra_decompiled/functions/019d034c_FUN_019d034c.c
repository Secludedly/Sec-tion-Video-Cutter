/* FUN_019d034c @ 019d034c  depth=2 */

void FUN_019d034c(double param_1,UINT_PTR param_2,UINT_PTR param_3)

{
  HWND hWnd;
  int *piVar1;
  int *piVar2;
  int iVar3;
  UINT_PTR UVar4;
  int iVar5;
  UINT_PTR *pUVar6;
  int *piVar7;
  int *piVar8;
  WNDCLASSEXA *pWVar9;
  bool bVar10;
  UINT local_5c;
  WNDCLASSEXA local_4c;
  
  if (0 < (int)DAT_01bd3984) {
    if (*DAT_01bd3098 == 0) {
      UVar4 = 1;
      iVar5 = 0;
      goto LAB_019d03aa;
    }
    iVar3 = 0;
    iVar5 = 0xc;
    while (iVar3 + 1 < (int)DAT_01bd3984) {
      if (*(int *)((int)DAT_01bd3098 + iVar5) == 0) {
        UVar4 = iVar3 + 2;
        goto LAB_019d03aa;
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0xc;
    }
  }
  if (DAT_01bd3990 == DAT_01bd3984) {
    if (DAT_01bd3984 == 0) {
      iVar5 = 0xc0;
      DAT_01bd3990 = 0x10;
    }
    else {
      DAT_01bd3990 = DAT_01bd3984 * 2;
      iVar5 = DAT_01bd3984 * 0x18;
    }
    piVar2 = (int *)FUN_01980b1c(iVar5);
    UVar4 = DAT_01bd3984;
    iVar5 = DAT_01bd3984 * 0xc;
    piVar7 = piVar2;
    for (iVar3 = iVar5; piVar1 = DAT_01bd3098, iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)piVar7 = 0;
      piVar7 = (int *)((int)piVar7 + 1);
    }
    piVar7 = DAT_01bd3098;
    piVar8 = piVar2;
    for (iVar3 = iVar5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(char *)piVar8 = (char)*piVar7;
      piVar7 = (int *)((int)piVar7 + 1);
      piVar8 = (int *)((int)piVar8 + 1);
    }
    bVar10 = DAT_01bd3098 != (int *)0x0;
    DAT_01bd3098 = piVar2;
    if (bVar10) {
      FUN_01980b9c(piVar1);
      iVar5 = DAT_01bd3984 * 0xc;
      UVar4 = DAT_01bd3984;
    }
  }
  else {
    iVar5 = DAT_01bd3984 * 0xc;
    UVar4 = DAT_01bd3984;
  }
  UVar4 = UVar4 + 1;
  DAT_01bd3984 = UVar4;
LAB_019d03aa:
  local_5c = (UINT)(longlong)ROUND(param_1 * 1000.0);
  if (DAT_01bd243c == (HWND)0x0) {
    pWVar9 = &local_4c;
    for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)&pWVar9->cbSize = 0;
      pWVar9 = (WNDCLASSEXA *)((int)&pWVar9->cbSize + 1);
    }
    local_4c.cbSize = 0x30;
    local_4c.style = 0x40;
    local_4c.lpfnWndProc = FUN_019a1850;
    local_4c.hInstance = DAT_01be6934;
    local_4c.lpszClassName = "FLTimer";
    RegisterClassExA(&local_4c);
    DAT_01bd243c = CreateWindowExA(0x80,"FLTimer",&DAT_01ce0108,0x80000000,0,0,0,0,(HWND)0x0,
                                   (HMENU)0x0,DAT_01be6934,(LPVOID)0x0);
    if (DAT_01bd243c == (HWND)0x0) {
      DAT_01bd243c = CreateWindowExA(0x80,"FLTimer",&DAT_01ce0108,0x80000000,0,0,1,1,(HWND)0x0,
                                     (HMENU)0x0,DAT_01be6934,(LPVOID)0x0);
    }
    ShowWindow(DAT_01bd243c,4);
  }
  hWnd = DAT_01bd243c;
  pUVar6 = (UINT_PTR *)(iVar5 + (int)DAT_01bd3098);
  pUVar6[1] = param_2;
  pUVar6[2] = param_3;
  UVar4 = SetTimer(hWnd,UVar4,local_5c,(TIMERPROC)0x0);
  *pUVar6 = UVar4;
  return;
}


