/* FUN_00604140 @ 00604140  depth=0 */
/*   str: GetWindowPlacement return %d\n */
/*   str: SetWindowPlacement return %d\n */

void FUN_00604140(void)

{
  int iVar1;
  HWND pHVar2;
  BOOL BVar3;
  char local_13c [260];
  WINDOWPLACEMENT local_38;
  
  if (((DAT_021bfca8 != 0) && (iVar1 = *(int *)(DAT_021bfca8 + 0xe4), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0xb8) == 4)) {
    strcpy(local_13c,*(char **)(DAT_021bfca8 + 0x10c));
    strcat(local_13c,*(char **)(iVar1 + 0x98));
    iVar1 = FUN_005fccf0(local_13c);
    if (iVar1 != 0) {
      pHVar2 = (HWND)FUN_0199de80(DAT_021bd450);
      local_38.length = 0x2c;
      BVar3 = GetWindowPlacement(pHVar2,&local_38);
      printf("GetWindowPlacement return %d\n",BVar3);
      (**(code **)(*DAT_021bd450 + 0x18))(DAT_021bd450);
      FUN_005f6814(local_13c);
      (**(code **)(*DAT_021bd450 + 0x14))(DAT_021bd450);
      pHVar2 = (HWND)FUN_0199de80(DAT_021bd450);
      local_38.length = 0x2c;
      BVar3 = SetWindowPlacement(pHVar2,&local_38);
      printf("SetWindowPlacement return %d\n",BVar3);
    }
    iVar1 = FUN_004df4e8(local_13c);
    if (iVar1 != 0) {
      FUN_00603fd4(local_13c);
      return;
    }
  }
  return;
}


