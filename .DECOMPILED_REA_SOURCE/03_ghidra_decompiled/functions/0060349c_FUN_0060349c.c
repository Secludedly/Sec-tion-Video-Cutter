/* FUN_0060349c @ 0060349c  depth=0 */
/*   str: GetWindowPlacement return %d\n */
/*   str: err 2 is 0x%08x\n */

void FUN_0060349c(void)

{
  HWND hWnd;
  BOOL BVar1;
  DWORD DVar2;
  WINDOWPLACEMENT local_38;
  
  hWnd = (HWND)FUN_0199de80(DAT_021bd450);
  local_38.length = 0x2c;
  BVar1 = GetWindowPlacement(hWnd,&local_38);
  printf("GetWindowPlacement return %d\n",BVar1);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    printf("err 2 is 0x%08x\n",DVar2);
  }
  else {
    DAT_021bd6c8 = (uint)(local_38.showCmd == 3);
  }
  if (DAT_021bd450 != (int *)0x0) {
    (**(code **)(*DAT_021bd450 + 0x18))(DAT_021bd450);
  }
  if (DAT_021bd424 != (int *)0x0) {
    (**(code **)(*DAT_021bd424 + 0x18))(DAT_021bd424);
  }
  return;
}


