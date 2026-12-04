/* FUN_005c0dd8 @ 005c0dd8  depth=0 */
/*   str: open_stream %s ...\n */
/*   str: open_stream end */
/*   str: demux_open ... */
/*   str: demux_open end */
/*   str: Video: Cannot read properties.\n */
/*   str: [V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n */
/*   str: ID_FILENAME=%s\n */
/*   str: ID_DEMUXER=%s\n */
/*   str: No stream found.\n */
/*   str: ID_VIDEO_FORMAT=%.4s\n */
/*   str: ID_VIDEO_FORMAT=0x%08X\n */
/*   str: ID_VIDEO_BITRATE=%d\n */
/*   str: ID_VIDEO_WIDTH=%d\n */
/*   str: ID_VIDEO_HEIGHT=%d\n */
/*   str: ID_VIDEO_FPS=%5.3f\n */
/*   str: ID_VIDEO_ASPECT=%1.4f\n */
/*   str: myself */
/*   str: pnmThumbnail:address */
/*   str: format=bgr24 */
/*   str: scale=80:60 */
/*   str: pnmThumbnail: */
/*   str: pnmThumbnail: */
/*   str: scale= */
/*   str: scale= */
/*   str: Error opening/initializing the selected video_out (-vo) device.\n */
/*   str: _oldargs_ */
/*   str: ID_VIDEO_CODEC=%s\n */
/*   str: we got thumb */
/*   str: failed to get thumb */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005c0dd8(undefined4 param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  float fVar1;
  char cVar2;
  FILE *_File;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *_Value;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  double dVar15;
  double dVar16;
  char acStack_a5 [33];
  char local_84 [32];
  char *local_64;
  undefined **local_60;
  char *local_5c;
  undefined *local_58;
  char *local_54;
  undefined *local_50;
  char *local_4c;
  undefined4 local_48;
  char local_44 [16];
  char *local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  FUN_0052f1e4(DAT_028095d8);
  local_64 = "myself";
  local_60 = &PTR_LAB_006f7629_4_01cae7b8;
  local_5c = "pnmThumbnail:address";
  local_58 = &DAT_01cae7d1;
  local_54 = "format=bgr24";
  local_50 = &DAT_01cae7d1;
  local_4c = "scale=80:60";
  local_48 = 0;
  local_20[0] = 0;
  printf("open_stream %s ...\n",param_1);
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  iVar3 = FUN_0055a24c(param_1,0,local_20);
  puts("open_stream end");
  fflush(_File);
  if (iVar3 == 0) {
    return 1;
  }
  puts("demux_open ...");
  fflush(_File);
  piVar4 = (int *)FUN_004da90c(iVar3,local_20[0],0xffffffff,0xffffffff,0xffffffff,param_1);
  puts("demux_open end");
  fflush(_File);
  if (piVar4 == (int *)0x0) goto LAB_005c0fb2;
  if (DAT_01a9b9b0 == 0) {
    iVar8 = piVar4[0x1c];
    if (piVar4[0x19] == 0x30) {
      FUN_004d9724(iVar8);
    }
LAB_005c0f37:
    iVar12 = *(int *)(iVar8 + 0x68);
    if (iVar12 != 0) {
      iVar5 = FUN_00506664(iVar12);
      if (iVar5 != 0) {
        dVar16 = (double)*(float *)(iVar12 + 0x470);
        dVar15 = (double)*(float *)(iVar12 + 0x46c);
        uVar6 = *(undefined4 *)(iVar12 + 0x488);
        uVar14 = *(undefined4 *)(iVar12 + 0x484);
        uVar13 = *(undefined4 *)(iVar12 + 8);
        FUN_0053cca8(1,6,"[V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n",
                     piVar4[0x19],uVar13,uVar14,uVar6,dVar15,dVar16);
        _DAT_02182238 = *(float *)(iVar12 + 0x46c);
        if ((byte)(_DAT_02182238 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02182238) << 10) >> 8) |
                  (byte)((ushort)((ushort)(_DAT_02182238 == 0.0) << 0xe) >> 8)) == 0x40) {
          *(undefined4 *)(iVar12 + 0x46c) = 0x41c80000;
          _DAT_02182238 = 25.0;
        }
        fflush(_File);
        FUN_004db44c(piVar4);
        FUN_0053cca8(0x29,4,"ID_FILENAME=%s\n",param_1,uVar13,uVar14,uVar6,dVar15,dVar16);
        FUN_0053cca8(0x29,4,"ID_DEMUXER=%s\n",*(undefined4 *)(*piVar4 + 4));
        if (*(uint *)(iVar12 + 8) < 0x20202020) {
          FUN_0053cca8(0x29,4,"ID_VIDEO_FORMAT=0x%08X\n",*(uint *)(iVar12 + 8));
        }
        else {
          FUN_0053cca8(0x29,4,"ID_VIDEO_FORMAT=%.4s\n",iVar12 + 8);
        }
        FUN_0053cca8(0x29,4,"ID_VIDEO_BITRATE=%d\n",*(int *)(iVar12 + 0x480) << 3);
        FUN_0053cca8(0x29,4,"ID_VIDEO_WIDTH=%d\n",*(undefined4 *)(iVar12 + 0x484));
        FUN_0053cca8(0x29,4,"ID_VIDEO_HEIGHT=%d\n",*(undefined4 *)(iVar12 + 0x488));
        FUN_0053cca8(0x29,4,"ID_VIDEO_FPS=%5.3f\n",(double)*(float *)(iVar12 + 0x46c));
        FUN_0053cca8(0x29,4,"ID_VIDEO_ASPECT=%1.4f\n",(double)*(float *)(iVar12 + 0x474));
        fVar1 = *(float *)(iVar12 + 0x474);
        iVar8 = *param_3;
        iVar5 = *param_4;
        if (fVar1 <= 0.01) {
          fVar1 = (float)*(int *)(iVar12 + 0x484) / (float)*(int *)(iVar12 + 0x488);
        }
        if (0.01 < fVar1) {
          if (fVar1 < (float)iVar8 / (float)iVar5) {
            iVar7 = (int)ROUND((float)iVar5 * fVar1);
            if (iVar7 < 1) {
              iVar7 = 1;
            }
            if (iVar7 < iVar8) {
              *param_3 = iVar7;
              iVar5 = *param_4;
              iVar8 = iVar7;
            }
          }
          else {
            iVar7 = (int)ROUND((float)iVar8 / fVar1);
            if (iVar7 < 1) {
              iVar7 = 1;
            }
            if (iVar7 < iVar5) {
              *param_4 = iVar7;
              iVar8 = *param_3;
              iVar5 = iVar7;
            }
          }
        }
        _Value = malloc(iVar5 * iVar8 * 3);
        *param_2 = _Value;
        pcVar10 = "pnmThumbnail:";
        pcVar11 = local_84;
        for (iVar8 = 0xe; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        _itoa((int)_Value,local_44,10);
        strcat(local_84,local_44);
        local_5c = local_84;
        pcVar10 = "scale=";
        pcVar11 = acStack_a5 + 1;
        for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        _itoa(*param_3,local_44,10);
        strcat(acStack_a5 + 1,local_44);
        uVar9 = 0xffffffff;
        pcVar10 = acStack_a5 + 1;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        (local_84 + (~uVar9 - 0x21))[0] = ':';
        (local_84 + (~uVar9 - 0x21))[1] = '\0';
        _itoa(*param_4,local_44,10);
        strcat(acStack_a5 + 1,local_44);
        local_4c = acStack_a5 + 1;
        FUN_00544904(DAT_028095d8,7,&local_64);
        DAT_021821f4 = 0;
        iVar8 = FUN_00515f9c(DAT_02183bf4);
        if (iVar8 != 0) {
          local_34 = "_oldargs_";
          local_2c = 0;
          local_30 = iVar8;
          uVar6 = FUN_00426354(0,&DAT_01cae84f,&local_34);
          *(undefined4 *)(iVar12 + 0x494) = uVar6;
          uVar6 = FUN_00427020(uVar6);
          *(undefined4 *)(iVar12 + 0x494) = uVar6;
          FUN_00410b3c(iVar12,0,0);
          if (*(int *)(iVar12 + 0xc) == 0) {
            FUN_004270e0(*(undefined4 *)(iVar12 + 0x494));
            *(undefined4 *)(iVar12 + 0x494) = 0;
            FUN_004109d4(iVar12);
            FUN_004d9d04(piVar4);
            FUN_0055b1c8(iVar3);
            (**(code **)(iVar8 + 0x24))();
            FUN_0052f304(DAT_028095d8);
            return 1;
          }
          if (*(int *)(iVar12 + 4) != 0) {
            FUN_0053cca8(0x29,4,"ID_VIDEO_CODEC=%s\n",*(undefined4 *)(*(int *)(iVar12 + 4) + 0x380))
            ;
          }
          DAT_02809238 = FUN_00410de0(0,0);
          do {
            local_24 = 0;
            local_28 = 0;
            iVar5 = FUN_0050796c(iVar12,&local_24,&local_28,0);
            if (iVar5 < 0) {
              FUN_004109d4(iVar12);
              FUN_004d9d04(piVar4);
              FUN_0055b1c8(iVar3);
              (**(code **)(iVar8 + 0x24))();
              FUN_0052f304(DAT_028095d8);
              puts("failed to get thumb");
              fflush(_File);
              return 1;
            }
            iVar5 = FUN_00411268(iVar12,local_28,iVar5,0,*(undefined4 *)(iVar12 + 0x20),
                                 *(undefined4 *)(iVar12 + 0x24),1,0xffffffff);
          } while (iVar5 == 0);
          *param_5 = *(undefined4 *)(iVar12 + 0x484);
          *param_6 = *(undefined4 *)(iVar12 + 0x488);
          FUN_004109d4(iVar12);
          FUN_004d9d04(piVar4);
          FUN_0055b1c8(iVar3);
          (**(code **)(iVar8 + 0x24))();
          FUN_0052f304(DAT_028095d8);
          puts("we got thumb");
          fflush(_File);
          return 0;
        }
        FUN_0053cca8(1,0,"Error opening/initializing the selected video_out (-vo) device.\n");
LAB_005c1767:
        FUN_004109d4(iVar12);
        FUN_004d9d04(piVar4);
        goto LAB_005c0fb2;
      }
      FUN_0053cca8(1,1,"Video: Cannot read properties.\n");
      *(undefined4 *)(iVar8 + 0x68) = 0;
    }
    fflush(_File);
    FUN_0053cca8(1,0,"No stream found.\n");
  }
  else {
    iVar8 = piVar4[0x1c];
    if ((iVar8 == 0) || (iVar12 = *(int *)(iVar8 + 0x68), iVar12 == 0)) {
      FUN_004d9d04(piVar4);
      goto LAB_005c0fb2;
    }
    iVar5 = piVar4[0x19];
    if (iVar5 == 0x1d) {
      iVar5 = *(int *)(iVar12 + 8);
      if ((((iVar5 != 0) && (iVar5 != 0x10000005)) && (iVar5 != 0x10000002)) &&
         (iVar5 != 0x43564548)) {
        FUN_004109d4(iVar12);
        FUN_004d9d04(piVar4);
        goto LAB_005c0fb2;
      }
      goto LAB_005c0f37;
    }
    if (iVar5 == 2) {
      if ((*(int *)(iVar12 + 8) == 0) || (*(int *)(iVar12 + 8) == 0x10000002)) goto LAB_005c0f37;
      goto LAB_005c1767;
    }
    if (iVar5 == 7) {
      iVar5 = *(int *)(iVar12 + 8);
      if (((iVar5 != 0) && (iVar5 != 0x31766568)) &&
         ((iVar5 != 0x31637668 && (iVar5 != 0x31637661)))) {
        FUN_004109d4(iVar12);
        FUN_004d9d04(piVar4);
        goto LAB_005c0fb2;
      }
      goto LAB_005c0f37;
    }
    FUN_004109d4(iVar12);
  }
  FUN_004d9d04(piVar4);
LAB_005c0fb2:
  FUN_0055b1c8(iVar3);
  FUN_0052f304(DAT_028095d8);
  return 1;
}


