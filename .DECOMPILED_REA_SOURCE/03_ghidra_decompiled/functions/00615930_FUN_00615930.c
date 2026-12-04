/* FUN_00615930 @ 00615930  depth=2 */

char * FUN_00615930(void)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  
  pcVar2 = _strdup(in_EAX);
  uVar3 = 0xffffffff;
  pcVar7 = in_EAX;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = ~uVar3 - 1;
  iVar5 = 0;
  iVar6 = 0;
  if (0 < iVar4) {
    do {
      if (in_EAX[iVar5] != '\\') {
        pcVar2[iVar6] = in_EAX[iVar5];
        iVar6 = iVar6 + 1;
        uVar3 = 0xffffffff;
        pcVar7 = in_EAX;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        iVar4 = ~uVar3 - 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  pcVar2[iVar6] = '\0';
  return pcVar2;
}


