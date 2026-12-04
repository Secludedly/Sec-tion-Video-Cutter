/* FUN_00603e9c @ 00603e9c  depth=0 */
/*   str: GetWindowPlacement return %d\n */
/*   str: SetWindowPlacement return %d\n */

void FUN_00603e9c(undefined4 param_1)

{
  HWND pHVar1;
  BOOL BVar2;
  WINDOWPLACEMENT local_38;
  
  pHVar1 = (HWND)FUN_0199de80(DAT_021bd450);
  local_38.length = 0x2c;
  BVar2 = GetWindowPlacement(pHVar1,&local_38);
  printf("GetWindowPlacement return %d\n",BVar2);
  (**(code **)(*DAT_021bd450 + 0x18))(DAT_021bd450);
  FUN_005f6814(param_1);
  (**(code **)(*DAT_021bd450 + 0x14))(DAT_021bd450);
  pHVar1 = (HWND)FUN_0199de80(DAT_021bd450);
  local_38.length = 0x2c;
  BVar2 = SetWindowPlacement(pHVar1,&local_38);
  printf("SetWindowPlacement return %d\n",BVar2);
  return;
}


