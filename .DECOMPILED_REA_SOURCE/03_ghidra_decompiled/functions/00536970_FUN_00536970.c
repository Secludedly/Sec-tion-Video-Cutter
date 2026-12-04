/* FUN_00536970 @ 00536970  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00536970(undefined4 param_1,undefined4 param_2,int param_3,code *param_4)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  ushort *puVar4;
  ushort *puVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  longlong lVar9;
  uint6 uVar10;
  uint6 uVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  FILE *_File;
  int *piVar15;
  int iVar16;
  int iVar17;
  void *pvVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined *_Memory;
  int *piVar27;
  undefined4 *puVar28;
  undefined2 *puVar29;
  undefined *puVar30;
  ushort uVar31;
  int iVar32;
  uint uVar33;
  size_t sVar34;
  uint uVar35;
  undefined4 *puVar36;
  undefined **ppuVar37;
  int iVar38;
  uint uVar39;
  size_t *psVar40;
  uint uVar41;
  uint uVar42;
  char **ppcVar43;
  int *piVar44;
  int iVar45;
  int **ppiVar46;
  uint uVar47;
  byte *pbVar48;
  int *piVar49;
  char *pcVar50;
  undefined4 *puVar51;
  bool bVar52;
  float10 fVar53;
  float10 fVar54;
  float10 fVar55;
  undefined8 uVar56;
  undefined4 uVar57;
  code *pcVar58;
  double dVar59;
  size_t sVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  uint local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1cc;
  uint local_1c8;
  int *local_1c4;
  int local_1c0;
  uint local_1b4;
  int local_1b0;
  int *local_1ac;
  int local_1a8;
  double local_1a4;
  uint *local_19c;
  int local_190;
  double local_18c;
  int local_180;
  uint local_17c;
  uint local_178;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  uint local_154;
  uint local_14c;
  int iStack_148;
  undefined8 local_13c;
  float local_130;
  undefined1 local_124 [56];
  uint local_ec;
  int local_e8;
  char local_c8 [32];
  undefined4 local_a8;
  undefined4 local_a4 [3];
  int local_98;
  int local_90;
  int local_8c;
  undefined4 local_88;
  char local_80 [16];
  int *local_70;
  int local_6c;
  float local_68;
  int local_64;
  char *local_60;
  int local_5c;
  undefined4 local_58;
  undefined1 local_54 [8];
  undefined1 local_4c [12];
  int *local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  float local_30;
  char *local_2c;
  int local_28;
  int local_24;
  int local_20 [4];
  
  local_20[0] = 0;
  local_24 = 0;
  ppiVar46 = &local_70;
  for (iVar32 = 0x10; iVar32 != 0; iVar32 = iVar32 + -1) {
    *(undefined1 *)ppiVar46 = 0;
    ppiVar46 = (int **)((int)ppiVar46 + 1);
  }
  local_28 = 0;
  DAT_01a9467c = 0;
  DAT_01a97178 = 0;
  local_1d8 = DAT_021ba344;
  DAT_02182db4 = param_4;
  DAT_02182df4 = 0;
  _DAT_02182dc0 = 0.0;
  DAT_02182e30 = 0;
  DAT_02809238 = FUN_00410de0(0,0);
  FUN_0053cba4();
  DAT_02182df8 = FUN_0052f008();
  FUN_0052f444(DAT_02182df8,&PTR_s_frameno_file_01a969c0);
  FUN_0052f444(DAT_02182df8,&PTR_s_quiet_01a97d40);
  FUN_0053ccd4("MEncoder");
  FUN_005452e4();
  FUN_005a3914();
  iVar32 = FUN_00526744(0);
  if (iVar32 == 0) {
    puts("enc : codecs configure failed, bizzard!");
    return 1;
  }
  iVar32 = FUN_00544484(DAT_02182df8,param_1,param_2);
  if (iVar32 == 0) {
    FUN_0053586c();
  }
  if (DAT_02182d84 == (char *)0x0) {
    FUN_0053586c();
  }
  pcVar12 = strrchr(DAT_02182d84,0x2e);
  if (pcVar12 != (char *)0x0) {
    uVar33 = 0xffffffff;
    pcVar50 = pcVar12;
    do {
      if (uVar33 == 0) break;
      uVar33 = uVar33 - 1;
      cVar2 = *pcVar50;
      pcVar50 = pcVar50 + 1;
    } while (cVar2 != '\0');
    if ((3 < ~uVar33 - 1) && (~uVar33 - 1 < 6)) {
      pcVar12 = pcVar12 + 1;
      if (DAT_02182d50 == 0) {
        iVar13 = _stricmp(pcVar12,(char *)&PTR_LAB_01c8cba0);
        if (iVar13 != 0) {
          FUN_0053cca8(0x16,2,"\nWARNING: OUTPUT FILE FORMAT IS _AVI_. See -of help.\n");
        }
      }
      else if ((((DAT_02182d50 == 1) && (iVar13 = _stricmp(pcVar12,"mpg"), iVar13 != 0)) &&
               (iVar13 = _stricmp(pcVar12,"mpeg"), iVar13 != 0)) &&
              (iVar13 = _stricmp(pcVar12,"vob"), iVar13 != 0)) {
        FUN_0053cca8(0x16,2,"\nWARNING: OUTPUT FILE FORMAT IS _MPEG_. See -of help.\n");
      }
    }
  }
  FUN_0053cca8(0x16,6,
               "Configuration: --enable-runtime-cpudetection --enable-static --disable-cddb --disable-libopencore_amrnb --disable-libopencore_amrwb --disable-librtmp --disable-libgsm --disable-libvpx-lavc\n"
              );
  iVar13 = DAT_02182df8;
  if ((DAT_02182de0 == 0) || (iVar14 = FUN_0055a24c(DAT_02182de0,0,&local_24), iVar14 == 0)) {
    local_1b0 = 0;
  }
  else {
    local_1b0 = FUN_004da90c(iVar14,3,0xffffffff,0xffffffff,0xfffffffe,0);
    if (local_1b0 == 0) {
      FUN_0053cca8(5,1,
                   "============ Sorry, this file format is not recognized/supported =============\n=== If this file is an AVI, ASF or MPEG stream, please contact the author! ===\n"
                  );
    }
    else {
      FUN_0053cca8(0x16,4,"Using pass3 control file: %s\n",DAT_02182de0);
    }
  }
  FUN_005a36dc();
  FUN_0052f1e4(DAT_02182df8);
  local_1e0 = 0;
  local_180 = 0;
  local_160 = 0;
  local_1f0 = 0;
  local_1cc = 0;
  local_1a8 = 0;
  local_1d4 = -1;
  local_1a4 = 0.0;
  local_18c = 0.0;
  local_168 = 0;
  local_15c = 0;
  local_1ec = 0;
  local_1e8 = 0;
  local_1e4 = 0;
  local_1b4 = 1;
  local_17c = 1;
  local_1dc = 0;
  local_178 = 0;
  _File = (FILE *)(_iob_exref + 0x20);
LAB_00536c8d:
  FUN_0052f1e4(DAT_02182df8);
  local_190 = *(int *)(iVar32 + local_1a8 * 8);
  if (param_3 != 0) {
    local_190 = local_1e0 + DAT_02182da8;
    puVar36 = (undefined4 *)(local_190 + 0x108);
    puVar28 = &DAT_02809520;
    for (iVar14 = 0x16; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar28 = *puVar36;
      puVar36 = puVar36 + 1;
      puVar28 = puVar28 + 1;
    }
    puVar36 = (undefined4 *)(local_190 + 0x160);
    puVar28 = &DAT_028091e0;
    for (iVar14 = 0x16; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar28 = *puVar36;
      puVar36 = puVar36 + 1;
      puVar28 = puVar28 + 1;
    }
  }
  if (local_190 == 0) {
    pcVar12 = "\nFilename missing.\n\n";
LAB_00539aa3:
    FUN_0053cca8(1,0,pcVar12);
    goto LAB_00537674;
  }
  iVar14 = FUN_0055a24c(local_190,0,local_20);
  if (iVar14 == 0) {
    pcVar12 = "Cannot open file/device.\n";
    goto LAB_00539aa3;
  }
  FUN_0053cca8(1,4,"success: format: %d  data: 0x%X - 0x%x\n",local_20[0],
               *(undefined4 *)(iVar14 + 0x38),*(undefined4 *)(iVar14 + 0x40));
  if (0 < DAT_01a97168) {
    FUN_00559584(iVar14,DAT_01a97168 << 10,0,0);
  }
  if (local_1b0 != 0) {
    DAT_01a97154 = -2;
  }
  piVar15 = (int *)FUN_004da90c(iVar14,local_20[0],DAT_01a97154,DAT_01a97158,DAT_01a9715c,local_190)
  ;
  if (piVar15 == (int *)0x0) {
    FUN_0053cca8(5,0,
                 "============ Sorry, this file format is not recognized/supported =============\n=== If this file is an AVI, ASF or MPEG stream, please contact the author! ===\n"
                );
    FUN_0053cca8(5,0,"Cannot open demuxer.\n");
    goto LAB_00537674;
  }
  if ((*(int *)(*piVar15 + 0x38) == 0) ||
     (((piVar15[0x1a] == 0 && (pcVar58 = *(code **)(*piVar15 + 0x48), pcVar58 != (code *)0x0)) &&
      ((*pcVar58)(piVar15,0,0), *(int *)(*piVar15 + 0x38) == 0)))) {
    iVar16 = FUN_005b1618(piVar15[4],piVar15[5],piVar15[6],piVar15[7]);
  }
  else {
    iVar16 = FUN_005b1618(0,0,piVar15[8],piVar15[9]);
  }
  if (iVar16 == 0) {
    puts("init index failed");
  }
  if (DAT_0214ad58 != 0) {
    piVar44 = &local_90;
    for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
      *(undefined1 *)piVar44 = 0;
      piVar44 = (int *)((int)piVar44 + 1);
    }
    local_90 = DAT_0214ad58;
    iVar16 = FUN_004db5c8(piVar15,0xf,&local_90);
    if (iVar16 != -1) {
      DAT_01a97154 = local_8c;
      DAT_01a97158 = local_88;
      FUN_004db888(piVar15,local_88);
    }
  }
  FUN_0053d550(piVar15,DAT_01a97154,DAT_02183bd0);
  if ((DAT_01a9715c == -1) &&
     ((DAT_02183bd4 == 0 || (DAT_01a9715c = FUN_004dc390(piVar15,DAT_02183bd4), DAT_01a9715c == -1))
     )) {
    DAT_01a9715c = FUN_004dc488(piVar15);
  }
  local_24 = 0;
  do {
    iVar16 = piVar15[local_24 + 0x21e];
    if ((iVar16 != 0) && (*(int *)(iVar16 + 0x3c) == DAT_01a9715c)) {
      iVar17 = piVar15[0x1d];
      *(int *)(iVar17 + 0x50) = local_24;
      *(int *)(iVar17 + 0x68) = iVar16;
      goto LAB_00536eb2;
    }
    local_24 = local_24 + 1;
  } while (local_24 != 0x100);
  local_24 = 0x100;
LAB_00536eb2:
  if (((1 < DAT_01a9aee8) &&
      (iVar16 = FUN_004dbb7c(piVar15,DAT_01a9aee8 + -1,1,&local_30,0,0), -1 < iVar16)) &&
     (-1.0 < local_30)) {
    _DAT_02182e00 = (double)local_30;
  }
  if (local_1b0 == 0) {
    local_1c4 = (int *)piVar15[0x1b];
  }
  else {
    local_1c4 = *(int **)(local_1b0 + 0x6c);
  }
  iVar16 = piVar15[0x1c];
  puVar36 = (undefined4 *)local_1c4[0x1a];
  piVar44 = *(int **)(iVar16 + 0x68);
  if (piVar44 == (int *)0x0) {
    FUN_0053cca8(1,0,"Video stream is mandatory!\n");
    goto LAB_00537674;
  }
  iVar17 = FUN_00506664(piVar44);
  if (iVar17 == 0) {
    FUN_0053cca8(1,0,"Video: Cannot read properties.\n");
    goto LAB_00537674;
  }
  dVar63 = (double)(float)piVar44[0x11c];
  dVar62 = (double)(float)piVar44[0x11b];
  dVar61 = *(double *)(piVar44 + 0x121);
  dVar59 = (double)CONCAT44(piVar44[2],piVar15[0x19]);
  FUN_0053cca8(0x16,4,"[V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.3f  ftime:=%6.4f\n",
               piVar15[0x19],piVar44[2],piVar44[0x121],piVar44[0x122],dVar62,dVar63);
  fVar1 = (float)_DAT_02183be8;
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    piVar44[0x11b] = (int)fVar1;
    piVar44[0x11c] = (int)(1.0 / fVar1);
    dVar59 = (double)fVar1;
    FUN_0053cca8(0x16,4,"Input fps will be interpreted as %5.3f instead.\n",dVar59,dVar61,dVar62,
                 dVar63);
  }
  if (DAT_02182d50 == 5) {
    DAT_01a9702c = 0xf;
    DAT_01a97030 = 8;
  }
  if ((puVar36 != (undefined4 *)0x0) && (DAT_01a97030 < 0)) {
    if (DAT_01a97154 == -2) {
      FUN_0053cca8(0x16,1,"This demuxer doesn\'t support -nosound yet.\n",dVar59,dVar61,dVar62,
                   dVar63);
    }
    FUN_0053cca8(0x16,0,
                 "\nNo audio encoder (-oac) selected. Select one (see -oac help) or use -nosound.\n"
                 ,dVar59,dVar61,dVar62,dVar63);
    goto LAB_00537674;
  }
  if (DAT_01a9702c < 0) {
    FUN_0053cca8(0x16,0,"\nNo video encoder (-ovc) selected. Select one (see -ovc help).\n",dVar59,
                 dVar61,dVar62,dVar63);
    goto LAB_00537674;
  }
  if (puVar36 != (undefined4 *)0x0) {
    if (((DAT_01a97030 != 0) ||
        ((byte)(_DAT_02182e00 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02182e00) << 10) >> 8) |
               (byte)((ushort)((ushort)(_DAT_02182e00 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       ((puVar36[0x33] == 0 ||
        ((byte)(_DAT_01a97144 < 1.0 | (byte)((ushort)((ushort)NAN(_DAT_01a97144) << 10) >> 8) |
               (byte)((ushort)((ushort)(_DAT_01a97144 == 1.0) << 0xe) >> 8)) != 0x40)))) {
      FUN_0053cca8(1,4,
                   "==========================================================================\n",
                   dVar59,dVar61,dVar62,dVar63);
      iVar17 = FUN_0040cca4(puVar36,0,0);
      if (iVar17 == 0) {
        local_1c4[0x1a] = 0;
        FUN_0053cca8(1,4,
                     "==========================================================================\n",
                     dVar59,dVar61,dVar62,dVar63);
        puVar36 = (undefined4 *)0x0;
        goto LAB_005370f2;
      }
      FUN_0053cca8(1,4,
                   "==========================================================================\n",
                   dVar59,dVar61,dVar62,dVar63);
    }
    local_1cc = puVar36[0x11];
    if ((byte)(_DAT_01a97144 < 1.0 | (byte)((ushort)((ushort)NAN(_DAT_01a97144) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_01a97144 == 1.0) << 0xe) >> 8)) != 0x40) {
      fVar1 = (float)local_1cc;
      local_1cc = (int)ROUND(_DAT_01a97144 * fVar1);
      if (local_1cc < 8000) {
        local_1cc = 8000;
      }
      else if (0x2ee00 < local_1cc) {
        local_1cc = 0x2ee00;
      }
      _DAT_01a97144 = (float)local_1cc / fVar1;
    }
  }
LAB_005370f2:
  if (local_1a8 == 0) {
    if (DAT_02182d78 == 0) {
      if (DAT_021821d0 != 0) {
        FUN_0054a6b0(DAT_021821d0,DAT_02183bdc);
      }
    }
    else {
      local_60 = (char *)((uint)local_60 & 0xff000000);
    }
    iVar17 = FUN_0055abec(DAT_02182d84,0);
    if (iVar17 == 0) {
      if (iVar13 != 0) {
        FUN_0052f304(iVar13);
        FUN_0052f304(iVar13);
      }
      if (puVar36 != (undefined4 *)0x0) {
        FUN_0040cf48(puVar36);
      }
      FUN_004109d4(piVar44);
      FUN_004d9d04(piVar15);
      FUN_0055b1c8(iVar14);
      if (iVar13 != 0) {
        FUN_0052f0cc(iVar13);
      }
      FUN_004fd8fc();
      FUN_005b1724();
      _DAT_02182dc0 = 0.0;
      if (DAT_021821d4 != 0) {
        FUN_005562dc(DAT_021821d4);
      }
      DAT_021821d4 = 0;
      if (DAT_021821d0 != 0) {
        FUN_0054c4cc(DAT_021821d0);
      }
      DAT_021821d0 = 0;
      if (DAT_02183aa0 != 0) {
        FUN_005535a8(DAT_02183aa0);
        DAT_02183aa0 = 0;
      }
      DAT_021821cc = 0;
      FUN_005c9e48();
      puts("exit encoder");
      fflush((FILE *)(_iob_exref + 0x20));
      FUN_0054438c(iVar32);
      return DAT_02182df4;
    }
    iVar17 = FUN_004e19d0(DAT_02182d50,iVar17);
    DAT_02182e08 = iVar17;
    if (iVar17 == 0) {
      FUN_0053cca8(0x16,0,"Cannot initialize muxer.");
      goto LAB_00537674;
    }
    *(undefined4 *)(iVar17 + 0x50) = DAT_02182df0;
    local_168 = (**(code **)(iVar17 + 0xd0))(iVar17,0);
    *(undefined4 *)(local_168 + 0x28) = 0x200000;
    iVar17 = DAT_01a9702c;
    if (DAT_01a9702c != 0) {
      pvVar18 = malloc(0x200000);
      *(void **)(local_168 + 0x24) = pvVar18;
    }
    *(int **)(local_168 + 0x44) = piVar44;
    *(undefined4 *)(local_168 + 0x78) = 0;
    dVar7 = _DAT_02182de8;
    if ((byte)(_DAT_02182de8 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02182de8) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_02182de8 == 0.0) << 0xe) >> 8)) == 0x40) {
      dVar7 = (double)(float)piVar44[0x11b] * (double)_DAT_01a97144;
    }
    uVar56 = FUN_0130da30(SUB84(dVar7,0),(int)((ulonglong)dVar7 >> 0x20),
                          (int)ROUND(dVar7 * 1001.0 + 2.0));
    *(int *)(local_168 + 0x60) = (int)((ulonglong)uVar56 >> 0x20);
    *(int *)(local_168 + 100) = (int)uVar56;
    *(int *)(local_168 + 0x48) = iVar17;
    *(undefined4 *)(local_168 + 0x88) = 0;
  }
  piVar44[1] = 0;
  piVar44[0x125] = 0;
  iVar17 = *(int *)(local_168 + 0x48);
  if (iVar17 == 0) {
    if (local_1a8 == 0) {
      psVar40 = (size_t *)piVar44[0x135];
      if (psVar40 == (size_t *)0x0) {
        puVar28 = calloc(1,0x28);
        *(undefined4 **)(local_168 + 0x88) = puVar28;
        *puVar28 = 0x28;
        iVar17 = piVar44[0x121];
        puVar28[1] = iVar17;
        iVar19 = piVar44[0x122];
        puVar28[2] = iVar19;
        puVar28[4] = piVar44[2];
        *(undefined2 *)(puVar28 + 3) = 1;
        *(undefined2 *)((int)puVar28 + 0xe) = 0x18;
        puVar28[5] = iVar17 * iVar19 * 3;
      }
      else {
        sVar34 = *psVar40;
        puVar26 = malloc(sVar34);
        *(undefined1 **)(local_168 + 0x88) = puVar26;
        for (; sVar34 != 0; sVar34 = sVar34 - 1) {
          *puVar26 = (char)*psVar40;
          psVar40 = (size_t *)((int)psVar40 + 1);
          puVar26 = puVar26 + 1;
        }
      }
      iVar17 = *(int *)(local_168 + 0x88);
      dVar61 = (double)CONCAT44(*(undefined4 *)(iVar17 + 0x10),(uint)*(ushort *)(iVar17 + 0xe));
      dVar59 = *(double *)(iVar17 + 4);
      FUN_0053cca8(0x16,4,"videocodec: framecopy (%dx%d %dbpp fourcc=%x)\n",
                   *(undefined4 *)(iVar17 + 4),*(undefined4 *)(iVar17 + 8),
                   (uint)*(ushort *)(iVar17 + 0xe));
      goto LAB_00539676;
    }
    iVar17 = *(int *)(local_168 + 0x88);
    dVar61 = (double)CONCAT44(*(undefined4 *)(iVar17 + 0x10),(uint)*(ushort *)(iVar17 + 0xe));
    dVar59 = *(double *)(iVar17 + 4);
    FUN_0053cca8(0x16,4,"videocodec: framecopy (%dx%d %dbpp fourcc=%x)\n",
                 *(undefined4 *)(iVar17 + 4),*(undefined4 *)(iVar17 + 8),
                 (uint)*(ushort *)(iVar17 + 0xe),*(undefined4 *)(iVar17 + 0x10),dVar62,dVar63);
    psVar40 = (size_t *)piVar44[0x135];
    if (psVar40 == (size_t *)0x0) {
      iVar17 = *(int *)(local_168 + 0x88);
      sVar60 = *(size_t *)(iVar17 + 4);
      sVar34 = piVar44[0x121];
      if (((sVar60 != sVar34) || (sVar34 = sVar60, *(int *)(iVar17 + 8) != piVar44[0x122])) ||
         (*(int *)(iVar17 + 0x10) != piVar44[2])) {
        uVar56 = CONCAT44(piVar44[2],0x18);
        sVar60 = sVar34;
        goto LAB_0053755c;
      }
    }
    else {
      sVar34 = **(size_t **)(local_168 + 0x88);
      if ((sVar34 != *psVar40) ||
         (iVar17 = memcmp(*(size_t **)(local_168 + 0x88),psVar40,sVar34), iVar17 != 0)) {
        uVar56 = CONCAT44(psVar40[4],(uint)*(ushort *)((int)psVar40 + 0xe));
        sVar34 = psVar40[1];
        sVar60 = psVar40[2];
LAB_0053755c:
        FUN_0053cca8(0x16,4,"videocodec: framecopy (%dx%d %dbpp fourcc=%x)\n",sVar34,sVar60,uVar56);
        FUN_0053cca8(0x16,0,
                     "\nAll video files must have identical fps, resolution, and codec for -ovc copy.\n"
                    );
        goto LAB_00537674;
      }
    }
    goto LAB_005377e8;
  }
  if (iVar17 == 1) {
    if (local_1a8 != 0) goto LAB_005377e8;
    puVar28 = calloc(1,0x28);
    *(undefined4 **)(local_168 + 0x88) = puVar28;
    *puVar28 = 0x28;
    iVar17 = piVar44[0x121];
    puVar28[1] = iVar17;
    iVar19 = piVar44[0x122];
    puVar28[2] = iVar19;
    *(undefined2 *)(puVar28 + 3) = 1;
    *(undefined2 *)((int)puVar28 + 0xe) = 0x18;
    puVar28[4] = 0x6f4e7246;
    puVar28[5] = iVar17 * iVar19 * 3;
    goto LAB_00539676;
  }
  if (local_180 != 0) {
    piVar44[0x125] = local_180;
    goto LAB_0053727c;
  }
  switch(iVar17) {
  case 4:
    pcVar12 = "lavc";
    break;
  default:
    goto switchD_0053b091_caseD_5;
  case 7:
    pcVar12 = "vfw";
    break;
  case 8:
    pcVar12 = "libdv";
    goto LAB_0053b0e6;
  case 9:
    pcVar12 = "xvid";
    break;
  case 10:
    pcVar12 = "qtvideo";
    goto LAB_0053b0e6;
  case 0xb:
    pcVar12 = "nuv";
    break;
  case 0xc:
    pcVar12 = "raw";
    goto LAB_0053b0e6;
  case 0xd:
    pcVar12 = "x264";
    goto LAB_0053b0e6;
  case 0xe:
    pcVar12 = "wmv9dmoe";
LAB_0053b0e6:
    local_180 = FUN_0041e0e8(0,pcVar12,local_168);
    piVar44[0x125] = local_180;
    goto switchD_0053b091_caseD_5;
  case 0xf:
    pcVar12 = "rm9video";
    break;
  case 0x11:
    pcVar12 = "MsVc17h264";
  }
  local_180 = FUN_0041e0e8(0,pcVar12,local_168);
  piVar44[0x125] = local_180;
switchD_0053b091_caseD_5:
  if ((*(int *)(local_168 + 0x88) == 0) || (local_180 == 0)) {
    FUN_0053cca8(0x16,0,"Failed to open the encoder.\n");
    goto LAB_00537674;
  }
LAB_0053727c:
  if (DAT_01a962ec != 0) {
    ppuVar37 = &PTR_DAT_01c8e0bc;
    ppcVar43 = &local_60;
    for (iVar17 = 3; iVar17 != 0; iVar17 = iVar17 + -1) {
      *ppcVar43 = *ppuVar37;
      ppuVar37 = ppuVar37 + 1;
      ppcVar43 = ppcVar43 + 1;
    }
    iVar17 = FUN_00426354(local_180,"expand",&local_60);
    piVar44[0x125] = iVar17;
  }
  iVar17 = FUN_00427020(piVar44[0x125]);
  piVar44[0x125] = iVar17;
  if ((DAT_02183c04 == (int *)0x0) || (iVar17 = *DAT_02183c04, iVar17 == 0)) {
    if (DAT_01a97178 != 0) {
      _Memory = (undefined *)FUN_00545150(&DAT_01c8d11e);
      puVar30 = _Memory;
      if (_Memory == (undefined *)0x0) {
        puVar30 = &DAT_01c8cb1b;
      }
      piVar27 = (int *)FUN_00551fb0(puVar30,local_190);
      free(_Memory);
      for (piVar49 = piVar27; iVar17 = *piVar49, iVar17 != 0; piVar49 = piVar49 + 1) {
        iVar19 = FUN_00551128(iVar17,piVar44[0x11b]);
        uVar57 = (undefined4)((ulonglong)dVar59 >> 0x20);
        if (iVar19 == 0) {
          uVar20 = FUN_0053cab0(iVar17);
          dVar59 = (double)CONCAT44(uVar57,uVar20);
          FUN_0053cca8(1,1,"Cannot load subtitles: %s\n",uVar20);
        }
        else {
          uVar20 = FUN_0053cab0(iVar17);
          dVar59 = (double)CONCAT44(uVar57,uVar20);
          FUN_0053cca8(0x29,4,"ID_FILE_SUB_FILENAME=%s\n",uVar20);
          DAT_02183aa0 = iVar19;
        }
        free((void *)*piVar49);
      }
      free(piVar27);
    }
  }
  else {
    local_24 = 0;
    do {
      uVar57 = (undefined4)((ulonglong)dVar59 >> 0x20);
      iVar19 = FUN_00551128(iVar17,piVar44[0x11b]);
      if (iVar19 == 0) {
        uVar20 = FUN_0053cab0(iVar17);
        dVar59 = (double)CONCAT44(uVar57,uVar20);
        FUN_0053cca8(1,1,"Cannot load subtitles: %s\n",uVar20);
      }
      else {
        uVar20 = FUN_0053cab0(iVar17);
        dVar59 = (double)CONCAT44(uVar57,uVar20);
        FUN_0053cca8(0x29,4,"ID_FILE_SUB_FILENAME=%s\n",uVar20);
        DAT_02183aa0 = iVar19;
      }
      local_24 = local_24 + 1;
      iVar17 = DAT_02183c04[local_24];
    } while (iVar17 != 0);
  }
  FUN_0053cca8(1,4,"==========================================================================\n",
               dVar59);
  FUN_00410b3c(piVar44,0,0);
  FUN_0053cca8(1,4,"==========================================================================\n");
  if (piVar44[3] == 0) goto LAB_00537674;
  if (local_1a8 == 0) {
LAB_00539676:
    iVar17 = (int)((ulonglong)dVar59 >> 0x20);
    if (DAT_02182d88 != (byte *)0x0) {
      uVar33 = 0xffffffff;
      pbVar48 = DAT_02182d88;
      do {
        if (uVar33 == 0) break;
        uVar33 = uVar33 - 1;
        bVar3 = *pbVar48;
        pbVar48 = pbVar48 + 1;
      } while (bVar3 != 0);
      if (3 < ~uVar33 - 1) {
        iVar17 = *(int *)(local_168 + 0x88);
        uVar33 = (uint)DAT_02182d88[1] << 8 | (uint)DAT_02182d88[2] << 0x10 | (uint)*DAT_02182d88 |
                 (uint)DAT_02182d88[3] << 0x18;
        *(uint *)(iVar17 + 0x10) = uVar33;
        iVar17 = iVar17 + 0x10;
        FUN_0053cca8(0x16,4,"Forcing output FourCC to %x [%.4s].\n",uVar33,iVar17,dVar61);
      }
    }
    iVar23 = DAT_02182e08;
    *(float *)(DAT_02182e08 + 0x50) = *(float *)(DAT_02182e08 + 0x50) - (float)piVar44[4];
    iVar19 = DAT_01a962e4;
    if (puVar36 != (undefined4 *)0x0) {
      if (DAT_01a962e4 != -1) {
        puVar36[2] = DAT_01a962e4;
        if ((undefined2 *)puVar36[0x33] != (undefined2 *)0x0) {
          *(undefined2 *)puVar36[0x33] = (short)iVar19;
        }
        FUN_0053cca8(0x16,4,"Forcing output audio format tag to 0x%x.\n",iVar19,iVar17,dVar61);
        iVar23 = DAT_02182e08;
      }
      local_15c = (**(code **)(iVar23 + 0xd0))(iVar23,1);
      *(undefined4 *)(local_15c + 0x28) = 0x100000;
      pvVar18 = malloc(0x100000);
      *(void **)(local_15c + 0x24) = pvVar18;
      if (pvVar18 == (void *)0x0) {
        FUN_0053cca8(0x16,4,"\nExiting... (%s)\n","Memory allocation failed.\n");
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      *(undefined4 **)(local_15c + 0x44) = puVar36;
      *(int *)(local_15c + 0x48) = DAT_01a97030;
      DAT_01a9b728 = 0;
      _DAT_01a9b72c = 0;
      DAT_01a9b730 = 0;
      iVar17 = FUN_0040d02c(puVar36,local_1cc,&DAT_01a9b728,&DAT_01a9b72c);
      if (iVar17 == 0) {
        FUN_0053cca8(1,1,"Error at audio filter chain pre-init!\n");
        goto LAB_00537674;
      }
      if (DAT_02182d50 == 1) {
        if (0.4 < _DAT_01a9703c) {
          FUN_0053cca8(0x16,2,"Limiting audio preload to 0.4s.\n");
          _DAT_01a9703c = 0.4;
        }
        if (DAT_01a97038 < 4) {
          FUN_0053cca8(0x16,2,"Increasing audio density to 4.\n");
          DAT_01a97038 = 4;
        }
      }
      local_a8 = _DAT_01a9b72c;
      local_a4[0] = DAT_01a9b728;
      local_98 = (int)ROUND(_DAT_01a9703c * 1000.0);
      if (*(int *)(local_15c + 0x48) == 0) {
LAB_00539844:
        if ((byte)(_DAT_01a97144 < 1.0 | (byte)((ushort)((ushort)NAN(_DAT_01a97144) << 10) >> 8) |
                  (byte)((ushort)((ushort)(_DAT_01a97144 == 1.0) << 0xe) >> 8)) != 0x40) {
          FUN_0053cca8(1,2,
                       "WARNING: -speed is not guaranteed to work correctly with -oac copy!\nYour encode might be broken!\n"
                      );
        }
        uVar33 = puVar36[2];
        if (0xffff < uVar33) {
          FUN_0053cca8(0x16,1,
                       "Audio format 0x%x is incompatible with \'-oac copy\', please try \'-oac pcm\' instead or use \'-fafmttag\' to override it.\n"
                       ,uVar33);
          goto LAB_00537674;
        }
        puVar26 = (undefined1 *)puVar36[0x33];
        if (puVar26 == (undefined1 *)0x0) {
          puVar29 = malloc(0x12);
          *(undefined2 **)(local_15c + 0x84) = puVar29;
          puVar29[6] = 1;
          *puVar29 = (short)uVar33;
          puVar29[1] = (short)puVar36[0x13];
          *(undefined4 *)(puVar29 + 2) = puVar36[0x11];
          *(undefined4 *)(puVar29 + 4) = puVar36[0x16];
          puVar29[7] = 0x10;
          puVar29[8] = 0;
        }
        else {
          sVar34 = *(ushort *)(puVar26 + 0x10) + 0x12;
          puVar25 = malloc(sVar34);
          *(undefined1 **)(local_15c + 0x84) = puVar25;
          for (; sVar34 != 0; sVar34 = sVar34 - 1) {
            *puVar25 = *puVar26;
            puVar26 = puVar26 + 1;
            puVar25 = puVar25 + 1;
          }
          if (puVar36[0x16] == 0) {
            puVar29 = *(undefined2 **)(local_15c + 0x84);
            puVar36[0x16] = *(undefined4 *)(puVar29 + 4);
          }
          else {
            puVar29 = *(undefined2 **)(local_15c + 0x84);
          }
        }
        iVar17 = puVar36[0x2a];
        if (iVar17 == 0) {
          uVar31 = puVar29[6];
          *(uint *)(local_15c + 0x78) = (uint)uVar31;
          *(uint *)(local_15c + 0x60) = (uint)uVar31;
          *(undefined4 *)(local_15c + 100) = *(undefined4 *)(puVar29 + 4);
        }
        else {
          *(undefined4 *)(local_15c + 0x78) = puVar36[0x30];
          *(int *)(local_15c + 0x60) = iVar17;
          *(undefined4 *)(local_15c + 100) = puVar36[0x2b];
        }
        fVar1 = _DAT_01a97144;
        local_13c = (ulonglong)*(uint *)(local_15c + 100);
        local_13c._0_4_ = (undefined4)(longlong)ROUND((float)local_13c * _DAT_01a97144);
        *(undefined4 *)(local_15c + 100) = (undefined4)local_13c;
        local_13c = (ulonglong)*(uint *)(puVar29 + 2);
        local_13c._0_4_ = (undefined4)(longlong)ROUND((float)local_13c * fVar1);
        *(undefined4 *)(puVar29 + 2) = (undefined4)local_13c;
        uVar57 = *(undefined4 *)(local_15c + 0x78);
        uVar20 = *(undefined4 *)(puVar29 + 4);
        dVar61 = (double)(ulonglong)CONCAT24(puVar29[7],(undefined4)local_13c);
        FUN_0053cca8(0x16,4,
                     "audiocodec: framecopy (format=%x chans=%d rate=%d bits=%d B/s=%d sample-%d)\n"
                     ,*puVar29,puVar29[1],(undefined4)local_13c,puVar29[7],uVar20,uVar57);
        dVar62 = (double)CONCAT44(uVar57,uVar20);
      }
      else {
        local_160 = FUN_0040b0ac(local_15c,&local_a8);
        if (local_160 == 0) goto LAB_00537674;
        iVar17 = FUN_0040d02c(puVar36,local_1cc,local_a4,&local_a8);
        if (iVar17 == 0) goto LAB_0053aeee;
        if (*(int *)(local_15c + 0x48) == 0) goto LAB_00539844;
      }
      iVar17 = FUN_0053cc70(0x16,7);
      if (iVar17 != 0) {
        FUN_00463e8c(*(undefined4 *)(local_15c + 0x84),7);
      }
      *(float *)(DAT_02182e08 + 0x50) = *(float *)(DAT_02182e08 + 0x50) + (float)puVar36[4];
    }
    local_28 = 0;
    signal(2);
    signal(3);
    signal(0xf);
    signal(1);
    pcVar58 = FUN_00535850;
    uVar57 = 0xd;
    signal(0xd);
    local_1f0 = FUN_005a3888(uVar57,pcVar58);
  }
  else {
LAB_005377e8:
    if ((puVar36 == (undefined4 *)0x0) != (local_15c == 0)) {
      FUN_0053cca8(0x16,0,
                   "\nCannot mix video-only files with audio and video files. Try -nosound.\n",
                   dVar59,dVar61);
      goto LAB_00537674;
    }
    if (puVar36 != (undefined4 *)0x0) {
      if (*(int *)(local_15c + 0x48) == 0) {
        if ((byte)(_DAT_01a97144 < 1.0 | (byte)((ushort)((ushort)NAN(_DAT_01a97144) << 10) >> 8) |
                  (byte)((ushort)((ushort)(_DAT_01a97144 == 1.0) << 0xe) >> 8)) != 0x40) {
          FUN_0053cca8(1,2,
                       "WARNING: -speed is not guaranteed to work correctly with -oac copy!\nYour encode might be broken!\n"
                       ,dVar59,dVar61);
        }
        puVar29 = *(undefined2 **)(local_15c + 0x84);
        uVar57 = *(undefined4 *)(local_15c + 0x78);
        uVar20 = *(undefined4 *)(puVar29 + 4);
        dVar61 = (double)(ulonglong)CONCAT24(puVar29[7],*(undefined4 *)(puVar29 + 2));
        FUN_0053cca8(0x16,4,
                     "audiocodec: framecopy (format=%x chans=%d rate=%d bits=%d B/s=%d sample-%d)\n"
                     ,*puVar29,puVar29[1],*(undefined4 *)(puVar29 + 2),puVar29[7],uVar20,uVar57);
        dVar62 = (double)CONCAT44(uVar57,uVar20);
        puVar4 = (ushort *)puVar36[0x33];
        if (puVar4 == (ushort *)0x0) {
          puVar4 = *(ushort **)(local_15c + 0x84);
          if (((uint)*puVar4 == puVar36[2]) && ((uint)puVar4[1] == puVar36[0x13])) {
            local_13c = (ulonglong)*(uint *)(puVar4 + 2);
            fVar6 = (float)local_13c;
            fVar1 = (float)(int)puVar36[0x11] * _DAT_01a97144;
            if ((byte)(fVar6 < fVar1 |
                       (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar1)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar6 == fVar1) << 0xe) >> 8)) == 0x40)
            goto LAB_005379e5;
          }
          local_13c = (ulonglong)_DAT_00000004;
          uVar10 = CONCAT24(_DAT_0000000e,(int)ROUND((float)local_13c * _DAT_01a97144));
          uVar11 = CONCAT24(_DAT_00000002,(uint)_DAT_00000000);
          uVar57 = _DAT_00000008;
        }
        else {
          puVar5 = *(ushort **)(local_15c + 0x84);
          uVar31 = *puVar5;
          if (uVar31 == *puVar4) {
            if (puVar5[1] == puVar4[1]) {
              local_13c = (ulonglong)*(uint *)(puVar5 + 2);
              fVar6 = (float)local_13c;
              local_13c = (ulonglong)*(uint *)(puVar4 + 2);
              fVar1 = (float)local_13c * _DAT_01a97144;
              dVar62 = (double)CONCAT44(uVar57,uVar20);
              if ((byte)(fVar6 < fVar1 |
                         (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar1)) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar6 == fVar1) << 0xe) >> 8)) == 0x40)
              goto LAB_005379e5;
            }
          }
          else {
            uVar31 = *puVar4;
          }
          local_13c = (ulonglong)*(uint *)(puVar4 + 2);
          uVar10 = CONCAT24(puVar4[7],(int)ROUND((float)local_13c * _DAT_01a97144));
          uVar11 = CONCAT24(puVar4[1],(uint)uVar31);
          uVar57 = *(undefined4 *)(puVar4 + 4);
        }
        FUN_0053cca8(0x16,4,
                     "audiocodec: framecopy (format=%x chans=%d rate=%d bits=%d B/s=%d sample-%d)\n"
                     ,(ulonglong)uVar11,(ulonglong)uVar10,uVar57,0);
        FUN_0053cca8(0x16,0,
                     "\nAll files must have identical audio codec and format for -oac copy.\n");
LAB_00537674:
        FUN_0053cca8(0x16,4,"\nExiting...\n");
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      local_34 = *(undefined4 *)(*(int *)(local_15c + 0x84) + 4);
      local_38 = (uint)*(ushort *)(*(int *)(local_15c + 0x84) + 2);
      local_3c = *(undefined4 *)(local_160 + 0x28);
      iVar17 = FUN_0040d02c(puVar36,local_1cc,&local_34,&local_38);
      if (iVar17 == 0) {
LAB_0053aeee:
        FUN_0053cca8(1,0,"Couldn\'t find matching filter/ao format!\n");
        goto LAB_00537674;
      }
      iVar17 = *(int *)(local_15c + 0x84);
      *(undefined4 *)(iVar17 + 4) = local_34;
      *(short *)(iVar17 + 2) = (short)local_38;
    }
  }
LAB_005379e5:
  fVar1 = (float)_DAT_02182e00;
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    FUN_004db0b0(piVar15,(longlong)ROUND(fVar1),0);
  }
  if ((local_1a8 == 0) && (DAT_02182d50 == 5)) {
    FUN_00415d60(piVar44);
    if (*(code **)(DAT_02182e08 + 200) != (code *)0x0) {
      (**(code **)(DAT_02182e08 + 200))(DAT_02182e08);
    }
  }
  if (DAT_02182d50 == 1) {
    if (0.4 < _DAT_01a9703c) {
      FUN_0053cca8(0x16,2,"Limiting audio preload to 0.4s.\n");
      _DAT_01a9703c = 0.4;
    }
    if (DAT_01a97038 < 4) {
      FUN_0053cca8(0x16,2,"Increasing audio density to 4.\n");
      DAT_01a97038 = 4;
    }
  }
  if (local_20[0] == 9) {
    FUN_0053cca8(0x16,2,"Forcing audio preload to 0, max pts correction to 0.\n");
    _DAT_01a9703c = 0.0;
    _DAT_01a97040 = 0.0;
  }
  DAT_01a97044 = -1;
  if ((local_1a8 != 0) && (DAT_02182e18 == 1)) {
    _DAT_02182e10 = _DAT_02182e10 + *(double *)(local_168 + 0x10);
  }
  if (DAT_02182e20 != (float *)0x0) {
    FUN_0052daf0(DAT_02182e20);
  }
  DAT_02182e20 = (float *)0x0;
  DAT_02182e24 = (float *)0x0;
  DAT_02182e28 = 0;
  DAT_02182e2c = 1;
  if (DAT_02807000 != 0) {
    DAT_02182e24 = (float *)FUN_0052db18();
  }
  DAT_02182e20 = DAT_02182e24;
  FUN_005b127c();
  DAT_02182dd0 = 0;
  puts("smart_pict_count = 0");
  fflush(_File);
  DAT_02182dc8 = 0;
  DAT_02182dcc = 0;
  if (DAT_021456e0 != 0) {
    local_3c = 0xffffffff;
    local_38 = 0xffffffff;
    dVar61 = (double)ZEXT48(&local_3c);
    (**(code **)(*piVar15 + 0x40))(piVar15,DAT_02809520,DAT_02809524,local_124,&local_38,&local_3c);
    if (DAT_021456e0 != 0) {
      iVar17 = piVar44[2];
      iVar19 = 1;
      if ((iVar17 != 0x10000005) && (iVar19 = 2, iVar17 != 0x43564548)) {
        iVar19 = (iVar17 == 0x10000002) - 1;
      }
      FUN_005b1134(DAT_02809520,DAT_02809524,*(int *)(local_168 + 0x48) == 0,iVar19);
    }
  }
  if (*(int *)(local_168 + 0x48) == 0) {
    DAT_02809238 = FUN_00410de0(DAT_02809570,DAT_02809574);
    FUN_004db0b0(piVar15,DAT_02809558,DAT_0280955c);
    FUN_004f6094();
    puts("demux_seek over");
    fflush(_File);
  }
  else {
    FUN_005d33fc(&DAT_02809520,0,piVar15,0);
    dVar61 = 0.0;
    FUN_005d457c(piVar15,0,0,0,0,0);
    if (piVar15[0x19] == 0x1d) {
      if (piVar44[2] == 0x10000005) {
        DAT_02182dcc = FUN_004fd6a0();
      }
      else {
        if (piVar44[2] != 0x43564548) goto LAB_0053a17b;
        DAT_02182dcc = FUN_004f57d4();
      }
    }
    else {
LAB_0053a17b:
      DAT_02182dcc = DAT_02182dcc + 1;
    }
    puts("Preroll over");
    fflush(_File);
  }
  if (DAT_02182db0 == 0) {
    DAT_01a97028 = 0;
    local_1ac = (int *)0x0;
    local_1c0 = 0;
    local_19c = (uint *)0x0;
  }
  else {
    if (*(int *)(local_168 + 0x48) == 0) {
      local_1ac = (int *)0x0;
      local_1c0 = 0;
      local_19c = (uint *)0x0;
    }
    else {
      puts("init preview 0");
      fflush(_File);
      pcVar12 = "direct3d:";
      pcVar50 = local_c8;
      for (iVar17 = 10; iVar17 != 0; iVar17 = iVar17 + -1) {
        *pcVar50 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar50 = pcVar50 + 1;
      }
      _itoa(DAT_02182db0,local_80,10);
      strcat(local_c8,local_80);
      DAT_021821f4 = 0;
      local_2c = local_c8;
      local_1c0 = FUN_00515f9c(&local_2c);
      if (local_1c0 == 0) {
        puts("init encoder video out failed");
        _DAT_02182dc0 = 0.0;
        return 1;
      }
      local_1ac = malloc(0x4e0);
      piVar49 = piVar44;
      piVar27 = local_1ac;
      for (iVar17 = 0x138; iVar17 != 0; iVar17 = iVar17 + -1) {
        *piVar27 = *piVar49;
        piVar49 = piVar49 + 1;
        piVar27 = piVar27 + 1;
      }
      local_60 = "_oldargs_";
      local_58 = 0;
      local_5c = local_1c0;
      iVar17 = FUN_00426354(0,&DAT_01c8d491,&local_60);
      local_1ac[0x125] = iVar17;
      FUN_00415d60(local_1ac);
      dVar61 = (double)(ulonglong)(uint)local_1ac[0x122];
      local_19c = (uint *)FUN_004257fc(local_1ac[0x125],
                                       *(undefined4 *)(local_1ac[1] + 0x2e0 + local_1ac[0x124] * 4),
                                       7,0,local_1ac[0x121],local_1ac[0x122]);
      local_19c[8] = 0;
      local_19c[7] = 0;
      puts("init preview 1");
      fflush(_File);
    }
    if ((DAT_01a97028 != 0) && (*(int *)(local_168 + 0x48) != 0)) {
      puts("preview first 0");
      fflush(_File);
      puVar24 = (uint *)FUN_0041125c();
      if (puVar24 != (uint *)0x0) {
        iVar17 = local_1ac[0x125];
        if ((*puVar24 & 0x3000) == 0) {
          FUN_00425fc4(iVar17,puVar24);
        }
        else {
          uVar35 = puVar24[0xf];
          uVar41 = local_19c[6];
          uVar42 = local_19c[0xf];
          uVar47 = puVar24[0xb];
          uVar33 = local_19c[0xb];
          if (uVar35 == uVar42) {
            if ((int)uVar35 < 0) {
              iVar19 = (uVar41 - 1) * uVar35;
              uVar47 = uVar47 + iVar19;
              uVar33 = uVar33 + iVar19;
              uVar35 = -uVar35;
            }
            FUN_0050a390(uVar33,uVar47,uVar41 * uVar35);
          }
          else {
            for (local_164 = 0; local_164 < (int)uVar41; local_164 = local_164 + 1) {
              FUN_0050a390(uVar33,uVar47,uVar42);
              uVar47 = uVar47 + uVar35;
              uVar33 = uVar33 + uVar42;
            }
          }
          for (local_24 = 1; local_24 < (int)puVar24[0x18]; local_24 = local_24 + 1) {
            uVar33 = puVar24[local_24 + 0xf];
            uVar35 = local_19c[local_24 + 0xf];
            uVar41 = puVar24[0x1a];
            uVar42 = puVar24[0x19];
            uVar47 = puVar24[local_24 + 0xb];
            uVar39 = local_19c[local_24 + 0xb];
            if (uVar33 == uVar35) {
              if ((int)uVar33 < 0) {
                iVar19 = (uVar41 - 1) * uVar33;
                uVar47 = uVar47 + iVar19;
                uVar39 = uVar39 + iVar19;
                uVar33 = -uVar33;
              }
              FUN_0050a390(uVar39,uVar47,uVar33 * uVar41);
            }
            else if (0 < (int)uVar41) {
              iVar19 = 0;
              do {
                FUN_0050a390(uVar39,uVar47,uVar42);
                uVar47 = uVar47 + uVar33;
                uVar39 = uVar39 + uVar35;
                iVar19 = iVar19 + 1;
              } while (iVar19 < (int)uVar41);
            }
          }
          FUN_00425fc4(iVar17,local_19c);
          puVar24 = local_19c;
        }
        iVar17 = (**(code **)(iVar17 + 0x14))(iVar17,puVar24,*(undefined4 *)(DAT_02809238 + 0x10));
        if ((local_1c0 != 0) && (iVar17 != 0)) {
          (**(code **)(local_1c0 + 0x20))();
          (**(code **)(local_1c0 + 0x1c))();
        }
      }
      puts("preview first 1");
      fflush(_File);
    }
  }
  if (DAT_02182e30 == 0) {
LAB_00537bc1:
    local_1c8 = local_1b4 + 1;
    if (DAT_02182e18 == 2) {
      iVar17 = *(int *)(DAT_02182e08 + 0xbc);
      uVar33 = *(uint *)(iVar17 + 0x24) + *(uint *)(iVar17 + 0x30);
      local_13c = CONCAT44((*(int *)(iVar17 + 0x34) +
                           (uint)CARRY4(*(uint *)(iVar17 + 0x24),*(uint *)(iVar17 + 0x30))) -
                           (uint)(uVar33 < *(uint *)(iVar17 + 0x28)),
                           uVar33 - *(uint *)(iVar17 + 0x28));
      if (_DAT_02182e10 <= (double)(longlong)local_13c) goto LAB_00538e1c;
    }
    else if ((DAT_02182e18 == 1) && (_DAT_02182e10 < *(double *)(local_168 + 0x10)))
    goto LAB_00538e1c;
    if (((DAT_01a97044 < 0) ||
        (iVar17 = DAT_01a97044 + -1, bVar52 = DAT_01a97044 != 0, DAT_01a97044 = iVar17, bVar52)) &&
       (((DAT_0218440c < 1 || (iVar17 = FUN_004dbe4c(piVar15), iVar17 == -1)) ||
        (iVar17 < DAT_0218440c)))) {
LAB_00537c2c:
      if (DAT_02182e24 != (float *)0x0) {
        do {
          fVar1 = *DAT_02182e24;
          if ((float)*(double *)(piVar44 + 8) < fVar1) break;
          if (SUB42(DAT_02182e24[3],0) != 0) {
            if (SUB42(DAT_02182e24[3],0) == 1) {
              DAT_02182e28 = (ushort)(DAT_02182e28 == 0);
              FUN_0053cca8(1,9,"EDL_MUTE: [%f]\n",(double)fVar1,dVar61,dVar62);
              DAT_02182e24 = (float *)DAT_02182e24[4];
            }
            break;
          }
          if (DAT_02182e2c == 0) break;
          dVar63 = *(double *)(iVar16 + 0x10);
          dVar62 = (double)DAT_02182e24[2];
          dVar61 = (double)DAT_02182e24[1];
          FUN_0053cca8(1,9,"EDL_SKIP: start [%f], stop [%f], length [%f]\n",(double)fVar1,dVar61,
                       dVar62);
          if ((piVar15[0x1c] == 0) || (iVar17 = *(int *)(piVar15[0x1c] + 0x68), iVar17 == 0))
          goto LAB_00538143;
          fVar1 = DAT_02182e24[1];
          if ((float)*(double *)(iVar17 + 0x20) < fVar1) {
            if (DAT_02182de4 == 0) {
              iVar19 = FUN_004db0b0(piVar15,(longlong)
                                            ROUND(fVar1 - (float)*(double *)(iVar17 + 0x20)));
              if (iVar19 == 0) goto LAB_00538143;
              uVar57 = *(undefined4 *)(piVar15[0x1c] + 0x14);
              *(undefined4 *)(iVar17 + 0x20) = *(undefined4 *)(piVar15[0x1c] + 0x10);
              *(undefined4 *)(iVar17 + 0x24) = uVar57;
            }
            else {
              iVar17 = FUN_00535cc0(fVar1,&local_70,*(int *)(local_168 + 0x48) == 0);
              if (iVar17 == 2) goto LAB_0053a374;
              if (iVar17 == 0) {
LAB_00538143:
                DAT_02182e2c = 0;
                break;
              }
            }
          }
          DAT_02182e28 = 0;
          dVar59 = *(double *)(piVar44 + 8);
          if ((double)(float)dVar63 < dVar59) goto LAB_00537d90;
          DAT_02182e24 = (float *)DAT_02182e24[4];
          if (DAT_02182e24 == (float *)0x0) break;
        } while( true );
      }
LAB_00537e09:
      if ((puVar36 != (undefined4 *)0x0) &&
         (*(double *)(local_15c + 0x10) - (double)_DAT_01a9703c < *(double *)(local_168 + 0x10))) {
        do {
          iVar17 = FUN_005a3888();
          if (DAT_01a97044 < 0) {
            local_130 = -1.0;
          }
          else {
            local_13c = (ulonglong)*(uint *)(local_168 + 0x60);
            fVar1 = (float)local_13c;
            local_13c = (ulonglong)*(uint *)(local_168 + 100);
            local_130 = (fVar1 * (float)DAT_01a97044) / (float)local_13c +
                        (float)*(double *)(local_168 + 0x10);
          }
          if ((DAT_02182e18 == 1) &&
             (((float)_DAT_02182e10 < local_130 ||
              ((byte)(local_130 < -1.0 | (byte)((ushort)((ushort)NAN(local_130) << 10) >> 8) |
                     (byte)((ushort)((ushort)(local_130 == -1.0) << 0xe) >> 8)) == 0x40)))) {
            local_130 = (float)_DAT_02182e10;
          }
          if (DAT_02182e24 != (float *)0x0) {
            if ((piVar15[0x1c] != 0) &&
               ((((fVar1 = (*DAT_02182e24 + (float)*(double *)(local_168 + 0x10)) -
                           (float)*(double *)(piVar15[0x1c] + 0x10),
                  (byte)(local_130 < -1.0 | (byte)((ushort)((ushort)NAN(local_130) << 10) >> 8) |
                        (byte)((ushort)((ushort)(local_130 == -1.0) << 0xe) >> 8)) == 0x40 ||
                  (fVar1 < local_130)) && (*(short *)(DAT_02182e24 + 3) == 0)) &&
                (DAT_02182e2c != 0)))) {
              local_130 = fVar1;
            }
          }
          if ((byte)(local_130 < -1.0 | (byte)((ushort)((ushort)NAN(local_130) << 10) >> 8) |
                    (byte)((ushort)((ushort)(local_130 == -1.0) << 0xe) >> 8)) == 0x40) {
            local_130 = 1.0 / (float)DAT_01a97038;
          }
          else {
            local_130 = local_130 - (float)*(double *)(local_15c + 0x10);
            if (1.0 / (float)DAT_01a97038 < local_130) {
              local_130 = 1.0 / (float)DAT_01a97038;
            }
          }
          if (local_130 <= 0.0) break;
          if (local_160 == 0) {
            uVar33 = *(uint *)(local_15c + 0x78);
            if (uVar33 == 0) {
              if (*(int *)(local_15c + 0x48) != 0) break;
              uVar33 = FUN_004da4ac(*puVar36,local_15c + 0x24);
            }
            else {
              if (*(int *)(local_15c + 0x48) != 0) break;
              local_13c = (ulonglong)*(uint *)(*(int *)(local_15c + 0x84) + 8);
              uVar35 = (uint)(int)ROUND((float)local_13c * local_130) / uVar33;
              if ((int)uVar35 < 1) {
                uVar35 = 1;
              }
              uVar33 = FUN_004d9968(*puVar36,*(undefined4 *)(local_15c + 0x24),uVar35 * uVar33);
            }
          }
          else {
            if (*(int *)(local_15c + 0x78) == 0) {
              do {
                uVar33 = (**(code **)(local_160 + 0x48))(local_160);
                do {
                  if ((0 < (int)uVar33) && (uVar33 <= *(uint *)(local_15c + 0x2c)))
                  goto LAB_0053815e;
                  iVar19 = *(int *)(local_160 + 0x38);
                  iVar23 = *(int *)(local_160 + 0x34);
                  if (iVar19 < 1) goto LAB_0053815c;
                  iVar45 = 0;
                  do {
                    iVar38 = iVar19 - iVar45;
                    if (0x20000 < iVar38) {
                      iVar38 = 0x20000;
                    }
                    iVar21 = FUN_0040d170(puVar36,iVar38);
                    if ((int)puVar36[0x21] < iVar38) {
                      iVar38 = puVar36[0x21];
                    }
                    FUN_0050a390(iVar23 + iVar45,puVar36[0x20],iVar38);
                    iVar22 = puVar36[0x21] - iVar38;
                    puVar36[0x21] = iVar22;
                    iVar45 = iVar45 + iVar38;
                    if (0 < iVar22) {
                      FUN_0050a390(puVar36[0x20],puVar36[0x20] + iVar38,iVar22);
                    }
                    if (iVar19 <= iVar45) goto LAB_005380a0;
                  } while (-1 < iVar21);
                  if (iVar45 < 1) goto LAB_0053815c;
LAB_005380a0:
                  iVar19 = (**(code **)(local_160 + 0x50))
                                     (local_160,
                                      *(int *)(local_15c + 0x2c) + *(int *)(local_15c + 0x24),
                                      *(undefined4 *)(local_160 + 0x34));
                  *(int *)(local_15c + 0x2c) = *(int *)(local_15c + 0x2c) + iVar19;
                } while (uVar33 != 0);
              } while( true );
            }
            if (*(code **)(local_160 + 0x4c) == (code *)0x0) {
              iVar19 = *(int *)(local_160 + 0x38);
            }
            else {
              local_13c = (ulonglong)*(uint *)(local_15c + 100);
              iVar19 = *(int *)(local_15c + 0x78) * (int)ROUND((float)local_13c * local_130);
              (**(code **)(local_160 + 0x4c))(local_160,iVar19);
            }
            iVar23 = *(int *)(local_160 + 0x34);
            if (0 < iVar19) {
              iVar45 = 0;
              do {
                iVar38 = iVar19 - iVar45;
                if (0x20000 < iVar38) {
                  iVar38 = 0x20000;
                }
                iVar21 = FUN_0040d170(puVar36,iVar38);
                if ((int)puVar36[0x21] < iVar38) {
                  iVar38 = puVar36[0x21];
                }
                FUN_0050a390(iVar23 + iVar45,puVar36[0x20],iVar38);
                iVar22 = puVar36[0x21] - iVar38;
                puVar36[0x21] = iVar22;
                iVar45 = iVar45 + iVar38;
                if (0 < iVar22) {
                  FUN_0050a390(puVar36[0x20],puVar36[0x20] + iVar38,iVar22);
                }
              } while ((iVar45 < iVar19) && (-1 < iVar21));
            }
            iVar19 = *(int *)(local_15c + 0x2c);
            iVar23 = (**(code **)(local_160 + 0x50))
                               (local_160,*(int *)(local_15c + 0x24) + iVar19,
                                *(undefined4 *)(local_160 + 0x34));
            uVar35 = iVar23 + iVar19;
            *(uint *)(local_15c + 0x2c) = uVar35;
            uVar33 = (uint)*(ushort *)(*(int *)(local_15c + 0x84) + 0xc);
            if (uVar35 < uVar33) {
LAB_0053815c:
              uVar33 = 0;
            }
            else {
              uVar33 = (uVar35 / uVar33) * uVar33;
            }
LAB_0053815e:
            dVar63 = *(double *)(local_168 + 0x10);
            if ((byte)(dVar63 < 0.0 | (byte)((ushort)((ushort)NAN(dVar63) << 10) >> 8) |
                      (byte)((ushort)((ushort)(dVar63 == 0.0) << 0xe) >> 8)) == 0x40) {
              *(int *)(local_15c + 0x5c) = *(int *)(local_15c + 0x5c) + 1;
            }
          }
          if ((int)uVar33 < 1) break;
          dVar61 = 0.0;
          FUN_004e1aa4(local_15c,uVar33,0x10);
          if ((*(int *)(local_15c + 0x78) == 0) && (0.0 < *(double *)(local_15c + 0x10))) {
            local_13c._0_4_ =
                 (undefined4)
                 (longlong)
                 ROUND((double)*(longlong *)(local_15c + 0x18) / *(double *)(local_15c + 0x10) + 0.5
                      );
            *(undefined4 *)(*(int *)(local_15c + 0x84) + 8) = (undefined4)local_13c;
          }
          if (uVar33 <= *(uint *)(local_15c + 0x2c)) {
            iVar19 = *(uint *)(local_15c + 0x2c) - uVar33;
            *(int *)(local_15c + 0x2c) = iVar19;
            FUN_0050a390(*(int *)(local_15c + 0x24),*(int *)(local_15c + 0x24) + uVar33,iVar19);
          }
          local_17c = local_17c + 1;
          iVar19 = FUN_005a3888();
          local_178 = local_178 + (iVar19 - iVar17);
        } while (*(double *)(local_15c + 0x10) - (double)_DAT_01a9703c <
                 *(double *)(local_168 + 0x10));
      }
      if (local_64 == 0) {
        if (((*(int *)(local_168 + 0x48) == 0) && (DAT_02182dcc == 1)) && (DAT_021ba344 != 0)) {
          while (0 < DAT_021ba344) {
            DAT_02182dd4 = 1;
            local_6c = FUN_0050796c(piVar44,&local_68,&local_70,(int)ROUND(_DAT_02183be8));
            DAT_02182dd4 = 0;
            if (piVar15[0x19] == 0x1d) {
              if (piVar44[2] != 0x10000005) {
                if (piVar44[2] == 0x43564548) {
                  iVar17 = FUN_00536830(local_70,local_6c,2);
                  FUN_005b12bc(iVar17);
                  FUN_005b1384(local_4c,local_54,0);
                  goto joined_r0x0053ad77;
                }
                FUN_005b1384(local_54,local_4c,0);
                goto LAB_0053ab93;
              }
              iVar17 = FUN_00536830(local_70,local_6c,1);
              FUN_005b12bc(iVar17);
              FUN_005b1384(local_54,local_4c,0);
joined_r0x0053ad77:
              if (iVar17 != 0) {
LAB_0053ab93:
                DAT_02182dcc = DAT_02182dcc + 1;
                DAT_021ba344 = DAT_021ba344 + -1;
              }
            }
            else {
              FUN_005b1384(local_4c,local_54,0);
              DAT_02182dcc = DAT_02182dcc + 1;
              DAT_021ba344 = DAT_021ba344 + -1;
            }
          }
          local_6c = FUN_0050796c(piVar44,&local_68,&local_70);
          if (DAT_02182dd8 != 0) {
            if (*local_70 == 0x9010000) {
              FUN_00507934(local_124);
              memmove((undefined1 *)((int)local_70 + DAT_02182dd8 + 6),
                      (undefined1 *)((int)local_70 + 6),local_6c - 6);
              puVar26 = DAT_02182ddc;
              puVar25 = (undefined1 *)((int)local_70 + 6);
              for (uVar33 = DAT_02182dd8; uVar33 != 0; uVar33 = uVar33 - 1) {
                *puVar25 = *puVar26;
                puVar26 = puVar26 + 1;
                puVar25 = puVar25 + 1;
              }
              local_6c = local_6c + DAT_02182dd8;
              bVar52 = CARRY4(local_ec,DAT_02182dd8);
              local_ec = local_ec + DAT_02182dd8;
              local_e8 = local_e8 + ((int)DAT_02182dd8 >> 0x1f) + (uint)bVar52;
              FUN_00507950(local_124);
            }
            free(DAT_02182ddc);
            DAT_02182dd8 = 0;
          }
        }
        else {
          local_6c = FUN_0050796c(piVar44,&local_68,&local_70);
        }
        if (local_6c < 0) {
          if (*(int *)(*piVar15 + 0x38) == 0) {
            FUN_004db0b0(piVar15,piVar15[4],piVar15[5],0);
          }
          else {
            local_38 = 0xffffffff;
            local_3c = 0xffffffff;
            dVar61 = (double)ZEXT48(&local_38);
            (**(code **)(*piVar15 + 0x40))(piVar15,0,0,local_124);
            FUN_004db0b0(piVar15,local_ec,local_e8,0);
          }
          local_6c = FUN_0050796c(piVar44,&local_68,&local_70);
        }
        if (*(int *)(local_168 + 0x48) == 0) {
          if (piVar15[0x19] == 0x1d) {
            if (piVar44[2] == 0x10000005) {
              uVar57 = 1;
            }
            else {
              if (piVar44[2] != 0x43564548) goto LAB_005386cf;
              uVar57 = 2;
            }
            iVar17 = FUN_00536830(local_70,local_6c,uVar57);
            FUN_005b12bc(iVar17);
            if (iVar17 != 0) goto LAB_005386cf;
          }
          else {
LAB_005386cf:
            DAT_02182dcc = DAT_02182dcc + 1;
          }
          iVar17 = local_6c;
          if (DAT_02182dd0 == 0) {
            puts("force old 0");
            fflush(_File);
            iVar17 = local_6c;
            if (piVar15[0x19] == 0x1d) {
              if (piVar44[2] == 0x10000005) {
                puVar26 = malloc(0x100010);
                if (puVar26 != (undefined1 *)0x0) {
                  puVar28 = (undefined4 *)(puVar26 + 0x100000);
                  uVar33 = 0x10;
                  bVar52 = ((uint)puVar28 & 1) != 0;
                  puVar51 = puVar28;
                  if (bVar52) {
                    puVar51 = (undefined4 *)(puVar26 + 0x100001);
                    *(undefined1 *)puVar28 = 0;
                    uVar33 = 0xf;
                  }
                  puVar28 = puVar51;
                  if (((uint)puVar51 & 2) != 0) {
                    puVar28 = (undefined4 *)((int)puVar51 + 2);
                    *(undefined2 *)puVar51 = 0;
                    uVar33 = uVar33 - 2;
                  }
                  for (uVar35 = uVar33 >> 2; uVar35 != 0; uVar35 = uVar35 - 1) {
                    *puVar28 = 0;
                    puVar28 = puVar28 + 1;
                  }
                  puVar51 = puVar28;
                  if ((uVar33 & 2) != 0) {
                    puVar51 = (undefined4 *)((int)puVar28 + 2);
                    *(undefined2 *)puVar28 = 0;
                  }
                  if (bVar52) {
                    *(undefined1 *)puVar51 = 0;
                  }
                  piVar49 = local_70;
                  puVar25 = puVar26;
                  for (iVar19 = iVar17; iVar19 != 0; iVar19 = iVar19 + -1) {
                    *puVar25 = (char)*piVar49;
                    piVar49 = (int *)((int)piVar49 + 1);
                    puVar25 = puVar25 + 1;
                  }
                  *(undefined1 *)local_70 = 0;
                  *(undefined1 *)((int)local_70 + 1) = 0;
                  *(undefined1 *)((int)local_70 + 2) = 0;
                  *(undefined1 *)((int)local_70 + 3) = 1;
                  *(undefined1 *)(local_70 + 1) = 9;
                  *(undefined1 *)((int)local_70 + 5) = 0x10;
                  *(undefined1 *)((int)local_70 + 6) = 0;
                  local_6c = FUN_004fe6d4(puVar26,iVar17,(undefined1 *)((int)local_70 + 7));
                  local_6c = local_6c + 7;
                  free(puVar26);
                }
                if (piVar15[0x19] != 0x1d) goto LAB_0053b011;
              }
              iVar17 = local_6c;
              if ((piVar44[2] == 0x43564548) &&
                 (puVar26 = malloc(0x100010), puVar26 != (undefined1 *)0x0)) {
                puVar28 = (undefined4 *)(puVar26 + 0x100000);
                uVar33 = 0x10;
                bVar52 = ((uint)puVar28 & 1) != 0;
                puVar51 = puVar28;
                if (bVar52) {
                  puVar51 = (undefined4 *)(puVar26 + 0x100001);
                  *(undefined1 *)puVar28 = 0;
                  uVar33 = 0xf;
                }
                puVar28 = puVar51;
                if (((uint)puVar51 & 2) != 0) {
                  puVar28 = (undefined4 *)((int)puVar51 + 2);
                  *(undefined2 *)puVar51 = 0;
                  uVar33 = uVar33 - 2;
                }
                for (uVar35 = uVar33 >> 2; uVar35 != 0; uVar35 = uVar35 - 1) {
                  *puVar28 = 0;
                  puVar28 = puVar28 + 1;
                }
                puVar51 = puVar28;
                if ((uVar33 & 2) != 0) {
                  puVar51 = (undefined4 *)((int)puVar28 + 2);
                  *(undefined2 *)puVar28 = 0;
                }
                if (bVar52) {
                  *(undefined1 *)puVar51 = 0;
                }
                piVar49 = local_70;
                puVar25 = puVar26;
                for (iVar19 = iVar17; iVar19 != 0; iVar19 = iVar19 + -1) {
                  *puVar25 = (char)*piVar49;
                  piVar49 = (int *)((int)piVar49 + 1);
                  puVar25 = puVar25 + 1;
                }
                FUN_004f5e60(puVar26,iVar17,(undefined1 *)((int)local_70 + 7));
                free(puVar26);
              }
            }
LAB_0053b011:
            puts("force old 1");
            fflush(_File);
            DAT_02182dd0 = 1;
          }
          else if (((piVar15[0x19] == 0x1d) && (piVar44[2] == 0x10000005)) &&
                  (puVar26 = malloc(0x100010), puVar26 != (undefined1 *)0x0)) {
            puVar28 = (undefined4 *)(puVar26 + 0x100000);
            uVar33 = 0x10;
            bVar52 = ((uint)puVar28 & 1) != 0;
            puVar51 = puVar28;
            if (bVar52) {
              puVar51 = (undefined4 *)(puVar26 + 0x100001);
              *(undefined1 *)puVar28 = 0;
              uVar33 = 0xf;
            }
            puVar28 = puVar51;
            if (((uint)puVar51 & 2) != 0) {
              puVar28 = (undefined4 *)((int)puVar51 + 2);
              *(undefined2 *)puVar51 = 0;
              uVar33 = uVar33 - 2;
            }
            for (uVar35 = uVar33 >> 2; uVar35 != 0; uVar35 = uVar35 - 1) {
              *puVar28 = 0;
              puVar28 = puVar28 + 1;
            }
            puVar51 = puVar28;
            if ((uVar33 & 2) != 0) {
              puVar51 = (undefined4 *)((int)puVar28 + 2);
              *(undefined2 *)puVar28 = 0;
            }
            if (bVar52) {
              *(undefined1 *)puVar51 = 0;
            }
            piVar49 = local_70;
            puVar25 = puVar26;
            for (iVar19 = iVar17; iVar19 != 0; iVar19 = iVar19 + -1) {
              *puVar25 = (char)*piVar49;
              piVar49 = (int *)((int)piVar49 + 1);
              puVar25 = puVar25 + 1;
            }
            *(undefined1 *)local_70 = 0;
            puVar25 = puVar26;
            piVar49 = local_70;
            for (; piVar49 = (int *)((int)piVar49 + 1), iVar17 != 0; iVar17 = iVar17 + -1) {
              *(undefined1 *)piVar49 = *puVar25;
              puVar25 = puVar25 + 1;
            }
            local_6c = local_6c + 1;
            free(puVar26);
          }
          if ((local_1d8 != 0) && (piVar44[2] + 0xefffffffU < 2)) {
            uVar33 = 0xffffffff;
            for (iVar17 = 0; iVar17 < local_6c; iVar17 = iVar17 + 1) {
              uVar33 = uVar33 << 8 | (uint)*(byte *)((int)local_70 + iVar17);
              if (uVar33 == 0x100) {
                pbVar48 = (byte *)((int)local_70 + iVar17 + 2);
                bVar3 = *pbVar48;
                if ((DAT_02182dcc < 2) || ((bVar3 >> 3 & 7) != 1)) {
                  puVar26 = (undefined1 *)((int)local_70 + iVar17 + 1);
                  iVar17 = (((int)(uint)CONCAT11(*puVar26,bVar3) >> 6) - local_1d8) * 0x40;
                  *pbVar48 = (byte)iVar17 | bVar3 & 0x3f;
                  *puVar26 = (char)((uint)iVar17 >> 8);
                }
                else {
                  local_1d8 = 0;
                }
                break;
              }
            }
          }
        }
        else if (piVar15[0x19] == 0x1d) {
          if (piVar44[2] == 0x10000005) {
            DAT_02182dcc = FUN_004fd6a0();
          }
          else {
            if (piVar44[2] != 0x43564548) goto LAB_00539065;
            DAT_02182dcc = FUN_004f57d4();
          }
        }
        else {
LAB_00539065:
          DAT_02182dcc = DAT_02182dcc + 1;
        }
        fVar53 = (float10)local_68;
        piVar44[0x10] = (int)(float)((float10)(float)piVar44[0x10] + fVar53);
      }
      else {
        fVar53 = (float10)local_68;
      }
      local_68 = (float)(fVar53 / (float10)_DAT_01a97144);
      if (local_6c < 0) {
LAB_0053a374:
        DAT_02182e30 = 1;
      }
      else {
        local_28 = local_28 + 1;
        local_13c = (ulonglong)*(uint *)(local_168 + 0x60);
        fVar54 = (float10)local_13c;
        local_13c = (ulonglong)*(uint *)(local_168 + 100);
        fVar54 = fVar54 / (float10)local_13c;
        local_1a4 = (double)((float10)local_1a4 - (fVar53 / (float10)_DAT_01a97144 - fVar54));
        if (local_1b0 == 0) {
          if ((float10)local_1a4 < fVar54) {
            iVar17 = 0;
          }
          else {
            iVar17 = 0;
            if (DAT_01a97034 != 0) {
              local_1a4 = (double)((float10)local_1a4 - fVar54);
              iVar17 = 1;
            }
          }
          fVar53 = -fVar54;
          if ((float10)local_1a4 <= fVar53) {
            if (DAT_01a97034 < 0) {
              do {
                fVar55 = (float10)local_1a4;
                local_1a4 = (double)(fVar55 + fVar54);
                iVar17 = iVar17 + -1;
              } while (fVar55 + fVar54 <= fVar53);
            }
            else {
              iVar19 = -iVar17;
              do {
                if (DAT_01a97034 <= iVar19) break;
                fVar55 = (float10)local_1a4;
                local_1a4 = (double)(fVar55 + fVar54);
                iVar17 = iVar17 + -1;
                iVar19 = iVar19 + 1;
              } while (fVar55 + fVar54 <= fVar53);
            }
          }
          for (; (((float10)local_18c <= fVar53 && (iVar17 == 1)) ||
                 ((float10)local_18c <= (float10)-2.0 * fVar54));
              local_18c = (double)((float10)local_18c + fVar54)) {
            iVar17 = iVar17 + -1;
          }
          if (((fVar54 <= (float10)local_18c) && (iVar17 < 0)) ||
             ((fVar54 + fVar54 <= (float10)local_18c && (iVar17 != 1)))) {
            local_18c = (double)((float10)local_18c - fVar54);
            iVar17 = iVar17 + 1;
          }
        }
        else {
          while (local_1d4 < local_28) {
            iVar17 = FUN_004da4ac(*(undefined4 *)(local_1b0 + 0x70),&local_40);
            if (iVar17 < 0) {
              DAT_02182e30 = 1;
              break;
            }
            if ((iVar17 != 0) && (iVar17 == 4)) {
              local_1d4 = *local_40;
            }
          }
          if (DAT_02182e30 != 0) goto LAB_00538e1c;
          iVar17 = local_1d4 - local_28;
          while (local_1d4 <= local_28) {
            iVar19 = FUN_004da4ac(*(undefined4 *)(local_1b0 + 0x70),&local_40);
            if (iVar19 < 0) {
              DAT_02182e30 = 1;
              break;
            }
            if (iVar19 == 0) {
              iVar17 = iVar17 + -1;
            }
            else if (iVar19 == 4) {
              local_1d4 = *local_40;
            }
          }
        }
        iVar19 = FUN_005a3888();
        if (DAT_021456e0 != 0) {
          iVar17 = 0;
        }
        if (*(int *)(local_168 + 0x48) == 0) {
          *(int **)(local_168 + 0x24) = local_70;
          if (iVar17 < 1) {
            dVar61 = 0.0;
            FUN_004e1aa4(local_168,local_6c,-(*(uint *)(*piVar44 + 0x34) & 1) & 0x10,0);
            goto LAB_00538ccb;
          }
LAB_00538829:
          iVar23 = FUN_005a3888();
          local_1dc = (local_1dc - iVar19) + iVar23;
LAB_00538843:
          if (iVar17 != 0) {
            if (DAT_02183b88 == 0) {
              FUN_0053cca8(0x16,2,"\nSkipping frame!\n");
            }
            local_1e4 = local_1e4 + 1;
          }
        }
        else {
          if (*(int *)(local_168 + 0x48) == 1) {
            *(int **)(local_168 + 0x24) = &local_28;
            if (0 < iVar17) goto LAB_00538829;
            dVar61 = 0.0;
            FUN_004e1aa4(local_168,4,0x10,0);
          }
          else {
            bVar52 = false;
            if (0 < iVar17) {
              iVar23 = piVar44[0x125];
              bVar52 = true;
              if (iVar23 != 0) {
                iVar23 = (**(code **)(iVar23 + 8))(iVar23,0xc,0);
                bVar52 = iVar23 != 1;
              }
            }
            uVar57 = 0xffffffff;
            uVar20 = 0xffffffff;
            dVar61 = 3.74561268766575e-314;
            local_164 = FUN_00411268(piVar44,local_70,local_6c,bVar52);
            if ((local_164 == -1) && (DAT_021456e0 == 0)) {
              DAT_02182e30 = 1;
              local_164 = 0;
            }
            if (((DAT_01a97028 != 0) && (*(int *)(local_168 + 0x48) != 0)) &&
               (puVar24 = (uint *)FUN_0041125c(), puVar24 != (uint *)0x0)) {
              iVar23 = local_1ac[0x125];
              if ((*puVar24 & 0x3000) == 0) {
                FUN_00425fc4(iVar23,puVar24);
              }
              else {
                uVar35 = puVar24[0xf];
                uVar41 = local_19c[6];
                uVar42 = local_19c[0xf];
                local_154 = puVar24[0xb];
                uVar33 = local_19c[0xb];
                if (uVar35 == uVar42) {
                  if ((int)uVar35 < 0) {
                    iVar45 = (uVar41 - 1) * uVar35;
                    local_154 = local_154 + iVar45;
                    uVar33 = iVar45 + uVar33;
                    uVar35 = -uVar35;
                  }
                  FUN_0050a390(uVar33,local_154,uVar41 * uVar35);
                }
                else {
                  for (local_1b4 = 0; (int)local_1b4 < (int)uVar41; local_1b4 = local_1b4 + 1) {
                    FUN_0050a390(uVar33,local_154,uVar42);
                    local_154 = local_154 + uVar35;
                    uVar33 = uVar33 + uVar42;
                  }
                }
                for (local_24 = 1; local_24 < (int)puVar24[0x18]; local_24 = local_24 + 1) {
                  uVar33 = puVar24[local_24 + 0xf];
                  uVar35 = local_19c[local_24 + 0xf];
                  uVar41 = puVar24[0x1a];
                  uVar42 = puVar24[0x19];
                  uVar47 = puVar24[local_24 + 0xb];
                  uVar39 = local_19c[local_24 + 0xb];
                  if (uVar33 == uVar35) {
                    if ((int)uVar33 < 0) {
                      iVar45 = (uVar41 - 1) * uVar33;
                      uVar47 = uVar47 + iVar45;
                      uVar39 = iVar45 + uVar39;
                      uVar33 = -uVar33;
                    }
                    FUN_0050a390(uVar39,uVar47,uVar41 * uVar33);
                  }
                  else if (0 < (int)uVar41) {
                    iVar45 = 0;
                    do {
                      FUN_0050a390(uVar39,uVar47,uVar42);
                      uVar47 = uVar47 + uVar33;
                      uVar39 = uVar39 + uVar35;
                      iVar45 = iVar45 + 1;
                    } while (iVar45 < (int)uVar41);
                  }
                }
                FUN_00425fc4(iVar23,local_19c);
                puVar24 = local_19c;
              }
              iVar23 = (**(code **)(iVar23 + 0x14))
                                 (iVar23,puVar24,*(undefined4 *)(DAT_02809238 + 0x10),
                                  *(undefined4 *)(DAT_02809238 + 0x14));
              if ((local_1c0 != 0) && (iVar23 != 0)) {
                (**(code **)(local_1c0 + 0x20))();
                (**(code **)(local_1c0 + 0x1c))();
              }
            }
            dVar62 = (double)CONCAT44(uVar20,uVar57);
            if (piVar44[0x126] < 0) goto LAB_00537674;
            if (local_164 == 0) {
              if (-1 < DAT_01a97044) {
                DAT_01a97044 = DAT_01a97044 + 1;
              }
              local_1ec = local_1ec + 1;
              if (0 < iVar17) goto LAB_00538829;
              local_13c = (ulonglong)*(uint *)(local_168 + 0x60);
              dVar63 = (double)local_13c;
              local_13c = (ulonglong)*(uint *)(local_168 + 100);
              local_1a4 = local_1a4 - dVar63 / (double)local_13c;
            }
          }
LAB_00538ccb:
          iVar23 = FUN_005a3888();
          local_1dc = (local_1dc - iVar19) + iVar23;
          if (-1 < iVar17) goto LAB_00538843;
          if (DAT_02183b88 == 0) {
            FUN_0053cca8(0x16,2,"\n%d duplicate frame(s)!\n",-iVar17);
          }
          iVar19 = iVar17;
          do {
            if (((DAT_01a962f0 == 0) || (iVar23 = piVar44[0x125], iVar23 == 0)) ||
               (iVar23 = (**(code **)(iVar23 + 8))(iVar23,0xb,0), iVar23 != 1)) {
              dVar61 = 0.0;
              FUN_004e1aa4(local_168,0,0,0);
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 < 0);
          local_1e8 = local_1e8 - iVar17;
        }
        if ((puVar36 != (undefined4 *)0x0) && (local_1b0 == 0)) {
          fVar53 = (float10)(float)*(double *)(local_1c4 + 4);
          if ((DAT_01a962e0 == 0) &&
             (fVar54 = (float10)0,
             (byte)(fVar53 < fVar54 |
                    (byte)((ushort)((ushort)(NAN(fVar53) || NAN(fVar54)) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar53 == fVar54) << 0xe) >> 8)) != 0x40)) {
            DAT_01a962e0 = 1;
          }
          local_13c = (ulonglong)*(uint *)(local_15c + 0x60);
          fVar8 = (float)local_13c;
          local_13c = (ulonglong)*(uint *)(local_15c + 100);
          fVar6 = (float)local_13c;
          local_13c = (ulonglong)*(uint *)(local_168 + 0x60);
          fVar1 = (float)local_13c;
          local_13c = (ulonglong)*(uint *)(local_168 + 100);
          fVar1 = ((fVar1 * (float)*(int *)(local_168 + 0x8c)) / (float)local_13c +
                  ((float)((((float10)(((*local_1c4 + local_1c4[6]) - local_1c4[1]) - puVar36[0x19])
                             / (float10)(int)puVar36[0x16] + fVar53) -
                           (float10)(float)*(double *)(piVar44 + 8)) / (float10)_DAT_01a97144 -
                          ((float10)*(double *)(local_15c + 0x10) -
                          ((float10)*(double *)(local_168 + 0x10) -
                          ((float10)local_1a4 + (float10)local_18c)))) -
                  (fVar8 * (float)*(int *)(local_15c + 0x8c)) / fVar6)) * 0.1;
          fVar6 = -_DAT_02182e34;
          if ((-_DAT_02182e34 <= fVar1) && (fVar6 = _DAT_02182e34, fVar1 <= _DAT_02182e34)) {
            fVar6 = fVar1;
          }
          fVar53 = (float10)_DAT_01a97040;
          if (fVar53 < (float10)0) {
            fVar53 = (float10)0.1 * (float10)(float)piVar44[0x11c];
          }
          _DAT_02182e34 = (float)(fVar53 * (float10)_DAT_01a97144);
          _DAT_02182e38 = _DAT_02182e38 + fVar6;
          local_18c = (double)((float)local_18c + fVar6);
        }
        iVar19 = FUN_005a3888();
        uVar33 = piVar15[4];
        local_13c = CONCAT44((piVar15[7] - piVar15[5]) - (uint)((uint)piVar15[6] < uVar33),
                             piVar15[6] - uVar33);
        fVar53 = (float10)(longlong)local_13c;
        uVar35 = piVar15[2];
        iVar17 = piVar15[3];
        if (iVar17 < 0) {
          iVar17 = piVar15[0x10];
          uVar41 = *(uint *)(iVar17 + 0x24) + *(uint *)(iVar17 + 0x30);
          uVar35 = uVar41 - *(uint *)(iVar17 + 0x28);
          iVar17 = (*(int *)(iVar17 + 0x34) +
                   (uint)CARRY4(*(uint *)(iVar17 + 0x24),*(uint *)(iVar17 + 0x30))) -
                   (uint)(uVar41 < *(uint *)(iVar17 + 0x28));
        }
        if (fVar53 <= (float10)1000.0) {
          iVar17 = FUN_004db6fc(piVar15);
          fVar53 = (float10)((float)iVar17 / 100.0);
        }
        else {
          local_13c = CONCAT44((iVar17 - piVar15[5]) - (uint)(uVar35 < uVar33),uVar35 - uVar33);
          fVar53 = (float10)(longlong)local_13c / fVar53;
        }
        if (DAT_02183b88 == 0) {
          local_13c = (ulonglong)(uint)(iVar19 - local_1f0);
          fVar6 = (float)local_13c * 0.001;
          fVar1 = (float)fVar53;
          iVar17 = FUN_0053cc70(0x2d,6);
          uVar57 = (undefined4)((ulonglong)local_18c >> 0x20);
          if (iVar17 == 0) {
            iVar17 = 0;
            if ((local_15c != 0) && (1.0 < *(double *)(local_15c + 0x10))) {
              iVar17 = (int)ROUND(((double)*(longlong *)(local_15c + 0x18) /
                                  *(double *)(local_15c + 0x10)) / 125.0);
            }
            dVar63 = *(double *)(local_168 + 0x10);
            if (dVar63 <= 1.0) {
              local_154 = 0;
            }
            else {
              local_154 = (uint)ROUND(((double)*(longlong *)(local_168 + 0x18) / dVar63) / 125.0);
            }
            if (fVar1 <= 0.001) {
              iVar19 = 0;
              iVar23 = 0;
            }
            else {
              iVar19 = *(int *)(DAT_02182e08 + 0xbc);
              uVar33 = *(uint *)(iVar19 + 0x24) + *(uint *)(iVar19 + 0x30);
              local_13c = CONCAT44((*(int *)(iVar19 + 0x34) +
                                   (uint)CARRY4(*(uint *)(iVar19 + 0x24),*(uint *)(iVar19 + 0x30)))
                                   - (uint)(uVar33 < *(uint *)(iVar19 + 0x28)),
                                   uVar33 - *(uint *)(iVar19 + 0x28));
              iVar19 = (int)ROUND(((float)(longlong)local_13c / fVar1) * 0.0009765625 * 0.0009765625
                                 );
              iVar23 = (int)ROUND((fVar6 / fVar1 - fVar6) / 60.0);
            }
            if (fVar6 <= 1.0) {
              fVar6 = 0.0;
            }
            else {
              fVar6 = (float)local_28 / fVar6;
            }
            dVar62 = (double)fVar6;
            dVar61 = (double)CONCAT44((int)ROUND(fVar1 * 100.0),local_28);
            FUN_0053cca8(0x2d,5,
                         "Pos:%6.1fs %6df (%2d%%) %5.2ffps Trem:%4dmin %3dmb  A-V:%5.3f [%d:%d]\r",
                         dVar63,local_28,(int)ROUND(fVar1 * 100.0),dVar62,iVar23,iVar19,
                         SUB84(local_18c,0),uVar57,local_154,iVar17);
          }
          else {
            iVar17 = 0;
            if ((local_15c != 0) && (1.0 < *(double *)(local_15c + 0x10))) {
              iVar17 = (int)ROUND(((double)*(longlong *)(local_15c + 0x18) /
                                  *(double *)(local_15c + 0x10)) / 125.0);
            }
            dVar63 = *(double *)(local_168 + 0x10);
            if (dVar63 <= 1.0) {
              local_154 = 0;
            }
            else {
              local_154 = (uint)ROUND(((double)*(longlong *)(local_168 + 0x18) / dVar63) / 125.0);
            }
            if (fVar1 <= 0.001) {
              iVar19 = 0;
              iVar23 = 0;
            }
            else {
              iVar19 = *(int *)(DAT_02182e08 + 0xbc);
              uVar33 = *(uint *)(iVar19 + 0x24) + *(uint *)(iVar19 + 0x30);
              local_13c = CONCAT44((*(int *)(iVar19 + 0x34) +
                                   (uint)CARRY4(*(uint *)(iVar19 + 0x24),*(uint *)(iVar19 + 0x30)))
                                   - (uint)(uVar33 < *(uint *)(iVar19 + 0x28)),
                                   uVar33 - *(uint *)(iVar19 + 0x28));
              iVar19 = (int)ROUND(((float)(longlong)local_13c / fVar1) * 0.0009765625 * 0.0009765625
                                 );
              iVar23 = (int)ROUND((fVar6 / fVar1 - fVar6) / 60.0);
            }
            if (fVar6 <= 1.0) {
              iVar45 = 0;
            }
            else {
              iVar45 = (int)ROUND((float)local_28 / fVar6 + 0.5);
            }
            dVar61 = (double)CONCAT44((int)ROUND(fVar1 * 100.0),local_28);
            FUN_0053cca8(0x2d,5,
                         "Pos:%6.1fs %6df (%2d%%) %3dfps Trem:%4dmin %3dmb  A-V:%5.3f [%d:%d] A/Vms %d/%d D/B/S %d/%d/%d \r"
                         ,dVar63,local_28,(int)ROUND(fVar1 * 100.0),iVar45,iVar23,iVar19,
                         SUB84(local_18c,0),uVar57,local_154,iVar17,local_178 / local_17c,
                         local_1dc / local_1c8,local_1e8,local_1ec,local_1e4);
            dVar62 = (double)CONCAT44(iVar23,iVar45);
          }
        }
        fflush(_File);
        FUN_0053cd84(piVar44,piVar44[8],piVar44[9]);
        ppiVar46 = &local_70;
        for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
          *(undefined1 *)ppiVar46 = 0;
          ppiVar46 = (int **)((int)ppiVar46 + 1);
        }
        if (DAT_02809548 == 7) {
          if (*(int *)(local_168 + 0x48) == 0) {
            if (DAT_02182dcc <= DAT_01a9b9b8 + 0x31) {
              if (DAT_01a9b9b8 <= DAT_02182dcc) {
                iVar17 = DAT_02809524 + (uint)(0xffe00000 < DAT_02809520);
                if ((iVar17 <= *(int *)(iVar16 + 0x24)) &&
                   ((iVar17 < *(int *)(iVar16 + 0x24) ||
                    (DAT_02809520 + 0x1fffff < *(uint *)(iVar16 + 0x20))))) goto LAB_00539144;
              }
              goto LAB_00538969;
            }
LAB_00539144:
            pcVar12 = "got cpy smart end point";
LAB_0053914b:
            puts(pcVar12);
            fflush(_File);
            local_1b4 = local_1c8;
          }
          else {
            if (DAT_02182dc8 <= DAT_01a9b9b8 + 4) goto LAB_00538969;
            puts("got enc smart end point");
            fflush(_File);
            local_1b4 = local_1c8;
          }
        }
        else {
LAB_00538969:
          if ((0 < DAT_02809208) &&
             (iVar17 = FUN_005d2c88(piVar15,*(undefined4 *)(*piVar15 + 0x38),DAT_02809238),
             iVar17 != 0)) {
            pcVar12 = "time on end point";
            goto LAB_0053914b;
          }
          if (DAT_021ba400 != 1) {
            if (DAT_021ba3fc == 1) {
              DAT_021ba3f4 = 1;
              if (local_1c0 == 0) {
                while (DAT_021ba400 != 1) {
                  if (DAT_021ba3fc == 0) goto LAB_0053a81f;
                  FUN_005a3894(10000);
                }
              }
              else {
                while (DAT_021ba400 != 1) {
                  if (DAT_021ba3fc == 0) goto LAB_0053a81f;
                  FUN_005a3894(10000);
                  (**(code **)(local_1c0 + 0x20))();
                }
              }
              DAT_021ba3f4 = 0;
              DAT_02182df4 = 1;
            }
            goto LAB_005389bc;
          }
          puts("user cancelled encoding");
          DAT_02182df4 = 1;
          local_1b4 = local_1c8;
        }
      }
    }
  }
  goto LAB_00538e1c;
LAB_00537d90:
  DAT_02182e24 = DAT_02182e20;
  if (DAT_02182e20 == (float *)0x0) goto LAB_00537e09;
  if ((double)DAT_02182e20[1] <= dVar59) {
    DAT_02182e28 = 0;
    do {
      if (*(short *)(DAT_02182e24 + 3) == 1) {
        DAT_02182e28 = (ushort)(DAT_02182e28 == 0);
        DAT_02182e24 = (float *)DAT_02182e24[4];
      }
      else {
        DAT_02182e24 = (float *)DAT_02182e24[4];
      }
      if (DAT_02182e24 == (float *)0x0) {
        DAT_02182e24 = (float *)0x0;
        goto LAB_00537e09;
      }
    } while ((double)DAT_02182e24[1] <= dVar59);
  }
  goto LAB_00537c2c;
LAB_0053a81f:
  DAT_021ba3f4 = 0;
LAB_005389bc:
  if (DAT_02182df4 != 0) {
    local_1b4 = local_1c8;
    goto LAB_00538e1c;
  }
  if ((10 < DAT_02182e3c) && (DAT_021456e0 == 0)) {
    fVar53 = (float10)DAT_02182db8;
    if ((float10)0.001 < (float10)_DAT_028091f0 - (float10)_DAT_02809530) {
      fVar53 = (float10)(float)(fVar53 + ((float10)*(double *)(DAT_02809238 + 0x10) -
                                         (float10)_DAT_02809530));
    }
    if (DAT_02182db4 != (code *)0x0) {
      (*DAT_02182db4)(local_190,DAT_02182d84,(float)fVar53);
    }
    DAT_02182e3c = 0;
  }
  DAT_02182e3c = DAT_02182e3c + 1;
  local_1b4 = local_1c8;
  if (DAT_02182e30 != 0) goto LAB_0053bba8;
  goto LAB_00537bc1;
LAB_0053bba8:
LAB_00538e1c:
  printf("end of %d loop of convert\n",local_1a8);
  fflush(_File);
  _DAT_02182dc0 = _DAT_02182dc0 + *(double *)(DAT_02809238 + 0x10);
  if (DAT_021456e0 == 0) {
    DAT_02182db8 = (float)(((float10)_DAT_028091f0 - (float10)_DAT_02809530) + (float10)DAT_02182db8
                          );
  }
  if ((DAT_02182df4 != 0) || (local_1a8 = local_1a8 + 1, *(int *)(iVar32 + local_1a8 * 8) == 0)) {
    FUN_0052f304(iVar13);
    FUN_0052f304(iVar13);
    if (piVar44[0x125] != 0) {
      FUN_0053cca8(0x16,4,"\nFlushing video frames.\n");
      iVar16 = piVar44[0x125];
      if (*(int *)(iVar16 + 0x114) == 0) {
        FUN_0053cca8(0x16,2,"Filters have not been configured! Empty file?\n");
      }
      else {
        (**(code **)(iVar16 + 8))(iVar16,0xd,0);
      }
    }
    if ((local_160 != 0) && (*(code **)(local_160 + 0x54) != (code *)0x0)) {
      (**(code **)(local_160 + 0x54))(local_160);
    }
    if (*(code **)(DAT_02182e08 + 0xcc) != (code *)0x0) {
      (**(code **)(DAT_02182e08 + 0xcc))(DAT_02182e08);
    }
    iVar17 = DAT_02182e08;
    iVar16 = *(int *)(DAT_02182e08 + 0xbc);
    lVar9 = *(longlong *)(iVar16 + 0x30);
    uVar33 = *(uint *)(iVar16 + 0x24);
    uVar35 = *(uint *)(iVar16 + 0x28);
    iStack_148 = (int)((ulonglong)lVar9 >> 0x20);
    local_14c = (uint)lVar9;
    if ((lVar9 < 0) ||
       (((iStack_148 < 1 && (local_14c == 0)) ||
        ((int)(-(uint)(uVar35 < local_14c) - iStack_148) < 0)))) {
      FUN_00559924(iVar16,0,0);
      iVar17 = DAT_02182e08;
    }
    else {
      *(uint *)(iVar16 + 0x24) = uVar35 - local_14c;
    }
    if (*(code **)(iVar17 + 200) != (code *)0x0) {
      (**(code **)(iVar17 + 200))(iVar17);
    }
    if (DAT_01a9702c == 1) {
      fVar53 = (float10)*(double *)(local_168 + 0x10);
      if ((float10)100.0 < fVar53) {
        uVar41 = uVar33 + local_14c;
        uVar42 = uVar41 - uVar35;
        iVar16 = (iStack_148 + (uint)CARRY4(uVar33,local_14c)) - (uint)(uVar41 < uVar35);
        local_13c = CONCAT44(-(uint)(0x28a00000 < uVar42) - iVar16,0x28a00000 - uVar42);
        FUN_0053cca8(0x16,4,"Recommended video bitrate for %s CD: %d\n","650MB",
                     (int)ROUND(((float10)(longlong)local_13c / fVar53) / (float10)125.0));
        local_13c = CONCAT44(-(uint)(0x2bc00000 < uVar42) - iVar16,0x2bc00000 - uVar42);
        FUN_0053cca8(0x16,4,"Recommended video bitrate for %s CD: %d\n","700MB",
                     (int)ROUND(((double)(longlong)local_13c / *(double *)(local_168 + 0x10)) /
                                125.0));
        local_13c = CONCAT44(-(uint)(0x32000000 < uVar42) - iVar16,0x32000000 - uVar42);
        FUN_0053cca8(0x16,4,"Recommended video bitrate for %s CD: %d\n","800MB",
                     (int)ROUND(((double)(longlong)local_13c / *(double *)(local_168 + 0x10)) /
                                125.0));
        local_13c = CONCAT44(-(uint)(0x51400000 < uVar42) - iVar16,0x51400000 - uVar42);
        FUN_0053cca8(0x16,4,"Recommended video bitrate for %s CD: %d\n","2 x 650MB",
                     (int)ROUND(((double)(longlong)local_13c / *(double *)(local_168 + 0x10)) /
                                125.0));
        local_13c = CONCAT44(-(uint)(0x57800000 < uVar42) - iVar16,0x57800000 - uVar42);
        FUN_0053cca8(0x16,4,"Recommended video bitrate for %s CD: %d\n","2 x 700MB",
                     (int)ROUND(((double)(longlong)local_13c / *(double *)(local_168 + 0x10)) /
                                125.0));
        local_13c = CONCAT44(-(uint)(0x64000000 < uVar42) - iVar16,0x64000000 - uVar42);
        FUN_0053cca8(0x16,4,"Recommended video bitrate for %s CD: %d\n","2 x 800MB",
                     (int)ROUND(((double)(longlong)local_13c / *(double *)(local_168 + 0x10)) /
                                125.0));
        fVar53 = (float10)*(double *)(local_168 + 0x10);
      }
    }
    else {
      fVar53 = (float10)*(double *)(local_168 + 0x10);
    }
    fVar54 = (float10)*(longlong *)(local_168 + 0x18) / fVar53;
    iVar16 = local_28;
    FUN_0053cca8(0x16,4,
                 "\nVideo stream: %8.3f kbit/s  (%d B/s)  size: %I64u bytes  %5.3f secs  %d frames\n"
                 ,(double)(float)((fVar54 * (float10)8.0) / (float10)1000.0),(int)ROUND(fVar54),
                 *(undefined4 *)(local_168 + 0x18),*(undefined4 *)(local_168 + 0x1c),
                 (double)(float)fVar53,local_28);
    if (puVar36 != (undefined4 *)0x0) {
      fVar53 = (float10)*(longlong *)(local_15c + 0x18) / (float10)*(double *)(local_15c + 0x10);
      FUN_0053cca8(0x16,4,"\nAudio stream: %8.3f kbit/s  (%d B/s)  size: %I64u bytes  %5.3f secs\n",
                   (double)(float)((fVar53 * (float10)(double)(float10)8.0) /
                                  (float10)(double)(float10)1000.0),(int)ROUND(fVar53),
                   *(undefined4 *)(local_15c + 0x18),*(undefined4 *)(local_15c + 0x1c),
                   (double)(float)*(double *)(local_15c + 0x10),iVar16);
    }
    if (local_15c != 0) {
      if (*(void **)(local_15c + 0x84) != (void *)0x0) {
        free(*(void **)(local_15c + 0x84));
        *(undefined4 *)(local_15c + 0x84) = 0;
      }
      if (*(void **)(local_15c + 0x24) != (void *)0x0) {
        free(*(void **)(local_15c + 0x24));
        *(undefined4 *)(local_15c + 0x24) = 0;
      }
    }
    if (local_160 != 0) {
      FUN_0040b074(local_160);
    }
    if (*(void **)(local_168 + 0x88) != (void *)0x0) {
      free(*(void **)(local_168 + 0x88));
      *(undefined4 *)(local_168 + 0x88) = 0;
    }
    if ((*(int *)(local_168 + 0x24) != 0) && (*(int *)(local_168 + 0x48) != 0)) {
      *(undefined4 *)(local_168 + 0x24) = 0;
    }
    (**(code **)(DAT_02182e08 + 0xd4))(local_15c);
    (**(code **)(DAT_02182e08 + 0xd4))(local_168);
    if (*(int *)(DAT_02182e08 + 0xbc) != 0) {
      FUN_0055b1c8(*(int *)(DAT_02182e08 + 0xbc));
    }
    FUN_004e1924(DAT_02182e08,DAT_02182d50);
    if (DAT_02182d50 == 5) {
      DeleteFileA("dummy.rm9");
    }
    if (puVar36 != (undefined4 *)0x0) {
      FUN_0040cf48(puVar36);
    }
    FUN_004109d4(piVar44);
    FUN_004d9d04(piVar15);
    FUN_0055b1c8(iVar14);
    if (iVar13 != 0) {
      FUN_0052f0cc(iVar13);
    }
    if (local_19c != (uint *)0x0) {
      FUN_00413bf0(local_19c);
    }
    if (local_1ac != (int *)0x0) {
      FUN_004270e0(local_1ac[0x125]);
      local_1ac[0x126] = 0;
      free(local_1ac);
    }
    if (local_1c0 != 0) {
      (**(code **)(local_1c0 + 0x24))();
    }
    FUN_004fd8fc();
    FUN_005b1724();
    _DAT_02182dc0 = 0.0;
    if (DAT_021821d4 != 0) {
      FUN_005562dc(DAT_021821d4);
    }
    DAT_021821d4 = 0;
    if (DAT_021821d0 != 0) {
      FUN_0054c4cc(DAT_021821d0);
    }
    DAT_021821d0 = 0;
    if (DAT_02183aa0 != 0) {
      FUN_005535a8(DAT_02183aa0);
      DAT_02183aa0 = 0;
    }
    DAT_021821cc = 0;
    FUN_005c9e48();
    puts("end of one convert task");
    fflush(_File);
    FUN_0054438c(iVar32);
    remove("divx2pass.log");
    FUN_005b127c();
    return DAT_02182df4;
  }
  iVar16 = piVar44[0x125];
  if (iVar16 != 0) {
    iVar17 = *(int *)(iVar16 + 0x124);
    while (iVar19 = iVar17, iVar19 != 0) {
      if (*(int *)(iVar19 + 0x124) == 0) {
        *(undefined4 *)(iVar16 + 0x124) = 0;
        goto LAB_00538eca;
      }
      iVar16 = iVar19;
      iVar17 = *(int *)(iVar19 + 0x124);
    }
    piVar44[0x125] = 0;
  }
LAB_00538eca:
  if (puVar36 != (undefined4 *)0x0) {
    FUN_0040cf48(puVar36);
  }
  FUN_004109d4(piVar44);
  FUN_004d9d04(piVar15);
  FUN_0055b1c8(iVar14);
  DAT_02182e30 = 0;
  FUN_0052f304(DAT_02182df8);
  if (local_19c != (uint *)0x0) {
    FUN_00413bf0(local_19c);
  }
  if (local_1ac != (int *)0x0) {
    FUN_004270e0(local_1ac[0x125]);
    local_1ac[0x126] = 0;
    free(local_1ac);
  }
  if (local_1c0 != 0) {
    (**(code **)(local_1c0 + 0x24))();
  }
  FUN_004fd8fc();
  FUN_005b1724();
  if (DAT_021821d4 != 0) {
    FUN_005562dc(DAT_021821d4);
  }
  DAT_021821d4 = 0;
  if (DAT_021821d0 != 0) {
    FUN_0054c4cc(DAT_021821d0);
  }
  DAT_021821d0 = 0;
  if (DAT_02183aa0 != 0) {
    FUN_005535a8(DAT_02183aa0);
    DAT_02183aa0 = 0;
  }
  DAT_021821cc = 0;
  FUN_005c9e48();
  local_1e0 = local_1e0 + 0x1b8;
  goto LAB_00536c8d;
}


