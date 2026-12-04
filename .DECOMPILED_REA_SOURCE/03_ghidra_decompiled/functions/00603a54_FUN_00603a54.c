/* FUN_00603a54 @ 00603a54  depth=0 */
/*   str: GetWindowPlacement return %d\n */
/*   str: GetWindowPlacement return %d\n */
/*   str: SetWindowPlacement return %d\n */

void FUN_00603a54(void)

{
  HWND pHVar1;
  BOOL BVar2;
  int iVar3;
  char *_Dest;
  char local_13c [260];
  WINDOWPLACEMENT local_38;
  
  if (((DAT_021bfca8 != 0) && (iVar3 = *(int *)(DAT_021bfca8 + 0xe4), iVar3 != 0)) &&
     (*(int *)(iVar3 + 0xb8) == 4)) {
    _Dest = local_13c;
    strcpy(_Dest,*(char **)(DAT_021bfca8 + 0x10c));
    strcat(_Dest,*(char **)(iVar3 + 0x98));
    iVar3 = FUN_005fccf0(_Dest);
    if (iVar3 != 0) {
      pHVar1 = (HWND)FUN_0199de80(DAT_021bd450);
      local_38.length = 0x2c;
      BVar2 = GetWindowPlacement(pHVar1,&local_38);
      printf("GetWindowPlacement return %d\n",BVar2);
      (**(code **)(*DAT_021bd450 + 0x18))(DAT_021bd450);
      goto LAB_00603ac9;
    }
  }
  pHVar1 = (HWND)FUN_0199de80(DAT_021bd450);
  local_38.length = 0x2c;
  BVar2 = GetWindowPlacement(pHVar1,&local_38);
  printf("GetWindowPlacement return %d\n",BVar2);
  (**(code **)(*DAT_021bd450 + 0x18))(DAT_021bd450);
  _Dest = (char *)0x0;
LAB_00603ac9:
  FUN_005f6814(_Dest);
  (**(code **)(*DAT_021bd450 + 0x14))(DAT_021bd450);
  pHVar1 = (HWND)FUN_0199de80(DAT_021bd450);
  local_38.length = 0x2c;
  BVar2 = SetWindowPlacement(pHVar1,&local_38);
  printf("SetWindowPlacement return %d\n",BVar2);
  return;
}


