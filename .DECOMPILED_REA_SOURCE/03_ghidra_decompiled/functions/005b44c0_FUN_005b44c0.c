/* FUN_005b44c0 @ 005b44c0  depth=0 */
/*   str: -srate */
/*   str: -srate */

void FUN_005b44c0(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char local_130 [260];
  char local_2c [28];
  
  iVar7 = DAT_021ba320;
  if (DAT_021ba320 < 0x20) {
    pcVar2 = malloc(0xc);
    (&DAT_028090e0)[iVar7] = pcVar2;
    pcVar4 = "-srate";
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pcVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar2 = pcVar2 + 1;
    }
    DAT_021ba320 = iVar7 + 1;
  }
  iVar5 = DAT_021ba320;
  iVar7 = *(int *)(param_1 + 0x248);
  if (iVar7 == 1) {
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(10);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x30313434;
      *(undefined2 *)(puVar3 + 1) = 0x30;
      DAT_021ba320 = iVar5 + 1;
    }
    goto LAB_005b4550;
  }
  if (1 < iVar7) {
    if (iVar7 == 2) {
      if (DAT_021ba320 < 0x20) {
        puVar3 = malloc(10);
        (&DAT_028090e0)[iVar5] = puVar3;
        *puVar3 = 0x30303233;
        *(undefined2 *)(puVar3 + 1) = 0x30;
        DAT_021ba320 = iVar5 + 1;
      }
      goto LAB_005b4550;
    }
    if (iVar7 == 3) {
      if (DAT_021ba320 < 0x20) {
        puVar3 = malloc(10);
        (&DAT_028090e0)[iVar5] = puVar3;
        *puVar3 = 0x35303232;
        *(undefined2 *)(puVar3 + 1) = 0x30;
        DAT_021ba320 = iVar5 + 1;
      }
      goto LAB_005b4550;
    }
  }
  if (DAT_021ba320 < 0x20) {
    puVar3 = malloc(10);
    (&DAT_028090e0)[iVar5] = puVar3;
    *puVar3 = 0x30303834;
    *(undefined2 *)(puVar3 + 1) = 0x30;
    DAT_021ba320 = iVar5 + 1;
  }
LAB_005b4550:
  iVar5 = DAT_021ba320;
  iVar7 = *(int *)(param_1 + 0x250);
  if (iVar7 != 0) {
    if (iVar7 < -0x3c) {
      iVar7 = -0x3c;
    }
    else if (0x14 < iVar7) {
      iVar7 = 0x14;
    }
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(6);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x66612d;
      DAT_021ba320 = iVar5 + 1;
    }
    builtin_strncpy(local_130,"volume=",8);
    _itoa(iVar7,local_2c,10);
    strcat(local_130,local_2c);
    iVar7 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      uVar6 = 0xffffffff;
      pcVar4 = local_130;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (0 < (int)(~uVar6 - 1)) {
        pcVar4 = malloc((~uVar6 - 1) * 2);
        (&DAT_028090e0)[iVar7] = pcVar4;
        strcpy(pcVar4,local_130);
        DAT_021ba320 = iVar7 + 1;
      }
    }
  }
  return;
}


