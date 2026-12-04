/* FUN_00604ccc @ 00604ccc  depth=0 */
/*   str: GetWindowPlacement return %d\n */
/*   str: GetWindowPlacement return %d\n */
/*   str: SetWindowPlacement return %d\n */
/*   str: SetWindowPlacement return %d\n */

void FUN_00604ccc(int param_1)

{
  int iVar1;
  HWND pHVar2;
  BOOL BVar3;
  WINDOWPLACEMENT local_38;
  
  if (param_1 != 0) {
    iVar1 = FUN_005fccf0(param_1);
    if (iVar1 != 0) {
      pHVar2 = (HWND)FUN_0199de80(DAT_021bd450);
      local_38.length = 0x2c;
      BVar3 = GetWindowPlacement(pHVar2,&local_38);
      printf("GetWindowPlacement return %d\n",BVar3);
      (**(code **)(*DAT_021bd450 + 0x18))(DAT_021bd450);
      FUN_005f6814(param_1);
      (**(code **)(*DAT_021bd450 + 0x14))(DAT_021bd450);
      pHVar2 = (HWND)FUN_0199de80(DAT_021bd450);
      local_38.length = 0x2c;
      BVar3 = SetWindowPlacement(pHVar2,&local_38);
      printf("SetWindowPlacement return %d\n",BVar3);
    }
    iVar1 = FUN_004df4e8(param_1);
    if (iVar1 != 0) {
      pHVar2 = (HWND)FUN_0199de80(DAT_021bd450);
      local_38.length = 0x2c;
      BVar3 = GetWindowPlacement(pHVar2,&local_38);
      printf("GetWindowPlacement return %d\n",BVar3);
      (**(code **)(*DAT_021bd450 + 0x18))(DAT_021bd450);
      FUN_005ff3ec(param_1);
      (**(code **)(*DAT_021bd450 + 0x14))(DAT_021bd450);
      pHVar2 = (HWND)FUN_0199de80(DAT_021bd450);
      local_38.length = 0x2c;
      BVar3 = SetWindowPlacement(pHVar2,&local_38);
      printf("SetWindowPlacement return %d\n",BVar3);
      return;
    }
  }
  return;
}


