/* FUN_005cb288 @ 005cb288  depth=0 */
/*   str: myself */
/*   str: -font */
/*   str: directx */
/*   str: d:\tdj.mpg */
/*   str: direct3d: */
/*   str: direct3d: */
/*   str: vobsub */
/*   str: Cannot load subtitles: %s\n */
/*   str: sub_forced_only */
/*   str: open_stream */
/*   str: demux_open */
/*   str: demux_open2 */
/*   str: video_read_properties */
/*   str: Video: Cannot read properties.\n */
/*   str: [V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n */
/*   str: width %d\n */
/*   str: height %d\n */
/*   str: fps %f\n */
/*   str: FPS not specified in the header or invalid, use the -fps option.\n */
/*   str: audio only */
/*   str: read_subtitles_file */
/*   str: ID_FILENAME=%s\n */
/*   str: ID_DEMUXER=%s\n */
/*   str: ID_VIDEO_FORMAT=%.4s\n */
/*   str: ID_VIDEO_FORMAT=0x%08X\n */
/*   str: ID_VIDEO_BITRATE=%d\n */
/*   str: ID_VIDEO_WIDTH=%d\n */
/*   str: ID_VIDEO_HEIGHT=%d\n */
/*   str: ID_VIDEO_FPS=%5.3f\n */
/*   str: ID_VIDEO_ASPECT=%1.4f\n */
/*   str: ID_AUDIO_FORMAT=%.4s\n */
/*   str: ID_AUDIO_FORMAT=%d\n */
/*   str: ID_AUDIO_BITRATE=%d\n */
/*   str: ID_AUDIO_RATE=%d\n */
/*   str: ID_AUDIO_NCH=%d\n */
/*   str: preinit_libvo */
/*   str: Error opening/initializing the selected video_out (-vo) device.\n */
/*   str: init_video_filters */
/*   str: _oldargs_ */
/*   str: _oldargs_ */
/*   str: _oldargs_ */
/*   str: scale */
/*   str: blackframe */
/*   str: init_video_codec */
/*   str: ID_VIDEO_CODEC=%s\n */
/*   str: AutoQ: setting quality to %d.\n */
/*   str: init_vo */
/*   str: ID_AUDIO_CODEC=%s\n */
/*   str: av_init */
/*   str: Audio: no sound\n */
/*   str: Freeing %d unused audio chunks.\n */
/*   str: Video: no video\n */
/*   str: Video: no video\n */
/*   str: Freeing %d unused video chunks.\n */
/*   str: FPS forced to be %5.3f  (ftime: %5.3f).\n */
/*   str: init index failed */
/*   str: 98:32 */
/*   str: -1:-1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005cb288(char *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined *_Memory;
  int *piVar12;
  undefined *puVar13;
  uint uVar14;
  uint uVar15;
  char *_Source;
  undefined4 *puVar16;
  int *piVar17;
  undefined **ppuVar18;
  undefined4 *puVar19;
  char **ppcVar20;
  double dVar21;
  double local_a4;
  char local_5c [32];
  char local_3c [16];
  char *local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  if (DAT_021ba3f0 != 0) {
    return 1;
  }
  FUN_0052f1e4(DAT_028095d8);
  if (DAT_021ba410 == 0) {
    pcVar8 = "direct3d:";
    pcVar9 = local_5c;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    _itoa(param_2,local_3c,10);
    strcat(local_5c,local_3c);
  }
  FUN_00544904(DAT_028095d8,6);
  puVar13 = PTR_DAT_01a9ba00;
  local_20[0] = 0;
  DAT_021ba460 = param_1;
  *(undefined4 *)(PTR_DAT_01a9ba00 + 0x18) = 0;
  *(undefined4 *)(puVar13 + 0x28) = 0xffffffff;
  *(undefined4 *)(puVar13 + 0x2c) = 0xffffffff;
  *(undefined4 *)(puVar13 + 0x30) = 0xffffffff;
  DAT_021ba45c = "vobsub";
  if (DAT_02183c10 == 0) {
    if ((DAT_01a97178 == 0) || (param_1 == (char *)0x0)) {
      iVar5 = DAT_021821d4;
      goto LAB_005cb875;
    }
    pcVar8 = _strdup(param_1);
    pcVar9 = strrchr(pcVar8,0x2e);
    pcVar10 = strrchr(pcVar8,0x2f);
    if (pcVar10 == (char *)0x0) {
      pcVar10 = strrchr(pcVar8,0x5c);
    }
    if ((pcVar9 != (char *)0x0) && ((pcVar10 == (char *)0x0 || (pcVar10 < pcVar9)))) {
      *pcVar9 = '\0';
    }
    DAT_021821d4 = FUN_00554890(pcVar8,0,0,&DAT_021821d0);
    if ((DAT_021821d4 == 0) && (pcVar9 = (char *)FUN_00545150(&DAT_01cafa69), pcVar9 != (char *)0x0)
       ) {
      pcVar10 = strrchr(pcVar8,0x2f);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = strrchr(pcVar8,0x5c);
        _Source = pcVar8;
        if (pcVar10 != (char *)0x0) goto LAB_005cc5e8;
      }
      else {
LAB_005cc5e8:
        _Source = pcVar10 + 1;
      }
      uVar14 = 0xffffffff;
      pcVar10 = pcVar9;
      do {
        if (uVar14 == 0) break;
        uVar14 = uVar14 - 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      uVar15 = 0xffffffff;
      pcVar10 = _Source;
      do {
        if (uVar15 == 0) break;
        uVar15 = uVar15 - 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      pcVar9 = realloc(pcVar9,(~uVar14 - 1) + ~uVar15);
      strcat(pcVar9,_Source);
      DAT_021821d4 = FUN_00554890(pcVar9,0,0,&DAT_021821d0);
      free(pcVar9);
    }
    iVar5 = DAT_021821d4;
    free(pcVar8);
LAB_005cb875:
    if (iVar5 != 0) goto LAB_005cb3ab;
  }
  else {
    iVar5 = FUN_00554890(DAT_02183c10,0,1,&DAT_021821d0);
    DAT_021821d4 = iVar5;
    if (iVar5 == 0) {
      uVar11 = FUN_0053cab0(DAT_02183c10);
      FUN_0053cca8(1,1,"Cannot load subtitles: %s\n",uVar11);
      iVar5 = DAT_021821d4;
      goto LAB_005cb875;
    }
LAB_005cb3ab:
    DAT_021ba3f0 = DAT_021ba3f0 | 0x100;
    FUN_00556470(iVar5,0);
    FUN_0052b7bc("sub_forced_only",2,&DAT_021ba464,PTR_DAT_01a9ba00);
    puVar13 = PTR_DAT_01a9ba00;
    iVar5 = *(int *)(PTR_DAT_01a9ba00 + 0x18);
    *(int *)(PTR_DAT_01a9ba00 + 0x2c) = iVar5;
    iVar6 = FUN_0055637c(DAT_021821d4);
    *(int *)(puVar13 + 0x18) = iVar6 + iVar5;
  }
  DAT_021ba468 = 0;
  DAT_021ba43c = (int *)0x0;
  if (DAT_021ba454 != 0) {
    DAT_021ba454 = 0;
  }
  if (DAT_021ba46c != 0) {
    DAT_021ba46c = 0;
  }
  DAT_021ba44c = 0;
  DAT_021ba450 = (undefined4 *)0x0;
  DAT_021ba45c = "open_stream";
  DAT_021ba468 = FUN_0055a24c(DAT_021ba460,0,local_20);
  if (DAT_021ba468 == 0) {
    FUN_0052f304(DAT_028095d8);
    FUN_005c8afc();
    return 1;
  }
  DAT_021ba3f0 = DAT_021ba3f0 | 0x40;
  DAT_021ba470 = FUN_0055a24c(DAT_021ba460,0,local_20);
  if (DAT_021ba470 == 0) goto LAB_005cb7bc;
  DAT_021ba45c = "demux_open";
  DAT_021ba43c = (int *)FUN_004da90c(DAT_021ba468,local_20[0],DAT_01a9bb60,0xffffffff,DAT_01a9bb64,
                                     DAT_021ba460);
  if (DAT_021ba43c == (int *)0x0) goto LAB_005cb7bc;
  DAT_021ba3f0 = DAT_021ba3f0 | 0x200;
  if (DAT_01a9b9b0 != 0) {
    iVar5 = DAT_021ba43c[0x1c];
    if (iVar5 == 0) goto LAB_005cb7bc;
    puVar16 = *(undefined4 **)(iVar5 + 0x68);
    if (puVar16 == (undefined4 *)0x0) goto LAB_005cb7bc;
    iVar6 = DAT_021ba43c[0x19];
    DAT_021ba450 = puVar16;
    DAT_021ba46c = iVar5;
    if (iVar6 == 0x1d) {
      iVar5 = puVar16[2];
      if (((((iVar5 != 0) && (iVar5 != 0x10000005)) && (iVar5 != 0x10000002)) &&
          (iVar5 != 0x43564548)) || ((DAT_01a9b9b0 == 2 && (1 < DAT_01a9b9b4 - 1U))))
      goto LAB_005cb7bc;
    }
    else if (iVar6 == 2) {
      if ((puVar16[2] != 0) && (puVar16[2] != 0x10000002)) goto LAB_005cb7bc;
    }
    else if ((iVar6 != 7) ||
            (((((iVar5 = puVar16[2], iVar5 != 0 && (iVar5 != 0x31766568)) && (iVar5 != 0x31637668))
              && (iVar5 != 0x31637661)) ||
             (((DAT_01a9b9b0 == 2 && (DAT_01a9b9b4 != 1)) && (DAT_01a9b9b4 != 3))))))
    goto LAB_005cb7bc;
  }
  DAT_021ba440 = (int *)FUN_004da90c(DAT_021ba470,local_20[0],DAT_01a9bb60,0xffffffff,DAT_01a9bb64,
                                     DAT_021ba460);
  if (DAT_021ba440 == (int *)0x0) goto LAB_005cb7bc;
  if (*(int *)(*DAT_021ba440 + 0x38) != 0) {
    if ((DAT_021ba440[0x1a] == 0) &&
       (pcVar4 = *(code **)(*DAT_021ba440 + 0x48), pcVar4 != (code *)0x0)) {
      (*pcVar4)(DAT_021ba440,0,0);
    }
    if (((DAT_021ba43c[0x1a] == 0) && (DAT_021ba440[0x1a] != 0)) &&
       (*(code **)(*DAT_021ba43c + 0x48) != (code *)0x0)) {
      (**(code **)(*DAT_021ba43c + 0x48))(DAT_021ba43c,DAT_021ba440,(int)DAT_021ba440 >> 0x1f);
    }
  }
  piVar12 = DAT_021ba43c;
  puVar13 = PTR_DAT_01a9ba00;
  if ((DAT_021ba43c[0x19] == 0x2f) || (DAT_021ba43c[0x19] == 2)) {
    iVar5 = *(int *)(PTR_DAT_01a9ba00 + 0x18);
    iVar6 = *(int *)(PTR_DAT_01a9ba00 + 0x30);
  }
  else {
    iVar6 = *(int *)(PTR_DAT_01a9ba00 + 0x18);
    *(int *)(PTR_DAT_01a9ba00 + 0x30) = iVar6;
    iVar5 = -1;
    iVar7 = 0;
    do {
      if (piVar12[iVar7 + 0x21e] != 0) {
        iVar3 = *(int *)(piVar12[iVar7 + 0x21e] + 0x3c);
        if (iVar5 < iVar3) {
          iVar5 = iVar3;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x100);
    iVar5 = iVar5 + 1 + iVar6;
    *(int *)(puVar13 + 0x18) = iVar5;
  }
  if (iVar5 <= iVar6 + DAT_01a9bb64) {
    *(int *)(puVar13 + 0x18) = iVar6 + DAT_01a9bb64 + 1;
  }
  DAT_021ba45c = "demux_open2";
  DAT_021ba454 = piVar12[0x1b];
  DAT_021ba46c = piVar12[0x1c];
  DAT_021ba458 = piVar12[0x1d];
  FUN_0053d550(piVar12,DAT_01a9bb60,0);
  FUN_0053d550(DAT_021ba440,DAT_01a9bb60,0);
  DAT_021ba44c = *(int *)(DAT_021ba454 + 0x68);
  DAT_021ba450 = *(undefined4 **)(DAT_021ba46c + 0x68);
  if (DAT_021ba450 == (undefined4 *)0x0) goto LAB_005cb6f8;
  DAT_021ba45c = "video_read_properties";
  iVar5 = FUN_00506664(DAT_021ba450);
  if (iVar5 == 0) {
    pcVar8 = "Video: Cannot read properties.\n";
LAB_005cb6ce:
    FUN_0053cca8(1,1,pcVar8);
    *(undefined4 *)(DAT_021ba46c + 0x68) = 0;
    DAT_021ba450 = (undefined4 *)0x0;
LAB_005cb6f8:
    FUN_0053cca8(1,0,"Video: no video\n");
    FUN_005c8afc();
    return 1;
  }
  FUN_0053cca8(1,6,"[V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n",
               DAT_021ba43c[0x19],DAT_021ba450[2],DAT_021ba450[0x121],DAT_021ba450[0x122],
               (double)(float)DAT_021ba450[0x11b],(double)(float)DAT_021ba450[0x11c]);
  fVar1 = (float)DAT_021ba450[0x11b];
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
    DAT_021ba450[0x11b] = 0x41c80000;
  }
  printf("width %d\n",DAT_02806d84);
  printf("height %d\n",DAT_02806d88);
  printf("fps %f\n",(double)_DAT_02806d94);
  puVar16 = DAT_021ba450;
  _DAT_02182238 = _DAT_02183be8;
  if ((byte)(_DAT_02183be8 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02183be8) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_02183be8 == 0.0) << 0xe) >> 8)) == 0x40) {
    _DAT_02182238 = (float)DAT_021ba450[0x11b];
    if ((byte)(_DAT_02182238 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02182238) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_02182238 == 0.0) << 0xe) >> 8)) == 0x40) {
      pcVar8 = "FPS not specified in the header or invalid, use the -fps option.\n";
      goto LAB_005cb6ce;
    }
  }
  else {
    DAT_021ba450[0x11b] = _DAT_02183be8;
    puVar16[0x11c] = 1.0 / _DAT_02182238;
  }
  puVar19 = *(undefined4 **)(DAT_021ba440[0x1c] + 0x68);
  for (iVar5 = 0x138; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar19 = *puVar16;
    puVar16 = puVar16 + 1;
    puVar19 = puVar19 + 1;
  }
  fflush((FILE *)(_iob_exref + 0x20));
  if (DAT_021ba450 == (undefined4 *)0x0) {
    pcVar8 = "audio only";
  }
  else {
    FUN_004db44c(DAT_021ba43c);
    if ((DAT_021821d0 == 0) && ((DAT_021ba43c[0x19] == 0x2f || (DAT_021ba43c[0x19] == 2)))) {
      FUN_0053f530();
    }
    if (DAT_021ba450 == (undefined4 *)0x0) {
      local_a4 = 25.0;
    }
    else {
      local_a4 = (double)(float)DAT_021ba450[0x11b];
    }
    DAT_021ba45c = "read_subtitles_file";
    if ((DAT_02183c04 != (int *)0x0) && (iVar5 = *DAT_02183c04, iVar5 != 0)) {
      iVar6 = 4;
      do {
        FUN_0053f394(iVar5,local_a4,0);
        iVar5 = *(int *)((int)DAT_02183c04 + iVar6);
        iVar6 = iVar6 + 4;
      } while (iVar5 != 0);
    }
    if (DAT_01a97178 != 0) {
      _Memory = (undefined *)FUN_00545150(&DAT_01cafa69);
      puVar13 = _Memory;
      if (_Memory == (undefined *)0x0) {
        puVar13 = &DAT_01cafa13;
      }
      piVar12 = (int *)FUN_00551fb0(puVar13,DAT_021ba460);
      free(_Memory);
      iVar5 = *piVar12;
      if (iVar5 != 0) {
        piVar17 = piVar12;
        do {
          FUN_0053f394(iVar5,local_a4,1);
          free((void *)*piVar17);
          iVar5 = piVar17[1];
          piVar17 = piVar17 + 1;
        } while (iVar5 != 0);
      }
      free(piVar12);
    }
    puVar13 = PTR_DAT_01a9ba00;
    piVar12 = (int *)(PTR_DAT_01a9ba00 + 0x24);
    if (*piVar12 < 1) {
      iVar5 = *(int *)(PTR_DAT_01a9ba00 + 0x18);
    }
    else {
      piVar17 = (int *)(PTR_DAT_01a9ba00 + 0x18);
      *(int *)(PTR_DAT_01a9ba00 + 0x28) = *piVar17;
      iVar5 = *piVar17 + *piVar12;
      *(int *)(puVar13 + 0x18) = iVar5;
    }
    if ((iVar5 != 0) && (FUN_005c8a34(), DAT_02183aa0 != 0)) {
      switch(DAT_02183be0) {
      case 3:
        FUN_005526a0(DAT_02183aa0);
        break;
      case 4:
        FUN_00552af8(DAT_02183aa0,DAT_021ba450[0x11b]);
        break;
      case 6:
        FUN_005527f4(DAT_02183aa0,DAT_021ba450[0x11b]);
        break;
      case 7:
        FUN_00552df4(DAT_02183aa0,DAT_021ba450[0x11b]);
        break;
      case 8:
        FUN_00552fdc(DAT_02183aa0,DAT_021ba450[0x11b]);
        break;
      case 9:
        FUN_0055332c(DAT_02183aa0,DAT_021ba450[0x11b]);
      }
    }
    FUN_0053cca8(0x29,4,"ID_FILENAME=%s\n",DAT_021ba460);
    dVar21 = (double)(ulonglong)*(uint *)(*DAT_021ba43c + 4);
    FUN_0053cca8(0x29,4,"ID_DEMUXER=%s\n",*(uint *)(*DAT_021ba43c + 4));
    if (DAT_021ba450 != (undefined4 *)0x0) {
      if ((uint)DAT_021ba450[2] < 0x20202020) {
        FUN_0053cca8(0x29,4,"ID_VIDEO_FORMAT=0x%08X\n",DAT_021ba450[2]);
      }
      else {
        FUN_0053cca8(0x29,4,"ID_VIDEO_FORMAT=%.4s\n",DAT_021ba450 + 2);
      }
      FUN_0053cca8(0x29,4,"ID_VIDEO_BITRATE=%d\n",DAT_021ba450[0x120] << 3);
      FUN_0053cca8(0x29,4,"ID_VIDEO_WIDTH=%d\n",DAT_021ba450[0x121]);
      FUN_0053cca8(0x29,4,"ID_VIDEO_HEIGHT=%d\n",DAT_021ba450[0x122]);
      FUN_0053cca8(0x29,4,"ID_VIDEO_FPS=%5.3f\n",(double)(float)DAT_021ba450[0x11b]);
      dVar21 = (double)(float)DAT_021ba450[0x11d];
      FUN_0053cca8(0x29,4,"ID_VIDEO_ASPECT=%1.4f\n",dVar21);
    }
    if (DAT_021ba44c != 0) {
      if (*(uint *)(DAT_021ba44c + 8) < 0x20202020) {
        FUN_0053cca8(0x29,4,"ID_AUDIO_FORMAT=%d\n",*(uint *)(DAT_021ba44c + 8));
      }
      else {
        FUN_0053cca8(0x29,4,"ID_AUDIO_FORMAT=%.4s\n",DAT_021ba44c + 8);
      }
      FUN_0053cca8(0x29,4,"ID_AUDIO_BITRATE=%d\n",*(int *)(DAT_021ba44c + 0x58) << 3);
      FUN_0053cca8(0x29,4,"ID_AUDIO_RATE=%d\n",*(undefined4 *)(DAT_021ba44c + 0x44));
      dVar21 = (double)(ulonglong)*(uint *)(DAT_021ba44c + 0x4c);
      FUN_0053cca8(0x29,4,"ID_AUDIO_NCH=%d\n",*(uint *)(DAT_021ba44c + 0x4c));
    }
    DAT_021ba45c = "preinit_libvo";
    DAT_021821f4 = 0;
    DAT_021ba444 = FUN_00515f9c(DAT_02183bf4);
    puVar16 = DAT_021ba450;
    if (DAT_021ba444 != 0) {
      DAT_021ba3f0 = DAT_021ba3f0 | 1;
      DAT_021ba45c = "init_video_filters";
      local_2c = "_oldargs_";
      local_24 = 0;
      local_28 = DAT_021ba444;
      uVar11 = FUN_00426354(0,&DAT_01cafd1e,&local_2c);
      puVar16[0x125] = uVar11;
      puVar16 = DAT_021ba450;
      iVar5 = DAT_021ba450[2];
      if ((((iVar5 == 0x44535644) || (iVar5 == 0x64737664)) || (iVar5 == 0x50435644)) ||
         (iVar5 == 0x70637664)) {
        ppuVar18 = &PTR_s__oldargs__01cb0100;
        ppcVar20 = &local_2c;
        for (iVar5 = 3; iVar5 != 0; iVar5 = iVar5 + -1) {
          *ppcVar20 = *ppuVar18;
          ppuVar18 = ppuVar18 + 1;
          ppcVar20 = ppcVar20 + 1;
        }
        uVar11 = FUN_00426354(puVar16[0x125],"scale",&local_2c);
        puVar16[0x125] = uVar11;
      }
      puVar16 = DAT_021ba450;
      if (DAT_021ba410 != 0) {
        ppuVar18 = &PTR_s__oldargs__01cb00ec;
        ppcVar20 = &local_2c;
        for (iVar5 = 3; iVar5 != 0; iVar5 = iVar5 + -1) {
          *ppcVar20 = *ppuVar18;
          ppuVar18 = ppuVar18 + 1;
          ppcVar20 = ppcVar20 + 1;
        }
        uVar11 = FUN_00426354(puVar16[0x125],"blackframe",&local_2c);
        puVar16[0x125] = uVar11;
      }
      puVar16 = DAT_021ba450;
      uVar11 = FUN_00427020(DAT_021ba450[0x125]);
      puVar16[0x125] = uVar11;
      DAT_021ba45c = "init_video_codec";
      FUN_00410b3c(DAT_021ba450,0,0);
      if (DAT_021ba450[3] == 0) {
        FUN_004270e0(DAT_021ba450[0x125]);
        DAT_021ba450[0x125] = 0;
        FUN_005c8afc();
        DAT_021ba450 = (undefined4 *)0x0;
        DAT_021ba46c = 0;
        return 1;
      }
      DAT_021ba3f0 = DAT_021ba3f0 | 0x800;
      if (DAT_021ba450[1] != 0) {
        uVar14 = *(uint *)(DAT_021ba450[1] + 0x380);
        dVar21 = (double)(ulonglong)uVar14;
        FUN_0053cca8(0x29,4,"ID_VIDEO_CODEC=%s\n",uVar14);
      }
      puVar16 = DAT_021ba450;
      DAT_021ba450[0x18] = 0;
      puVar16[0x19] = 0xc3e00000;
      puVar16[0x11a] = 0;
      puVar16[0x16] = 0;
      puVar16[0x11] = 0;
      puVar16[0x12] = 0;
      if (0 < (int)DAT_021ba474) {
        DAT_021ba478 = FUN_00410718(puVar16);
        if ((int)DAT_021ba474 <= (int)DAT_021ba478) {
          DAT_021ba478 = DAT_021ba474;
        }
        dVar21 = (double)(ulonglong)DAT_021ba478;
        DAT_021ba474 = DAT_021ba478;
        FUN_0053cca8(1,6,"AutoQ: setting quality to %d.\n",DAT_021ba478);
        FUN_004107b0(DAT_021ba450,DAT_021ba478);
      }
      DAT_021ba45c = "init_vo";
      if ((((byte)DAT_0214541c & 8) != 0) && (DAT_021821d0 != 0)) {
        FUN_0054c558(DAT_021821d0,DAT_021ba444);
      }
      if (DAT_021ba44c == 0) {
        iVar5 = 0;
      }
      else {
        dVar21 = 0.0;
        FUN_005d35a4(DAT_021ba454,&DAT_021ba44c,0,0,1);
        iVar5 = DAT_021ba44c;
        if ((DAT_021ba44c != 0) && (*(int *)(DAT_021ba44c + 4) != 0)) {
          uVar14 = *(uint *)(*(int *)(DAT_021ba44c + 4) + 0x380);
          dVar21 = (double)(ulonglong)uVar14;
          FUN_0053cca8(0x29,4,"ID_AUDIO_CODEC=%s\n",uVar14);
          iVar5 = DAT_021ba44c;
        }
      }
      puVar16 = DAT_021ba450;
      DAT_021ba45c = "av_init";
      if (DAT_021ba450 != (undefined4 *)0x0) {
        DAT_021ba450[0x10] = 0;
        DAT_021ba448 = DAT_021ba448 + (float)puVar16[4];
      }
      if (iVar5 == 0) {
        FUN_0053cca8(1,4,"Audio: no sound\n",dVar21);
        dVar21 = (double)(ulonglong)*(uint *)(DAT_021ba454 + 0x3c);
        FUN_0053cca8(1,6,"Freeing %d unused audio chunks.\n",*(uint *)(DAT_021ba454 + 0x3c));
        FUN_004d9be8(DAT_021ba454);
        puVar16 = DAT_021ba450;
      }
      else {
        if (0.0 <= _DAT_01a97140) {
          FUN_0053c32c(&DAT_028095dc,_DAT_01a97140,_DAT_01a97140);
          iVar5 = DAT_021ba44c;
          puVar16 = DAT_021ba450;
        }
        DAT_021ba448 = DAT_021ba448 - *(float *)(iVar5 + 0x10);
        *(double *)(PTR_DAT_01a9ba00 + 0x10) = (double)-DAT_021ba448;
      }
      if (puVar16 == (undefined4 *)0x0) {
        FUN_0053cca8(1,4,"Video: no video\n",dVar21);
        FUN_0053cca8(1,6,"Freeing %d unused video chunks.\n",*(undefined4 *)(DAT_021ba46c + 0x3c));
        FUN_004d9be8(DAT_021ba46c);
        *(undefined4 *)(DAT_021ba46c + 0x50) = 0xfffffffe;
        puVar16 = DAT_021ba450;
        if ((DAT_021ba450 == (undefined4 *)0x0) && (DAT_021ba44c == 0)) {
LAB_005cb7bc:
          FUN_005c8afc();
          return 1;
        }
      }
      fVar1 = _DAT_02183be8;
      if (((byte)(_DAT_02183be8 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02183be8) << 10) >> 8) |
                 (byte)((ushort)((ushort)(_DAT_02183be8 == 0.0) << 0xe) >> 8)) != 0x40) &&
         (puVar16 != (undefined4 *)0x0)) {
        puVar16[0x11b] = _DAT_02183be8;
        _DAT_02182238 = fVar1;
        puVar16[0x11c] = 1.0 / fVar1;
        FUN_0053cca8(1,4,"FPS forced to be %5.3f  (ftime: %5.3f).\n",(double)fVar1,
                     (double)(1.0 / fVar1));
      }
      DAT_02809238 = FUN_00410de0(0,0);
      puVar16 = &DAT_02809520;
      for (iVar5 = 0x58; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar16 = 0;
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      }
      puVar16 = &DAT_028091e0;
      for (iVar5 = 0x58; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar16 = 0;
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      }
      if (param_3 == (undefined4 *)0x0) {
        puVar16 = &DAT_028094c0;
        for (iVar5 = 0x4c; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar16 = 0;
          puVar16 = (undefined4 *)((int)puVar16 + 1);
        }
      }
      else {
        puVar16 = &DAT_028094c0;
        for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar16 = *param_3;
          param_3 = param_3 + 1;
          puVar16 = puVar16 + 1;
        }
      }
      if (*(int *)(*DAT_021ba43c + 0x38) == 0) {
        iVar5 = FUN_005b1618(DAT_021ba43c[4],DAT_021ba43c[5],DAT_021ba43c[6],DAT_021ba43c[7]);
      }
      else {
        iVar5 = FUN_005b1618(0,0,DAT_021ba43c[8],DAT_021ba43c[9]);
      }
      if (iVar5 == 0) {
        puts("init index failed");
        return 0;
      }
      return 0;
    }
    pcVar8 = "Error opening/initializing the selected video_out (-vo) device.\n";
    DAT_021ba444 = 0;
  }
  FUN_0053cca8(1,0,pcVar8);
  FUN_005c8afc();
  return 1;
}


