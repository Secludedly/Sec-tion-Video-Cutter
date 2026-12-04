/* FUN_005c03c8 @ 005c03c8  depth=0 */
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
/*   str: ID_AUDIO_FORMAT=%.4s\n */
/*   str: ID_AUDIO_FORMAT=%d\n */
/*   str: ID_AUDIO_BITRATE=%d\n */
/*   str: ID_AUDIO_RATE=%d\n */
/*   str: ID_AUDIO_NCH=%d\n */
/*   str: init index failed */
/*   str: ID_LENGTH=%.2lf\n */
/*   str: ID_LENGTH=%.2lf\n */
/*   str: no sound */
/*   str: no sound */
/*   str: unknown video */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005c03c8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char *_Source;
  FILE *_File;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  double dVar13;
  double dVar14;
  double local_44;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_20 = 0;
  printf("open_stream %s ...\n",param_1);
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  iVar4 = FUN_0055a24c(param_1,0);
  puts("open_stream end");
  fflush(_File);
  if (iVar4 != 0) {
    puts("demux_open ...");
    fflush(_File);
    piVar5 = (int *)FUN_004da90c(iVar4,local_20,0xffffffff,0xffffffff,0xffffffff,param_1);
    puts("demux_open end");
    fflush(_File);
    if (piVar5 == (int *)0x0) {
      FUN_0055b1c8(iVar4);
    }
    else {
      if (((*(int *)(*piVar5 + 0x38) == 0) || (piVar5[0x1a] != 0)) ||
         (pcVar3 = *(code **)(*piVar5 + 0x48), pcVar3 == (code *)0x0)) {
        iVar1 = piVar5[0x1b];
        iVar8 = piVar5[0x1c];
        iVar2 = piVar5[0x19];
      }
      else {
        (*pcVar3)(piVar5,0);
        iVar1 = piVar5[0x1b];
        iVar8 = piVar5[0x1c];
        iVar2 = piVar5[0x19];
      }
      if (iVar2 == 0x30) {
        FUN_004d9724(iVar8);
      }
      iVar1 = *(int *)(iVar1 + 0x68);
      iVar2 = *(int *)(iVar8 + 0x68);
      if (iVar2 != 0) {
        iVar6 = FUN_00506664(iVar2);
        if (iVar6 != 0) {
          dVar14 = (double)*(float *)(iVar2 + 0x470);
          dVar13 = (double)*(float *)(iVar2 + 0x46c);
          uVar7 = *(undefined4 *)(iVar2 + 0x488);
          uVar12 = *(undefined4 *)(iVar2 + 0x484);
          uVar11 = *(undefined4 *)(iVar2 + 8);
          FUN_0053cca8(1,6,"[V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n",
                       piVar5[0x19],uVar11,uVar12,uVar7,dVar13,dVar14);
          _DAT_02182238 = *(float *)(iVar2 + 0x46c);
          if ((byte)(_DAT_02182238 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02182238) << 10) >> 8) |
                    (byte)((ushort)((ushort)(_DAT_02182238 == 0.0) << 0xe) >> 8)) == 0x40) {
            *(undefined4 *)(iVar2 + 0x46c) = 0x41c80000;
            _DAT_02182238 = 25.0;
          }
          fflush(_File);
          FUN_004db44c(piVar5);
          FUN_0053cca8(0x29,4,"ID_FILENAME=%s\n",param_1,uVar11,uVar12,uVar7,dVar13,dVar14);
          FUN_0053cca8(0x29,4,"ID_DEMUXER=%s\n",*(undefined4 *)(*piVar5 + 4));
          if (*(uint *)(iVar2 + 8) < 0x20202020) {
            FUN_0053cca8(0x29,4,"ID_VIDEO_FORMAT=0x%08X\n",*(uint *)(iVar2 + 8));
          }
          else {
            FUN_0053cca8(0x29,4,"ID_VIDEO_FORMAT=%.4s\n",iVar2 + 8);
          }
          FUN_0053cca8(0x29,4,"ID_VIDEO_BITRATE=%d\n",*(int *)(iVar2 + 0x480) << 3);
          FUN_0053cca8(0x29,4,"ID_VIDEO_WIDTH=%d\n",*(undefined4 *)(iVar2 + 0x484));
          FUN_0053cca8(0x29,4,"ID_VIDEO_HEIGHT=%d\n",*(undefined4 *)(iVar2 + 0x488));
          FUN_0053cca8(0x29,4,"ID_VIDEO_FPS=%5.3f\n",(double)*(float *)(iVar2 + 0x46c));
          FUN_0053cca8(0x29,4,"ID_VIDEO_ASPECT=%1.4f\n",(double)*(float *)(iVar2 + 0x474));
          if (iVar1 == 0) {
            uVar7 = FUN_00527aac(*(undefined4 *)(iVar2 + 8),0,*(undefined4 *)(iVar2 + 4),0);
            *(undefined4 *)(iVar2 + 4) = uVar7;
          }
          else {
            if (*(uint *)(iVar1 + 8) < 0x20202020) {
              FUN_0053cca8(0x29,4,"ID_AUDIO_FORMAT=%d\n",*(uint *)(iVar1 + 8));
            }
            else {
              FUN_0053cca8(0x29,4,"ID_AUDIO_FORMAT=%.4s\n",iVar1 + 8);
            }
            FUN_0053cca8(0x29,4,"ID_AUDIO_BITRATE=%d\n",*(int *)(iVar1 + 0x58) << 3);
            FUN_0053cca8(0x29,4,"ID_AUDIO_RATE=%d\n",*(undefined4 *)(iVar1 + 0x44));
            FUN_0053cca8(0x29,4,"ID_AUDIO_NCH=%d\n",*(undefined4 *)(iVar1 + 0x4c));
            uVar7 = FUN_00527aac(*(undefined4 *)(iVar2 + 8),0,*(undefined4 *)(iVar2 + 4),0);
            *(undefined4 *)(iVar2 + 4) = uVar7;
            uVar7 = FUN_00527a14(*(undefined4 *)(iVar1 + 8),0,*(undefined4 *)(iVar1 + 4),0);
            *(undefined4 *)(iVar1 + 4) = uVar7;
          }
          if (*(int *)(*piVar5 + 0x38) == 0) {
            iVar8 = FUN_005b1618(piVar5[4],piVar5[5],piVar5[6],piVar5[7]);
          }
          else {
            iVar8 = FUN_005b1618(0,0,piVar5[8],piVar5[9]);
          }
          if (iVar8 == 0) {
            puts("init index failed");
          }
          puVar9 = &DAT_02809520;
          for (iVar8 = 0x58; iVar8 != 0; iVar8 = iVar8 + -1) {
            *(undefined1 *)puVar9 = 0;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
          puVar9 = &DAT_028091e0;
          for (iVar8 = 0x58; iVar8 != 0; iVar8 = iVar8 + -1) {
            *(undefined1 *)puVar9 = 0;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
          iVar8 = FUN_005d4560(piVar5);
          if (iVar8 == 0) {
            if (*(int *)(*piVar5 + 0x38) == 0) {
              local_24 = 0xffffffff;
              local_28 = 0xffffffff;
              (**(code **)(*piVar5 + 0x40))
                        (piVar5,piVar5[4],piVar5[5],&DAT_02809520,&local_28,&local_24);
              (**(code **)(*piVar5 + 0x40))
                        (piVar5,piVar5[6] + -1,piVar5[7] + -1 + (uint)(piVar5[6] != 0),&DAT_028091e0
                         ,&local_28,&local_24);
              if ((float10)*(float *)(iVar2 + 0x46c) <= (float10)5.0) {
                fVar10 = (float10)0.04;
              }
              else {
                fVar10 = (float10)1.0 / (float10)*(float *)(iVar2 + 0x46c);
              }
              _DAT_0280920c = (float)fVar10;
              local_44 = (double)(fVar10 + ((float10)_DAT_028091f0 - (float10)_DAT_02809530));
            }
            else {
              fVar10 = (float10)FUN_004db5ec(piVar5);
              local_28 = 0xffffffff;
              local_24 = 0xffffffff;
              (**(code **)(*piVar5 + 0x40))(piVar5,0,0,&DAT_02809520,&local_24,&local_28);
              (**(code **)(*piVar5 + 0x40))
                        (piVar5,(longlong)ROUND((double)fVar10 - 1.0),&DAT_028091e0,&local_24,
                         &local_28);
              iVar8 = piVar5[0x19];
              if (((iVar8 == 3) || (iVar8 == 0x31)) || (iVar8 == 0x30)) {
                if (*(float *)(iVar2 + 0x46c) <= 0.0) {
                  local_44 = 0.0;
                }
                else {
                  local_44 = (double)((float)fVar10 / *(float *)(iVar2 + 0x46c));
                }
              }
              else if (iVar8 == 7) {
                iVar8 = FUN_00495e88();
                local_44 = (double)iVar8;
              }
              else {
                local_44 = (double)fVar10 / 1000.0;
              }
            }
            FUN_0053cca8(0x29,4,"ID_LENGTH=%.2lf\n",local_44);
          }
          else {
            fVar10 = (float10)FUN_004db5ec(piVar5);
            local_44 = (double)fVar10;
            FUN_0053cca8(0x29,4,"ID_LENGTH=%.2lf\n",(double)fVar10);
            _DAT_028091f8 = (longlong)ROUND(local_44 * 1000.0);
            _DAT_028091f0 = local_44;
          }
          *(longlong *)(param_2 + 2) = (longlong)ROUND((float)_DAT_02809530 * 1000.0);
          strcpy((char *)(param_2 + 0xe),*(char **)(*piVar5 + 8));
          if (*(int *)(iVar2 + 4) == 0) {
            _Source = PTR_s_unknown_video_01a9b9ec;
          }
          else {
            _Source = *(char **)(*(int *)(iVar2 + 4) + 0x380);
          }
          strcpy((char *)(param_2 + 0x2e),_Source);
          if (iVar1 == 0) {
            strcpy((char *)(param_2 + 0x4e),PTR_s_no_sound_01a9b9e8);
            *param_2 = piVar5[0x19];
            iVar1 = *(int *)(iVar2 + 0x480);
            param_2[1] = iVar1;
            *(double *)(param_2 + 4) = local_44;
            param_2[6] = *(int *)(iVar2 + 8);
            param_2[7] = *(int *)(iVar2 + 0x474);
            param_2[8] = *(int *)(iVar2 + 0x484);
            param_2[9] = *(int *)(iVar2 + 0x488);
            param_2[10] = iVar1;
            param_2[0xb] = -1;
            param_2[0xc] = 0;
            param_2[0xd] = 0;
            FUN_004fd8fc();
            FUN_005b1724();
          }
          else {
            if (*(int *)(iVar1 + 4) == 0) {
              strcpy((char *)(param_2 + 0x4e),PTR_s_no_sound_01a9b9e8);
              *param_2 = piVar5[0x19];
            }
            else {
              strcpy((char *)(param_2 + 0x4e),*(char **)(*(int *)(iVar1 + 4) + 0x380));
              *param_2 = piVar5[0x19];
            }
            iVar8 = *(int *)(iVar2 + 0x480);
            iVar6 = *(int *)(iVar1 + 0x58);
            param_2[1] = iVar6 + iVar8;
            *(double *)(param_2 + 4) = local_44;
            param_2[6] = *(int *)(iVar2 + 8);
            param_2[7] = *(int *)(iVar2 + 0x474);
            param_2[8] = *(int *)(iVar2 + 0x484);
            param_2[9] = *(int *)(iVar2 + 0x488);
            param_2[10] = iVar8;
            param_2[0xb] = *(int *)(iVar1 + 8);
            param_2[0xc] = iVar6;
            param_2[0xd] = *(int *)(iVar1 + 0x44);
            FUN_004fd8fc();
            FUN_005b1724();
            FUN_0040cf48(iVar1);
          }
          FUN_004109d4(iVar2);
          FUN_004d9d04(piVar5);
          FUN_0055b1c8(iVar4);
          return 0;
        }
        FUN_0053cca8(1,1,"Video: Cannot read properties.\n");
        *(undefined4 *)(iVar8 + 0x68) = 0;
      }
      fflush(_File);
      FUN_0053cca8(1,0,"No stream found.\n");
      if (iVar1 != 0) {
        FUN_0040cf48(iVar1);
      }
      FUN_004d9d04(piVar5);
      FUN_0055b1c8(iVar4);
    }
  }
  return 1;
}


