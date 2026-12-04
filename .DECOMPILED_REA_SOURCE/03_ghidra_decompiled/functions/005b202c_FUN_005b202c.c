/* FUN_005b202c @ 005b202c  depth=1 */

void FUN_005b202c(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  
  iVar2 = DAT_021ba320;
  if ((DAT_021ba320 < 0x20) && (param_1 != (char *)0x0)) {
    uVar4 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (0 < (int)(~uVar4 - 1)) {
      pcVar3 = malloc((~uVar4 - 1) * 2);
      (&DAT_028090e0)[iVar2] = pcVar3;
      strcpy(pcVar3,param_1);
      DAT_021ba320 = iVar2 + 1;
    }
  }
  return;
}


