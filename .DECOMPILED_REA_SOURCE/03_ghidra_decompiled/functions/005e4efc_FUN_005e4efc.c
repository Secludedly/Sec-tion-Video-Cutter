/* FUN_005e4efc @ 005e4efc  depth=0 */
/*   str: Font File Name(*.ttf) */
/*   str: Font File Name(*.ttf) */

void FUN_005e4efc(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char local_220 [4];
  undefined2 auStack_21c [128];
  char local_11c [268];
  
  pcVar2 = local_220;
  for (iVar3 = 0x104; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar2 = '\0';
    pcVar2 = pcVar2 + 1;
  }
  pcVar2 = "Font File Name(*.ttf)";
  pcVar6 = local_220;
  for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar2 = local_220;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  builtin_strncpy(local_220 + uVar4,"*.tt",4);
  *(undefined2 *)((int)auStack_21c + uVar4) = 0x66;
  uVar5 = 0xffffffff;
  pcVar2 = local_220 + uVar4;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  (local_220 + uVar4)[~uVar5] = '\0';
  pcVar2 = (char *)FUN_005ef380(local_220);
  if (pcVar2 != (char *)0x0) {
    strcpy(s___DefArial_ttf_01a9ba20,pcVar2);
    uVar4 = 0xffffffff;
    pcVar2 = s___DefArial_ttf_01a9ba20;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = local_11c;
    iVar3 = FUN_01a06788(pcVar2,0x100,s___DefArial_ttf_01a9ba20,~uVar4 - 1);
    if (iVar3 == 0) {
      pcVar2 = s___DefArial_ttf_01a9ba20;
    }
    FUN_019f607c(DAT_021bb0cc,pcVar2);
    FUN_019fc838(DAT_021bb0cc);
    FUN_019967b0(DAT_021ba1f0);
  }
  return;
}


