/* FUN_005e50e4 @ 005e50e4  depth=0 */
/*   str:  [-100 to +100] */
/*   str:  [-100 to +100] */

void FUN_005e50e4(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  DAT_021bc170 = (int)ROUND(*(double *)(param_1 + 0x58));
  DAT_021bb040 = 0x6e696147;
  DAT_021bb044 = 0x203a20;
  _itoa(DAT_021bc170,&DAT_021bb0a4,10);
  strcat((char *)&DAT_021bb040,&DAT_021bb0a4);
  uVar2 = 0xffffffff;
  pcVar4 = (char *)&DAT_021bb040;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = " [-100 to +100]";
  puVar5 = (undefined4 *)(~uVar2 + 0x21bb03f);
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    puVar5 = puVar5 + 1;
  }
  FUN_019fc460();
  return;
}


