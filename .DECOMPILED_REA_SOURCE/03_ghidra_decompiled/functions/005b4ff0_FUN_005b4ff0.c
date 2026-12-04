/* FUN_005b4ff0 @ 005b4ff0  depth=0 */
/*   str: extension %s okay\n */

void FUN_005b4ff0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  pcVar2 = strrchr((char *)(param_1 + 0x104),0x2e);
  if (pcVar2 == (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar2 = (char *)(param_1 + 0x104);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)(param_1 + 0x102 + ~uVar4);
  }
  else {
    iVar3 = _stricmp(pcVar2,param_2);
    if (iVar3 == 0) {
      printf("extension %s okay\n",pcVar2);
      FUN_005b4e90();
      return;
    }
  }
  for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
  }
  strcpy(pcVar2,param_2);
  FUN_005b4e90();
  return;
}


