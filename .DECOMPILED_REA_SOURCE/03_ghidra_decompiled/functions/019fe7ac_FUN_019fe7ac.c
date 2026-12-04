/* FUN_019fe7ac @ 019fe7ac  depth=2 */

void FUN_019fe7ac(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  LPCWSTR lpString;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  FUN_019fc460(param_1,param_2);
  *(undefined4 *)(param_1 + 0x6c) = param_3;
  if ((*(int *)(param_1 + 0x68) == 0) || (*(int *)(param_1 + 4) != 0)) {
    return;
  }
  if (param_2 == (char *)0x0) {
    iVar4 = 0;
    param_2 = &DAT_01ce0108;
  }
  else {
    uVar3 = 0xffffffff;
    pcVar5 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar4 = ~uVar3 - 1;
  }
  iVar2 = FUN_01a06d8c(param_2,iVar4,0,0);
  lpString = malloc((iVar2 + 1) * 2);
  iVar4 = FUN_01a06d8c(param_2,iVar4,lpString,iVar2 + 1);
  lpString[iVar4] = L'\0';
  SetWindowTextW((HWND)**(undefined4 **)(param_1 + 0x68),lpString);
  free(lpString);
  return;
}


