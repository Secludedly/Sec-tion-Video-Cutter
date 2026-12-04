/* FUN_004da90c @ 004da90c  depth=1 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_004da90c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  undefined *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  char *local_3c;
  int local_38;
  char *local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  pcVar7 = DAT_0214e650;
  local_20[0] = 0;
  local_24 = 0;
  pcVar11 = DAT_0214e654;
  if ((DAT_0214e650 != (char *)0x0) && (*DAT_0214e650 != '\0')) {
    pcVar11 = DAT_0214e650;
    if (*DAT_0214e650 == '+') {
      pcVar11 = DAT_0214e650 + 1;
    }
    ppuVar4 = &PTR_s_Raw_audio_demuxer_01c00960;
    iVar10 = 0;
    do {
      puVar1 = ppuVar4[5];
      if (((int)puVar1 < 0x33) && (iVar5 = strcmp(pcVar11,ppuVar4[1]), iVar5 == 0)) {
        pcVar11 = DAT_0214e654;
        if ((int)puVar1 < 0) goto LAB_004da9b8;
        goto joined_r0x004dad1f;
      }
      iVar10 = iVar10 + 1;
      ppuVar4 = *(undefined ***)(&UNK_01c04e40 + iVar10 * 4);
    } while (ppuVar4 != (undefined **)0x0);
    lVar6 = strtol(pcVar11,&local_28,0);
    pcVar7 = DAT_0214e650;
    if ((*local_28 != '\0') || (pcVar11 = DAT_0214e654, 0x31 < lVar6 - 1U)) {
LAB_004da9b8:
      FUN_0053cca8(5,1,"-demuxer %s does not exist.\n",pcVar7);
      pcVar11 = DAT_0214e654;
    }
  }
joined_r0x004dad1f:
  DAT_0214e654 = pcVar11;
  pcVar7 = DAT_0214e658;
  if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
    local_3c = pcVar11;
    if (*pcVar11 == '+') {
      local_3c = (char *)((int)pcVar11 + 1);
    }
    ppuVar4 = &PTR_s_Raw_audio_demuxer_01c00960;
    iVar10 = 0;
    do {
      puVar1 = ppuVar4[5];
      if (((int)puVar1 < 0x33) && (iVar5 = strcmp(local_3c,ppuVar4[1]), iVar5 == 0)) {
        pcVar7 = DAT_0214e658;
        if ((int)puVar1 < 0) goto LAB_004daa7a;
        goto joined_r0x004dad3f;
      }
      iVar10 = iVar10 + 1;
      ppuVar4 = *(undefined ***)(&UNK_01c04e40 + iVar10 * 4);
    } while (ppuVar4 != (undefined **)0x0);
    lVar6 = strtol(local_3c,&local_28,0);
    pcVar11 = DAT_0214e654;
    if ((*local_28 != '\0') || (pcVar7 = DAT_0214e658, 0x31 < lVar6 - 1U)) {
LAB_004daa7a:
      FUN_0053cca8(5,1,"-audio-demuxer %s does not exist.\n",pcVar11);
      pcVar7 = DAT_0214e658;
    }
  }
joined_r0x004dad3f:
  DAT_0214e658 = pcVar7;
  if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
    local_3c = pcVar7;
    if (*pcVar7 == '+') {
      local_3c = (char *)((int)pcVar7 + 1);
    }
    ppuVar4 = &PTR_s_Raw_audio_demuxer_01c00960;
    iVar10 = 0;
    do {
      puVar1 = ppuVar4[5];
      if (((int)puVar1 < 0x33) && (iVar5 = strcmp(local_3c,ppuVar4[1]), iVar5 == 0)) {
        if ((int)puVar1 < 0) goto LAB_004dab45;
        goto joined_r0x004dab6c;
      }
      iVar10 = iVar10 + 1;
      ppuVar4 = *(undefined ***)(&UNK_01c04e40 + iVar10 * 4);
    } while (ppuVar4 != (undefined **)0x0);
    lVar6 = strtol(local_3c,&local_28,0);
    pcVar7 = DAT_0214e658;
    if ((*local_28 != '\0') || (0x31 < lVar6 - 1U)) {
LAB_004dab45:
      FUN_0053cca8(5,1,"-sub-demuxer %s does not exist.\n",pcVar7);
    }
  }
joined_r0x004dab6c:
  if (DAT_0214e644 == 0) {
    local_38 = 0;
  }
  else {
    local_38 = FUN_0055a24c(DAT_0214e644,0,local_20);
    if (local_38 == 0) {
      FUN_0053cca8(5,1,"Cannot open audio stream: %s\n",DAT_0214e644);
      return (int *)0x0;
    }
    if ((DAT_0214e64c != 0) &&
       (fVar2 = (float)(DAT_0214e64c << 10),
       iVar10 = FUN_00559584(local_38,DAT_0214e64c << 10,(int)ROUND((_DAT_01a9716c / 100.0) * fVar2)
                             ,(int)ROUND((_DAT_01a97170 / 100.0) * fVar2)), iVar10 == 0)) {
      FUN_0055b1c8(local_38);
      FUN_0053cca8(5,1,"Can\'t enable audio stream cache\n");
      return (int *)0x0;
    }
  }
  uVar3 = param_5;
  if (DAT_0214e648 == 0) {
    local_3c = (char *)0x0;
  }
  else {
    local_3c = (char *)FUN_0055a24c(DAT_0214e648,0,&local_24);
    if (local_3c == (char *)0x0) {
      FUN_0053cca8(5,1,"Cannot open subtitle stream: %s\n",DAT_0214e648);
      return (int *)0x0;
    }
    if (DAT_0214e648 != 0) {
      uVar3 = 0xfffffffe;
    }
  }
  if (DAT_0214e644 == 0) {
    uVar8 = param_3;
  }
  else {
    uVar8 = 0xfffffffe;
  }
  piVar9 = (int *)FUN_004da02c(uVar8,param_4,uVar3,param_6);
  if (piVar9 == (int *)0x0) {
    if (local_38 != 0) {
      FUN_0055b1c8(local_38);
    }
    if (local_3c == (char *)0x0) {
      return (int *)0x0;
    }
    FUN_0055b1c8(local_3c);
    return (int *)0x0;
  }
  if (local_38 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = FUN_004da02c(param_3,0xfffffffe,0xfffffffe,DAT_0214e644);
    if (iVar10 == 0) {
      FUN_0053cca8(5,2,"Failed to open audio demuxer: %s\n",DAT_0214e644);
      FUN_0055b1c8(local_38);
    }
    else {
      iVar5 = *(int *)(*(int *)(iVar10 + 0x6c) + 0x68);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 8) == 0x55)) {
        DAT_0214ab44 = 1;
      }
    }
  }
  if (local_3c == (char *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_004da02c(0xfffffffe,0xfffffffe,param_5,DAT_0214e648);
    if (iVar5 == 0) {
      FUN_0053cca8(5,2,"Failed to open subtitle demuxer: %s\n",DAT_0214e648);
      FUN_0055b1c8(local_3c);
    }
  }
  if (iVar10 == 0) {
    if (iVar5 != 0) {
      piVar9 = (int *)FUN_004733e4(piVar9,piVar9,iVar5);
    }
  }
  else if (iVar5 == 0) {
    piVar9 = (int *)FUN_004733e4(piVar9,iVar10,piVar9);
  }
  else {
    piVar9 = (int *)FUN_004733e4(piVar9,iVar10,iVar5);
  }
  DAT_0214e640 = DAT_01a9467c;
  if (-1 < DAT_01a9467c) {
    return piVar9;
  }
  if ((((byte)(_DAT_02183be8 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02183be8) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_02183be8 == 0.0) << 0xe) >> 8)) == 0x40) &&
      (*(code **)(*piVar9 + 0x30) != (code *)0x0)) &&
     (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,0x10,0), iVar10 == 1)) {
    DAT_0214e640 = 1;
  }
  else {
    DAT_0214e640 = 0;
  }
  return piVar9;
}


