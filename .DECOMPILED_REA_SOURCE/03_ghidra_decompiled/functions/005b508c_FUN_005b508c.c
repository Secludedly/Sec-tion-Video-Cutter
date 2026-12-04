/* FUN_005b508c @ 005b508c  depth=0 */
/*   str: scale= */
/*   str: scale= */
/*   str: ,harddup */
/*   str: ,harddup */
/*   str: -nosound */
/*   str: -nosound */
/*   str: extension %s okay\n */
/*   str: extension %s okay\n */
/*   str: mencoder */
/*   str: mencoder */
/*   str: elementary */
/*   str: elementary */
/*   str: elementary */
/*   str: elementary */
/*   str: elementary */
/*   str: elementary */
/*   str: output format extra id %d unknown */
/*   str: -mpegopts */
/*   str: -mpegopts */
/*   str: format=dvd:tsaf */
/*   str: format=dvd:tsaf */
/*   str: rawvideo */
/*   str: rawvideo */
/*   str: rawaudio */
/*   str: rawaudio */
/*   str: .rmvb */
/*   str: output format %d unknown */

undefined4 FUN_005b508c(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_140;
  char cStack_131;
  undefined1 local_130 [4];
  undefined2 local_12c;
  char local_2c [28];
  
  DAT_028090e0 = malloc(0x10);
  pcVar2 = "mencoder";
  pcVar3 = DAT_028090e0;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pcVar3 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  DAT_021ba320 = 1;
  if (DAT_021456e0 == 0) {
    puVar5 = malloc(10);
    DAT_028090e4 = puVar5;
    *puVar5 = 0x6e6f662d;
    *(undefined2 *)(puVar5 + 1) = 0x74;
    DAT_021ba320 = 2;
    uVar7 = 0xffffffff;
    pcVar2 = s___DefArial_ttf_01a9ba20;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((int)(~uVar7 - 1) < 1) {
      iVar6 = 3;
      iVar9 = 2;
    }
    else {
      DAT_028090e8 = malloc((~uVar7 - 1) * 2);
      strcpy(DAT_028090e8,s___DefArial_ttf_01a9ba20);
      DAT_021ba320 = 3;
      iVar6 = 4;
      iVar9 = 3;
    }
  }
  else {
    iVar6 = 2;
    iVar9 = 1;
  }
  iVar8 = *(int *)(param_1 + 0x214);
  if (iVar8 != 0) {
    switch(iVar8) {
    default:
      printf("output format extra id %d unknown",iVar8);
      local_140 = 0;
      iVar6 = DAT_021ba320;
      iVar9 = DAT_021ba994;
      goto joined_r0x005b5322;
    case 2:
    case 3:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
      FUN_005b2424(param_1);
      FUN_005b46cc(param_1);
      iVar6 = DAT_021ba320;
      if (DAT_021ba320 < 0x20) {
        puVar5 = malloc(6);
        (&DAT_028090e0)[iVar6] = (char *)puVar5;
        *puVar5 = 0x666f2d;
        iVar9 = iVar6 + 1;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          pcVar3 = malloc(0x14);
          (&DAT_028090e0)[iVar9] = pcVar3;
          pcVar2 = "elementary";
          for (iVar9 = 0xb; iVar9 != 0; iVar9 = iVar9 + -1) {
            *pcVar3 = *pcVar2;
            pcVar2 = pcVar2 + 1;
            pcVar3 = pcVar3 + 1;
          }
          iVar9 = iVar6 + 2;
          DAT_021ba320 = iVar9;
          if (iVar9 != 0x20) {
            puVar4 = malloc(4);
            (&DAT_028090e0)[iVar9] = (char *)puVar4;
            *puVar4 = 0x6f2d;
            *(undefined1 *)(puVar4 + 1) = 0;
            DAT_021ba320 = iVar6 + 3;
          }
        }
      }
      pcVar2 = strrchr(param_1 + 0x104,0x2e);
      if (pcVar2 == (char *)0x0) {
        uVar7 = 0xffffffff;
        pcVar2 = param_1 + 0x104;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        pcVar2 = param_1 + ~uVar7 + 0x102;
      }
      else {
        iVar6 = _stricmp(pcVar2,".mp4");
        if (iVar6 == 0) goto LAB_005b55d4;
      }
      for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
      }
      goto LAB_005b5552;
    case 5:
    case 8:
      FUN_005b2424(param_1);
      FUN_005b46cc(param_1);
      iVar6 = DAT_021ba320;
      if (DAT_021ba320 < 0x20) {
        puVar5 = malloc(6);
        (&DAT_028090e0)[iVar6] = (char *)puVar5;
        *puVar5 = 0x666f2d;
        iVar9 = iVar6 + 1;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar5 = malloc(6);
          (&DAT_028090e0)[iVar9] = (char *)puVar5;
          *puVar5 = &LAB_00697661;
          iVar9 = iVar6 + 2;
          DAT_021ba320 = iVar9;
          if (iVar9 != 0x20) {
            puVar4 = malloc(4);
            (&DAT_028090e0)[iVar9] = (char *)puVar4;
            *puVar4 = 0x6f2d;
            *(undefined1 *)(puVar4 + 1) = 0;
            DAT_021ba320 = iVar6 + 3;
          }
        }
      }
      pcVar2 = strrchr(param_1 + 0x104,0x2e);
      if (pcVar2 == (char *)0x0) {
        uVar7 = 0xffffffff;
        pcVar2 = param_1 + 0x104;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        pcVar2 = param_1 + ~uVar7 + 0x102;
      }
      else {
        iVar6 = _stricmp(pcVar2,".avi");
        if (iVar6 == 0) goto LAB_005b55d4;
      }
      for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
      }
      builtin_strncpy(pcVar2,".avi",4);
      goto LAB_005b5458;
    case 0xc:
      FUN_005b2424(param_1);
      FUN_005b46cc(param_1);
      iVar6 = DAT_021ba320;
      if (DAT_021ba320 < 0x20) {
        puVar5 = malloc(6);
        (&DAT_028090e0)[iVar6] = (char *)puVar5;
        *puVar5 = 0x666f2d;
        iVar9 = iVar6 + 1;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          pcVar3 = malloc(0x14);
          (&DAT_028090e0)[iVar9] = pcVar3;
          pcVar2 = "elementary";
          for (iVar9 = 0xb; iVar9 != 0; iVar9 = iVar9 + -1) {
            *pcVar3 = *pcVar2;
            pcVar2 = pcVar2 + 1;
            pcVar3 = pcVar3 + 1;
          }
          iVar9 = iVar6 + 2;
          DAT_021ba320 = iVar9;
          if (iVar9 != 0x20) {
            puVar4 = malloc(4);
            (&DAT_028090e0)[iVar9] = (char *)puVar4;
            *puVar4 = 0x6f2d;
            *(undefined1 *)(puVar4 + 1) = 0;
            DAT_021ba320 = iVar6 + 3;
          }
        }
      }
      pcVar2 = strrchr(param_1 + 0x104,0x2e);
      if (pcVar2 == (char *)0x0) {
        uVar7 = 0xffffffff;
        pcVar2 = param_1 + 0x104;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        pcVar2 = param_1 + ~uVar7 + 0x102;
      }
      else {
        iVar6 = _stricmp(pcVar2,".3gp");
        if (iVar6 == 0) goto LAB_005b560b;
      }
      for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
      }
      builtin_strncpy(pcVar2,".3gp",4);
    }
    goto LAB_005b52bc;
  }
  switch(*(undefined4 *)(param_1 + 0x210)) {
  case 0:
    FUN_005b2424(param_1);
    if (*(int *)(param_1 + 0x218) == 0x13) {
      param_1[0x240] = '\x01';
      param_1[0x241] = '\0';
      param_1[0x242] = '\0';
      param_1[0x243] = '\0';
    }
    FUN_005b46cc(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        puVar5 = malloc(6);
        (&DAT_028090e0)[iVar9] = (char *)puVar5;
        *puVar5 = &LAB_00697661;
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar4 = malloc(4);
          (&DAT_028090e0)[iVar9] = (char *)puVar4;
          *puVar4 = 0x6f2d;
          *(undefined1 *)(puVar4 + 1) = 0;
          DAT_021ba320 = iVar6 + 3;
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".avi");
      if (iVar6 == 0) {
LAB_005b560b:
        printf("extension %s okay\n",pcVar2);
        local_140 = FUN_005b4e90(param_1);
        goto LAB_005b52d1;
      }
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".avi",4);
    break;
  case 1:
    FUN_005b2424(param_1);
    FUN_005b46cc(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        puVar5 = malloc(8);
        (&DAT_028090e0)[iVar9] = (char *)puVar5;
        *puVar5 = 0x6765706d;
        *(undefined1 *)(puVar5 + 1) = 0;
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar4 = malloc(4);
          (&DAT_028090e0)[iVar9] = (char *)puVar4;
          *puVar4 = 0x6f2d;
          *(undefined1 *)(puVar4 + 1) = 0;
          DAT_021ba320 = iVar6 + 3;
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".mpg");
      if (iVar6 == 0) goto LAB_005b560b;
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".mpg",4);
    break;
  case 2:
    FUN_005b2424(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      pcVar3 = malloc(0x10);
      (&DAT_028090e0)[iVar6] = pcVar3;
      pcVar2 = "-nosound";
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pcVar3 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      }
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        puVar5 = malloc(6);
        (&DAT_028090e0)[iVar9] = (char *)puVar5;
        *puVar5 = 0x666f2d;
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          pcVar3 = malloc(0x10);
          (&DAT_028090e0)[iVar9] = pcVar3;
          pcVar2 = "rawvideo";
          for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
            *pcVar3 = *pcVar2;
            pcVar2 = pcVar2 + 1;
            pcVar3 = pcVar3 + 1;
          }
          iVar9 = iVar6 + 3;
          DAT_021ba320 = iVar9;
          if (iVar9 != 0x20) {
            puVar4 = malloc(4);
            (&DAT_028090e0)[iVar9] = (char *)puVar4;
            *puVar4 = 0x6f2d;
            *(undefined1 *)(puVar4 + 1) = 0;
            DAT_021ba320 = iVar6 + 4;
          }
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".vid");
      if (iVar6 == 0) {
LAB_005b55d4:
        printf("extension %s okay\n",pcVar2);
        local_140 = FUN_005b4e90(param_1);
        goto LAB_005b52d1;
      }
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".vid",4);
    goto LAB_005b5458;
  default:
    printf("output format %d unknown",*(undefined4 *)(param_1 + 0x210));
    local_140 = 0;
    iVar6 = DAT_021ba320;
    iVar9 = DAT_021ba994;
    goto joined_r0x005b5322;
  case 4:
    FUN_005b2424(param_1);
    FUN_005b46cc(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        pcVar3 = malloc(0x10);
        (&DAT_028090e0)[iVar9] = pcVar3;
        pcVar2 = "rawaudio";
        for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
          *pcVar3 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
        }
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar4 = malloc(4);
          (&DAT_028090e0)[iVar9] = (char *)puVar4;
          *puVar4 = 0x6f2d;
          *(undefined1 *)(puVar4 + 1) = 0;
          DAT_021ba320 = iVar6 + 3;
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".aud");
      if (iVar6 == 0) goto LAB_005b560b;
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".aud",4);
    break;
  case 5:
    puVar5 = malloc(6);
    (&DAT_028090e0)[iVar9] = (char *)puVar5;
    *puVar5 = 0x66762d;
    DAT_021ba320 = iVar6;
    if ((((*(int *)(param_1 + 0x230) == 0) && (*(int *)(param_1 + 0x234) == 0)) &&
        (*(int *)(param_1 + 0x238) == 0)) && (*(int *)(param_1 + 0x23c) == 0)) {
      pcVar2 = "scale=";
      pcVar3 = local_130;
      for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pcVar3 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      }
    }
    else {
      local_130 = (undefined1  [4])0x706f7263;
      local_12c = 0x3d;
      _itoa(*(int *)(param_1 + 0x238),local_2c,10);
      strcat(local_130,local_2c);
      uVar7 = 0xffffffff;
      pcVar2 = local_130;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      *(undefined2 *)(local_130 + (~uVar7 - 1)) = 0x3a;
      _itoa(*(int *)(param_1 + 0x23c),local_2c,10);
      strcat(local_130,local_2c);
      uVar7 = 0xffffffff;
      pcVar2 = local_130;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      *(undefined2 *)(local_130 + (~uVar7 - 1)) = 0x3a;
      _itoa(*(int *)(param_1 + 0x230),local_2c,10);
      strcat(local_130,local_2c);
      uVar7 = 0xffffffff;
      pcVar2 = local_130;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      *(undefined2 *)(local_130 + (~uVar7 - 1)) = 0x3a;
      _itoa(*(int *)(param_1 + 0x234),local_2c,10);
      strcat(local_130,local_2c);
      uVar7 = 0xffffffff;
      pcVar2 = local_130;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)(local_130 + (~uVar7 - 1)) = 0x6163732c;
      *(undefined4 *)(local_130 + ~uVar7 + 3) = 0x3d656c;
    }
    _itoa(*(int *)(param_1 + 0x228),local_2c,10);
    strcat(local_130,local_2c);
    uVar7 = 0xffffffff;
    pcVar2 = local_130;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    *(undefined2 *)(local_130 + (~uVar7 - 1)) = 0x3a;
    _itoa(*(int *)(param_1 + 0x22c),local_2c,10);
    strcat(local_130,local_2c);
    iVar6 = DAT_021ba320;
    uVar7 = 0xffffffff;
    pcVar2 = local_130;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = ",harddup";
    pcVar3 = local_130 + (~uVar7 - 1);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pcVar3 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    }
    if (DAT_021ba320 < 0x20) {
      uVar7 = 0xffffffff;
      pcVar2 = local_130;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      if (0 < (int)(~uVar7 - 1)) {
        pcVar2 = malloc((~uVar7 - 1) * 2);
        (&DAT_028090e0)[iVar6] = pcVar2;
        strcpy(pcVar2,local_130);
        DAT_021ba320 = iVar6 + 1;
      }
    }
    FUN_005b20d8(param_1);
    FUN_005b44c0(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        puVar5 = malloc(8);
        (&DAT_028090e0)[iVar9] = (char *)puVar5;
        *puVar5 = 0x62766d72;
        *(undefined1 *)(puVar5 + 1) = 0;
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar4 = malloc(4);
          (&DAT_028090e0)[iVar9] = (char *)puVar4;
          *puVar4 = 0x6f2d;
          *(undefined1 *)(puVar4 + 1) = 0;
          DAT_021ba320 = iVar6 + 3;
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".rmvb");
      if (iVar6 == 0) goto LAB_005b560b;
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".rmvb",6);
    local_140 = FUN_005b4e90(param_1);
    goto LAB_005b52d1;
  case 6:
    FUN_005b2424(param_1);
    FUN_005b46cc(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        puVar5 = malloc(8);
        (&DAT_028090e0)[iVar9] = (char *)puVar5;
        *puVar5 = 0x6676616c;
        *(undefined1 *)(puVar5 + 1) = 0;
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar4 = malloc(4);
          (&DAT_028090e0)[iVar9] = (char *)puVar4;
          *puVar4 = 0x6f2d;
          *(undefined1 *)(puVar4 + 1) = 0;
          DAT_021ba320 = iVar6 + 3;
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".wmv");
      if (iVar6 == 0) goto LAB_005b55d4;
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".wmv",4);
    goto LAB_005b5458;
  case 7:
    FUN_005b2424(param_1);
    FUN_005b46cc(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        puVar5 = malloc(8);
        (&DAT_028090e0)[iVar9] = (char *)puVar5;
        *puVar5 = 0x6676616c;
        *(undefined1 *)(puVar5 + 1) = 0;
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar4 = malloc(4);
          (&DAT_028090e0)[iVar9] = (char *)puVar4;
          *puVar4 = 0x6f2d;
          *(undefined1 *)(puVar4 + 1) = 0;
          DAT_021ba320 = iVar6 + 3;
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".mov");
      if (iVar6 == 0) goto LAB_005b560b;
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".mov",4);
    break;
  case 9:
    FUN_005b2424(param_1);
    FUN_005b46cc(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        puVar5 = malloc(8);
        (&DAT_028090e0)[iVar9] = (char *)puVar5;
        *puVar5 = 0x6676616c;
        *(undefined1 *)(puVar5 + 1) = 0;
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar4 = malloc(4);
          (&DAT_028090e0)[iVar9] = (char *)puVar4;
          *puVar4 = 0x6f2d;
          *(undefined1 *)(puVar4 + 1) = 0;
          DAT_021ba320 = iVar6 + 3;
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".ts");
      if (iVar6 == 0) goto LAB_005b55d4;
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".ts",4);
    local_140 = FUN_005b4e90(param_1);
    goto LAB_005b52d1;
  case 10:
    FUN_005b2424(param_1);
    FUN_005b46cc(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        puVar5 = malloc(8);
        (&DAT_028090e0)[iVar9] = (char *)puVar5;
        *puVar5 = 0x6676616c;
        *(undefined1 *)(puVar5 + 1) = 0;
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar4 = malloc(4);
          (&DAT_028090e0)[iVar9] = (char *)puVar4;
          *puVar4 = 0x6f2d;
          *(undefined1 *)(puVar4 + 1) = 0;
          DAT_021ba320 = iVar6 + 3;
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".mp4");
      if (iVar6 == 0) goto LAB_005b55d4;
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
LAB_005b5552:
    builtin_strncpy(pcVar2,".mp4",4);
    goto LAB_005b5458;
  case 0xb:
    FUN_005b2424(param_1);
    FUN_005b46cc(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        puVar5 = malloc(8);
        (&DAT_028090e0)[iVar9] = (char *)puVar5;
        *puVar5 = 0x6676616c;
        *(undefined1 *)(puVar5 + 1) = 0;
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar4 = malloc(4);
          (&DAT_028090e0)[iVar9] = (char *)puVar4;
          *puVar4 = 0x6f2d;
          *(undefined1 *)(puVar4 + 1) = 0;
          DAT_021ba320 = iVar6 + 3;
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".mkv");
      if (iVar6 == 0) goto LAB_005b55d4;
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".mkv",4);
    goto LAB_005b5458;
  case 0xd:
    FUN_005b2424(param_1);
    FUN_005b46cc(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        puVar5 = malloc(8);
        (&DAT_028090e0)[iVar9] = (char *)puVar5;
        *puVar5 = 0x6676616c;
        *(undefined1 *)(puVar5 + 1) = 0;
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar4 = malloc(4);
          (&DAT_028090e0)[iVar9] = (char *)puVar4;
          *puVar4 = 0x6f2d;
          *(undefined1 *)(puVar4 + 1) = 0;
          DAT_021ba320 = iVar6 + 3;
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".flv");
      if (iVar6 == 0) goto LAB_005b560b;
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".flv",4);
    break;
  case 0xe:
    FUN_005b2424(param_1);
    FUN_005b46cc(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        puVar5 = malloc(8);
        (&DAT_028090e0)[iVar9] = (char *)puVar5;
        *puVar5 = 0x6765706d;
        *(undefined1 *)(puVar5 + 1) = 0;
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          pcVar3 = malloc(0x12);
          (&DAT_028090e0)[iVar9] = pcVar3;
          pcVar2 = "-mpegopts";
          for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
            *pcVar3 = *pcVar2;
            pcVar2 = pcVar2 + 1;
            pcVar3 = pcVar3 + 1;
          }
          iVar9 = iVar6 + 3;
          DAT_021ba320 = iVar9;
          if (iVar9 != 0x20) {
            puVar5 = malloc(0x1e);
            (&DAT_028090e0)[iVar9] = (char *)puVar5;
            pcVar2 = "format=dvd:tsaf";
            for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar5 = *(undefined4 *)pcVar2;
              pcVar2 = pcVar2 + 4;
              puVar5 = puVar5 + 1;
            }
            iVar9 = iVar6 + 4;
            DAT_021ba320 = iVar9;
            if (iVar9 != 0x20) {
              puVar4 = malloc(4);
              (&DAT_028090e0)[iVar9] = (char *)puVar4;
              *puVar4 = 0x6f2d;
              *(undefined1 *)(puVar4 + 1) = 0;
              DAT_021ba320 = iVar6 + 5;
            }
          }
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".mpg");
      if (iVar6 == 0) goto LAB_005b55d4;
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".mpg",4);
LAB_005b5458:
    pcVar2[4] = '\0';
    local_140 = FUN_005b4e90(param_1);
    goto LAB_005b52d1;
  case 0xf:
    FUN_005b2424(param_1);
    FUN_005b46cc(param_1);
    iVar6 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar5 = malloc(6);
      (&DAT_028090e0)[iVar6] = (char *)puVar5;
      *puVar5 = 0x666f2d;
      iVar9 = iVar6 + 1;
      DAT_021ba320 = iVar9;
      if (iVar9 != 0x20) {
        pcVar3 = malloc(0x14);
        (&DAT_028090e0)[iVar9] = pcVar3;
        pcVar2 = "elementary";
        for (iVar9 = 0xb; iVar9 != 0; iVar9 = iVar9 + -1) {
          *pcVar3 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
        }
        iVar9 = iVar6 + 2;
        DAT_021ba320 = iVar9;
        if (iVar9 != 0x20) {
          puVar4 = malloc(4);
          (&DAT_028090e0)[iVar9] = (char *)puVar4;
          *puVar4 = 0x6f2d;
          *(undefined1 *)(puVar4 + 1) = 0;
          DAT_021ba320 = iVar6 + 3;
        }
      }
    }
    pcVar2 = strrchr(param_1 + 0x104,0x2e);
    if (pcVar2 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar2 = param_1 + 0x104;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = param_1 + ~uVar7 + 0x102;
    }
    else {
      iVar6 = _stricmp(pcVar2,".cs");
      if (iVar6 == 0) goto LAB_005b560b;
    }
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    builtin_strncpy(pcVar2,".cs",4);
    local_140 = FUN_005b4e90(param_1);
    goto LAB_005b52d1;
  }
LAB_005b52bc:
  pcVar2[4] = '\0';
  local_140 = FUN_005b4e90(param_1);
LAB_005b52d1:
  iVar6 = DAT_021ba320;
  iVar9 = DAT_021ba994;
  if (DAT_021ba320 < 0x20) {
    uVar7 = 0xffffffff;
    pcVar2 = param_1 + 0x104;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (0 < (int)(~uVar7 - 1)) {
      pcVar2 = malloc((~uVar7 - 1) * 2);
      (&DAT_028090e0)[iVar6] = pcVar2;
      strcpy(pcVar2,param_1 + 0x104);
      iVar6 = iVar6 + 1;
      iVar9 = DAT_021ba994;
    }
  }
joined_r0x005b5322:
  DAT_021ba320 = iVar6;
  DAT_021ba994 = iVar9;
  if ((DAT_021456e0 == 0) && (DAT_021ba998 != 0)) {
    if (0 < iVar9) {
      iVar8 = 0;
      do {
        if (iVar6 < 0x20) {
          uVar7 = 0xffffffff;
          pcVar2 = param_1;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar2;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
          if (0 < (int)(~uVar7 - 1)) {
            pcVar2 = malloc((~uVar7 - 1) * 2);
            (&DAT_028090e0)[iVar6] = pcVar2;
            strcpy(pcVar2,param_1);
            iVar6 = iVar6 + 1;
            iVar9 = DAT_021ba994;
            DAT_021ba320 = iVar6;
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
    }
  }
  else if (iVar6 < 0x20) {
    uVar7 = 0xffffffff;
    pcVar2 = param_1;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (0 < (int)(~uVar7 - 1)) {
      pcVar2 = malloc((~uVar7 - 1) * 2);
      (&DAT_028090e0)[iVar6] = pcVar2;
      strcpy(pcVar2,param_1);
      DAT_021ba320 = iVar6 + 1;
    }
  }
  return local_140;
}


