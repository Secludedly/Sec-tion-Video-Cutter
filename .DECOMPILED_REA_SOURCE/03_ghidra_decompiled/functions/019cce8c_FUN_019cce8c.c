/* FUN_019cce8c @ 019cce8c  depth=1 */

undefined4 FUN_019cce8c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  HWND hWnd;
  WNDPROC lpPrevWndFunc;
  
  iVar1 = *param_1;
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    uVar2 = FUN_019cd0b8(param_1);
  }
  else {
    uVar2 = FUN_019cd5b0(param_1);
  }
  hWnd = GetForegroundWindow();
  if (hWnd != (HWND)0x0) {
    lpPrevWndFunc = (WNDPROC)GetWindowLongW(hWnd,-4);
    CallWindowProcA(lpPrevWndFunc,hWnd,0x1c,1,0);
  }
  return uVar2;
}


