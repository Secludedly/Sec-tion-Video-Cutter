/* FUN_005ef4fc @ 005ef4fc  depth=0 */
/*   str: ERROR: %s\n */
/*   str: CANCEL\n */

char * FUN_005ef4fc(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  
  if (param_2 != (char *)0x0) {
    uVar6 = 0xffffffff;
    pcVar3 = param_2;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_01a06788(&DAT_021bc820,0x100,param_2,~uVar6 - 1);
    if (iVar2 != 0) {
      param_2 = &DAT_021bc820;
    }
  }
  FUN_019ccf1c(&DAT_021bc680,DAT_021ba218);
  FUN_019ccf0c(&DAT_021bc680,4);
  FUN_019ccffc(&DAT_021bc680,param_1);
  FUN_019cc6f4(&DAT_021bc680,param_2);
  FUN_019cd0a8(&DAT_021bc680,1);
  iVar2 = FUN_019cce8c(&DAT_021bc680);
  if (iVar2 == -1) {
    uVar5 = FUN_01a02e70(&DAT_021bc680);
    fprintf((FILE *)(_iob_exref + 0x40),"ERROR: %s\n",uVar5);
    return (char *)0x0;
  }
  if (iVar2 == 1) {
    fwrite("CANCEL\n",1,7,(FILE *)(_iob_exref + 0x40));
    return (char *)0x0;
  }
  iVar2 = FUN_01a02edc(&DAT_021bc680);
  if (iVar2 == 0) {
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = (char *)FUN_01a02edc(&DAT_021bc680);
    uVar6 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_01a06ea4(pcVar3,~uVar6 - 1,&DAT_021bc720,0x100);
    if (iVar2 != 0) {
      pcVar3 = &DAT_021bc720;
    }
    uVar6 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar2 = ~uVar6 - 1;
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        while (pcVar3[iVar4] == '\\') {
          pcVar3[iVar4] = '/';
          iVar4 = iVar4 + 1;
          if (iVar2 == iVar4) {
            return pcVar3;
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar2 != iVar4);
    }
  }
  return pcVar3;
}


