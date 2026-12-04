/* FUN_005b46cc @ 005b46cc  depth=0 */
/*   str: -lavcopts */
/*   str: -lavcopts */
/*   str: -srate */
/*   str: -srate */
/*   str: -nosound */
/*   str: -nosound */
/*   str: -lameopts */
/*   str: -lameopts */
/*   str: aq=7:cbr */
/*   str: -faacopts */
/*   str: -faacopts */
/*   str: mpeg=4:object=2:br= */
/*   str: mpeg=4:object=2:br= */
/*   str: some unknown audio encoder id */
/*   str: acodec=ac3:abitrate= */
/*   str: acodec=ac3:abitrate= */
/*   str: acodec=mp2:abitrate= */
/*   str: acodec=mp2:abitrate= */
/*   str: acodec=libmp3lame:abitrate= */
/*   str: acodec=libmp3lame:abitrate= */
/*   str: acodec=libfaac:abitrate= */
/*   str: acodec=libfaac:abitrate= */
/*   str: acodec=wmav2:abitrate=192 */
/*   str: acodec=wmav2:abitrate=192 */
/*   str: some unknown native audio encoder id */

void FUN_005b46cc(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char local_244 [259];
  char cStack_141;
  undefined4 local_140 [65];
  char local_3c [16];
  char local_2c [28];
  
  iVar8 = DAT_021ba320;
  if (DAT_021456e0 != 0) {
    if (0x1f < DAT_021ba320) {
      return;
    }
    pcVar2 = malloc(0x10);
    (&DAT_028090e0)[iVar8] = pcVar2;
    pcVar4 = "-nosound";
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pcVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar2 = pcVar2 + 1;
    }
    DAT_021ba320 = iVar8 + 1;
    return;
  }
  if (DAT_021ba320 < 0x20) {
    pcVar2 = malloc(0xc);
    (&DAT_028090e0)[iVar8] = pcVar2;
    pcVar4 = "-srate";
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pcVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar2 = pcVar2 + 1;
    }
    DAT_021ba320 = iVar8 + 1;
  }
  iVar5 = DAT_021ba320;
  iVar8 = *(int *)(param_1 + 0x248);
  if (iVar8 == 1) {
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(10);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x30313434;
      *(undefined2 *)(puVar3 + 1) = 0x30;
      DAT_021ba320 = iVar5 + 1;
    }
  }
  else if (iVar8 < 2) {
LAB_005b473f:
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(10);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x30303834;
      *(undefined2 *)(puVar3 + 1) = 0x30;
      DAT_021ba320 = iVar5 + 1;
    }
  }
  else if (iVar8 == 2) {
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(10);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x30303233;
      *(undefined2 *)(puVar3 + 1) = 0x30;
      DAT_021ba320 = iVar5 + 1;
    }
  }
  else {
    if (iVar8 != 3) goto LAB_005b473f;
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(10);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x35303232;
      *(undefined2 *)(puVar3 + 1) = 0x30;
      DAT_021ba320 = iVar5 + 1;
    }
  }
  iVar5 = DAT_021ba320;
  iVar8 = *(int *)(param_1 + 0x250);
  if (iVar8 == 0) {
LAB_005b4831:
    if (DAT_021ba320 < 0x20) {
LAB_005b4836:
      iVar8 = DAT_021ba320;
      puVar3 = malloc(8);
      (&DAT_028090e0)[iVar8] = puVar3;
      *puVar3 = 0x63616f2d;
      *(undefined1 *)(puVar3 + 1) = 0;
      DAT_021ba320 = DAT_021ba320 + 1;
    }
  }
  else {
    if (iVar8 < -0x3c) {
      iVar8 = -0x3c;
    }
    else if (0x14 < iVar8) {
      iVar8 = 0x14;
    }
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(6);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x66612d;
      DAT_021ba320 = iVar5 + 1;
    }
    builtin_strncpy(local_244,"volume=",8);
    _itoa(iVar8,local_3c,10);
    strcat(local_244,local_3c);
    iVar8 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      uVar6 = 0xffffffff;
      pcVar4 = local_244;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (0 < (int)(~uVar6 - 1)) {
        pcVar4 = malloc((~uVar6 - 1) * 2);
        (&DAT_028090e0)[iVar8] = pcVar4;
        strcpy(pcVar4,local_244);
        DAT_021ba320 = iVar8 + 1;
        goto LAB_005b4831;
      }
      goto LAB_005b4836;
    }
  }
  iVar5 = DAT_021ba320;
  iVar8 = *(int *)(param_1 + 0x240);
  if (7 < iVar8) {
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(8);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x6376616c;
      *(undefined1 *)(puVar3 + 1) = 0;
      iVar7 = iVar5 + 1;
      if (iVar7 == 0x20) {
        DAT_021ba320 = 0x20;
      }
      else {
        DAT_021ba320 = iVar7;
        pcVar2 = malloc(0x12);
        (&DAT_028090e0)[iVar7] = pcVar2;
        pcVar4 = "-lavcopts";
        for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pcVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar2 = pcVar2 + 1;
        }
        DAT_021ba320 = iVar5 + 2;
      }
    }
    iVar5 = DAT_021ba320;
    switch(iVar8) {
    case 8:
      pcVar4 = "acodec=ac3:abitrate=";
      iVar8 = 0x15;
      break;
    case 9:
      pcVar4 = "acodec=mp2:abitrate=";
      iVar8 = 0x15;
      break;
    case 10:
      pcVar4 = "acodec=libmp3lame:abitrate=";
      puVar3 = local_140;
      for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar3 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        puVar3 = puVar3 + 1;
      }
      goto LAB_005b4d58;
    default:
      puts("some unknown native audio encoder id");
      return;
    case 0xc:
      pcVar4 = "acodec=libfaac:abitrate=";
      iVar8 = 0x19;
      break;
    case 0xf:
      pcVar4 = "acodec=wmav2:abitrate=192";
      pcVar2 = (char *)local_140;
      for (iVar8 = 0x1a; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pcVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar2 = pcVar2 + 1;
      }
      if (0x1f < DAT_021ba320) {
        return;
      }
      uVar6 = 0xffffffff;
      pcVar4 = (char *)local_140;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if ((int)(~uVar6 - 1) < 1) {
        return;
      }
      pcVar4 = malloc((~uVar6 - 1) * 2);
      (&DAT_028090e0)[iVar5] = pcVar4;
      goto LAB_005b4a2a;
    }
    pcVar2 = (char *)local_140;
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pcVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar2 = pcVar2 + 1;
    }
LAB_005b4d58:
    _itoa(*(int *)(param_1 + 0x244),local_2c,10);
    strcat((char *)local_140,local_2c);
    iVar8 = DAT_021ba320;
    if (0x1f < DAT_021ba320) {
      return;
    }
    uVar6 = 0xffffffff;
    pcVar4 = (char *)local_140;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if ((int)(~uVar6 - 1) < 1) {
      return;
    }
    pcVar4 = malloc((~uVar6 - 1) * 2);
    (&DAT_028090e0)[iVar8] = pcVar4;
    strcpy(pcVar4,(char *)local_140);
    DAT_021ba320 = iVar8 + 1;
    return;
  }
  switch(iVar8) {
  case 0:
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(8);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x79706f63;
      *(undefined1 *)(puVar3 + 1) = 0;
      DAT_021ba320 = iVar5 + 1;
    }
    break;
  case 1:
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(6);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = &DAT_006d6370;
      DAT_021ba320 = iVar5 + 1;
    }
    break;
  case 2:
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(0xe);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x6c33706d;
      puVar3[1] = 0x656d61;
      iVar8 = iVar5 + 1;
      DAT_021ba320 = iVar8;
      if (iVar8 != 0x20) {
        pcVar2 = malloc(0x12);
        (&DAT_028090e0)[iVar8] = pcVar2;
        pcVar4 = "-lameopts";
        for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pcVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar2 = pcVar2 + 1;
        }
        DAT_021ba320 = iVar5 + 2;
      }
    }
    pcVar4 = (char *)local_140;
    local_140[0] = 0x3d7262;
    _itoa(*(int *)(param_1 + 0x244),local_2c,10);
    strcat((char *)local_140,local_2c);
    if (*(int *)(param_1 + 0x214) == 8) {
      uVar6 = 0xffffffff;
      pcVar2 = pcVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = ":aq=7:cbr";
      pcVar9 = local_244 + ~uVar6 + 0x103;
      for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pcVar9 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    if (0x1f < DAT_021ba320) {
      return;
    }
    uVar6 = 0xffffffff;
    iVar5 = DAT_021ba320;
    goto LAB_005b4a06;
  case 3:
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(8);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x6c6c756e;
      *(undefined1 *)(puVar3 + 1) = 0;
      DAT_021ba320 = iVar5 + 1;
    }
    break;
  case 4:
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(0xe);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x6c6f6f74;
      puVar3[1] = 0x656d61;
      DAT_021ba320 = iVar5 + 1;
    }
    break;
  case 5:
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(8);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x63616166;
      *(undefined1 *)(puVar3 + 1) = 0;
      iVar8 = iVar5 + 1;
      DAT_021ba320 = iVar8;
      if (iVar8 != 0x20) {
        pcVar2 = malloc(0x12);
        (&DAT_028090e0)[iVar8] = pcVar2;
        pcVar4 = "-faacopts";
        for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pcVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar2 = pcVar2 + 1;
        }
        DAT_021ba320 = iVar5 + 2;
      }
    }
    pcVar4 = "mpeg=4:object=2:br=";
    pcVar2 = (char *)local_140;
    for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar2 = pcVar2 + 4;
    }
    _itoa(*(int *)(param_1 + 0x244),local_2c,10);
    strcat((char *)local_140,local_2c);
    if (0x1f < DAT_021ba320) {
      return;
    }
    uVar6 = 0xffffffff;
    iVar5 = DAT_021ba320;
    pcVar4 = (char *)local_140;
LAB_005b4a06:
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (0 < (int)(~uVar6 - 1)) {
      pcVar4 = malloc((~uVar6 - 1) * 2);
      (&DAT_028090e0)[iVar5] = pcVar4;
LAB_005b4a2a:
      strcpy(pcVar4,(char *)local_140);
      DAT_021ba320 = iVar5 + 1;
    }
    break;
  case 6:
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(0xe);
      (&DAT_028090e0)[iVar5] = puVar3;
      *puVar3 = 0x6c6f7774;
      puVar3[1] = 0x656d61;
      DAT_021ba320 = iVar5 + 1;
    }
    break;
  default:
    puts("some unknown audio encoder id");
  }
  return;
}


