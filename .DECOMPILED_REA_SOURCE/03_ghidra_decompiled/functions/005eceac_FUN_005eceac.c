/* FUN_005eceac @ 005eceac  depth=0 */
/*   str: Font File Name(*.cfp) */
/*   str: Font File Name(*.cfp) */
/*   str: %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d */
/*   str: load profile : %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d\n */

void FUN_005eceac(void)

{
  char cVar1;
  char *pcVar2;
  FILE *_File;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char local_120 [4];
  undefined2 auStack_11c [134];
  
  pcVar2 = local_120;
  for (iVar3 = 0x104; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar2 = '\0';
    pcVar2 = pcVar2 + 1;
  }
  pcVar2 = "Font File Name(*.cfp)";
  pcVar6 = local_120;
  for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar2 = local_120;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  builtin_strncpy(local_120 + uVar4,"*.cf",4);
  *(undefined2 *)((int)auStack_11c + uVar4) = 0x70;
  uVar5 = 0xffffffff;
  pcVar2 = local_120 + uVar4;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  (local_120 + uVar4)[~uVar5] = '\0';
  pcVar2 = (char *)FUN_005ef380(local_120);
  if ((pcVar2 != (char *)0x0) && (DAT_021bc174 != 0)) {
    _File = fopen(pcVar2,"r");
    if (_File != (FILE *)0x0) {
      fscanf(_File,"%d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d",&DAT_021bc160,
             &DAT_01ad3004,&DAT_021bc164,&DAT_01ad3008,&DAT_01ad300c,&DAT_021bc168,&DAT_01ad3010,
             &DAT_01ad3014,&DAT_01ad3018,&DAT_01ad301c,&DAT_01ad3020,&DAT_021bc16c,&DAT_021bc170,
             &DAT_01ad3000);
      fclose(_File);
    }
    printf("load profile : %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d\n",DAT_021bc160,
           DAT_01ad3004,DAT_021bc164,DAT_01ad3008,DAT_01ad300c,DAT_021bc168,DAT_01ad3010,
           DAT_01ad3014,DAT_01ad3018,DAT_01ad301c,DAT_01ad3020,DAT_021bc16c,DAT_021bc170,
           DAT_01ad3000);
    FUN_019fc460(DAT_021bc174,pcVar2);
    FUN_019fc838(DAT_021bc174);
    FUN_005eb518();
  }
  return;
}


