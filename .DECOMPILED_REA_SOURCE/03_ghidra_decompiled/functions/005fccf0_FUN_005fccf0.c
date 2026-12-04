/* FUN_005fccf0 @ 005fccf0  depth=1 */

bool FUN_005fccf0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  if (param_1 == (char *)0x0) {
    return false;
  }
  pcVar2 = strrchr(param_1,0x2e);
  if (pcVar2 == (char *)0x0) {
    return false;
  }
  uVar4 = 0xffffffff;
  pcVar5 = pcVar2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (~uVar4 - 1 < 2) {
    return false;
  }
  pcVar2 = pcVar2 + 1;
  iVar3 = _stricmp(pcVar2,"png");
  if ((iVar3 == 0) || (iVar3 = _stricmp(pcVar2,(char *)&PTR_LAB_00706d5e_4_01cb2a6c), iVar3 == 0)) {
    return true;
  }
  iVar3 = _stricmp(pcVar2,"jpg");
  return iVar3 == 0;
}


