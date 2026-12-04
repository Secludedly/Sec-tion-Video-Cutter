/* FUN_005c7248 @ 005c7248  depth=0 */
/*   str: open_stream %s ...\n */
/*   str: open_stream end */
/*   str: demux_open ... */
/*   str: demux_open end */
/*   str: Video: Cannot read properties.\n */
/*   str: [V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n */
/*   str: No stream found.\n */
/*   str: FPS not specified in the header or invalid, use the -fps option.\n */
/*   str: pre_valid_frame 0 */
/*   str: pre_valid_frame 1 */
/*   str: pre_valid_frame2 0 */
/*   str: pre_valid_frame2 0 */
/*   str: pre_valid_frame2 1 */
/*   str: pre_valid_frame2 1 */
/*   str: init mp4smart index failed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005c7248(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,int *param_16,int *param_17,
            undefined4 *param_18,undefined4 param_19,int *param_20,undefined4 param_21,
            undefined4 param_22,undefined4 *param_23,undefined4 *param_24,undefined4 *param_25,
            undefined4 *param_26,int *param_27,undefined4 *param_28,undefined4 *param_29,
            undefined4 *param_30,undefined4 *param_31)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  FILE *_File;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_24;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  printf("open_stream %s ...\n",param_1);
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  iVar4 = FUN_0055a24c(param_1,0,local_20);
  puts("open_stream end");
  fflush(_File);
  if (iVar4 == 0) {
    return 1;
  }
  puts("demux_open ...");
  fflush(_File);
  uVar10 = 0xffffffff;
  uVar9 = 0xffffffff;
  iVar5 = FUN_004da90c(iVar4,local_20[0],0xffffffff,0xffffffff,0xffffffff,param_1);
  puts("demux_open end");
  fflush(_File);
  if (iVar5 == 0) goto LAB_005c73ba;
  iVar7 = *(int *)(iVar5 + 0x70);
  iVar2 = *(int *)(*(int *)(iVar5 + 0x6c) + 0x68);
  iVar3 = *(int *)(iVar7 + 0x68);
  if (iVar3 != 0) {
    iVar6 = FUN_00506664(iVar3);
    if (iVar6 == 0) {
      pcVar8 = "Video: Cannot read properties.\n";
    }
    else {
      param_1 = *(undefined4 *)(iVar3 + 0x484);
      uVar10 = *(undefined4 *)(iVar3 + 8);
      uVar9 = *(undefined4 *)(iVar5 + 100);
      FUN_0053cca8(1,6,"[V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n",uVar9,
                   uVar10,param_1,*(undefined4 *)(iVar3 + 0x488),(double)*(float *)(iVar3 + 0x46c),
                   (double)*(float *)(iVar3 + 0x470));
      fVar1 = *(float *)(iVar3 + 0x46c);
      if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
        *(undefined4 *)(iVar3 + 0x46c) = 0x41c80000;
        fVar1 = 25.0;
      }
      if (*(int *)(iVar5 + 100) == 7) {
        iVar6 = *(int *)(iVar3 + 8);
        if (iVar6 == 0x31637661) {
          DAT_01a94bd8 = 1;
        }
        else if ((iVar6 == 0x31766568) || (iVar6 == 0x31637668)) {
          DAT_01a94bd8 = 2;
        }
      }
      *param_27 = DAT_01a94bd8;
      *param_28 = DAT_02805d84;
      *param_29 = DAT_02805d78;
      if (DAT_01a94bd8 < 0) goto LAB_005c790a;
      if ((DAT_01a94bd8 == 2) && ((DAT_02806dc4 == 0 || (DAT_02806dbc == 0)))) {
        iVar6 = (int)ROUND(fVar1 * 100.0);
        if (iVar6 == 0xbb5) {
          DAT_02806dbc = 30000;
          DAT_02806dc4 = 0x3e9;
        }
        else if (iVar6 == 0x176a) {
          DAT_02806dbc = 60000;
          DAT_02806dc4 = 0x3e9;
        }
        else if (iVar6 == 0x95d) {
          DAT_02806dbc = 24000;
          DAT_02806dc4 = 0x3e9;
        }
        else {
          DAT_02806dbc = iVar6 / 100;
          DAT_02806dc4 = 1;
        }
      }
      *param_30 = 1;
      if (DAT_01a94bd8 == 0) {
        switch(DAT_02806d90) {
        case 1:
switchD_005c756a_caseD_1:
          *param_30 = 5;
          break;
        case 2:
          *param_30 = 2;
          break;
        case 4:
          *param_30 = 0;
          break;
        case 5:
          *param_30 = 7;
          break;
        case 6:
          *param_30 = 8;
          break;
        case 7:
switchD_005c756a_caseD_7:
          *param_30 = 6;
          break;
        case 8:
          *param_30 = 9;
          break;
        case 9:
          *param_30 = 3;
          break;
        case 0xb:
          *param_30 = 4;
        }
      }
      else if ((DAT_02806dc4 != 0) && (DAT_02806dbc != 0)) {
        iVar6 = (int)ROUND(((float10)DAT_02806dbc / (float10)DAT_02806dc4) * (float10)1000.0);
        if (iVar6 == 0x7512) {
          *param_30 = 0;
        }
        else {
          if (iVar6 == 0x5da8) goto switchD_005c756a_caseD_1;
          if (iVar6 == 0xea24) goto switchD_005c756a_caseD_7;
          switch(DAT_02806dbc / DAT_02806dc4) {
          case 10:
            *param_30 = 4;
            break;
          case 0xf:
            *param_30 = 3;
            break;
          case 0x18:
            *param_30 = 2;
            break;
          case 0x1e:
            *param_30 = 7;
            break;
          case 0x32:
            *param_30 = 8;
            break;
          case 0x3c:
            *param_30 = 9;
          }
        }
      }
      *param_31 = 0;
      switch(DAT_02806d8c) {
      case 2:
      case 8:
      case 0xc:
        *param_31 = 1;
        break;
      case 3:
      case 6:
        *param_31 = 2;
      }
      _DAT_02182238 = *(float *)(iVar3 + 0x46c);
      if ((byte)(_DAT_02182238 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02182238) << 10) >> 8) |
                (byte)((ushort)((ushort)(_DAT_02182238 == 0.0) << 0xe) >> 8)) != 0x40) {
        fflush(_File);
        iVar7 = FUN_004987a4(iVar5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                             param_13,param_14,param_15);
        if (iVar7 != 0) {
          puts("init mp4smart index failed");
        }
        puts("pre_valid_frame 0");
        fflush(_File);
        local_24 = 0;
        iVar7 = FUN_004965fc(param_2,param_3,param_19,param_20,param_17,&local_24);
        *param_16 = iVar7;
        iVar7 = *param_17;
        puts("pre_valid_frame 1");
        fflush(_File);
        if (*param_16 < 1) {
LAB_005c790a:
          if (iVar2 != 0) {
            FUN_0040cf48(iVar2);
          }
          FUN_004109d4(iVar3);
          FUN_004d9d04(iVar5);
          FUN_0055b1c8(iVar4);
          return 1;
        }
        if (DAT_01a94bd8 == 1) {
          if (*param_17 != -1) {
            iVar6 = FUN_00496c30(iVar5,*param_17);
            if (iVar6 == 0) goto LAB_005c76b7;
            goto LAB_005c787e;
          }
        }
        else {
LAB_005c76b7:
          if (((DAT_01a94bd8 == 2) && (*param_17 != -1)) &&
             (iVar6 = FUN_004968d4(iVar5,*param_17), iVar6 != 0)) {
LAB_005c787e:
            *param_17 = 1;
            *param_20 = *param_20 + 1;
            goto LAB_005c76c9;
          }
        }
        *param_17 = 0;
LAB_005c76c9:
        if (local_24 != 0) {
          *param_16 = *param_16 + local_24;
          *param_20 = *param_20 + local_24;
          if (*param_17 == 0) {
            FUN_00496fb8(iVar5,iVar7);
            *param_20 = *param_20 + 1;
          }
        }
        if (iVar2 == 0) {
          *param_23 = 0xffffffff;
          *param_24 = 0xffffffff;
          puts("pre_valid_frame2 0");
          fflush(_File);
          uVar10 = FUN_004971d4(param_4,param_5,param_21,param_22);
          *param_18 = uVar10;
          puts("pre_valid_frame2 1");
          fflush(_File);
          *param_25 = 0xffffffff;
          *param_26 = 0xffffffff;
        }
        else {
          FUN_004972d0(param_2,param_3,param_23,param_24);
          puts("pre_valid_frame2 0");
          fflush(_File);
          uVar10 = FUN_004971d4(param_4,param_5,param_21,param_22);
          *param_18 = uVar10;
          puts("pre_valid_frame2 1");
          fflush(_File);
          FUN_0049751c(param_4,param_5,param_25,param_26);
        }
        if (DAT_01a94bd8 == 1) {
          FUN_005048fc();
        }
        FUN_004fd8fc();
        FUN_00498c00();
        if (iVar2 != 0) {
          FUN_0040cf48(iVar2);
        }
        FUN_004109d4(iVar3);
        FUN_004d9d04(iVar5);
        FUN_0055b1c8(iVar4);
        return 0;
      }
      pcVar8 = "FPS not specified in the header or invalid, use the -fps option.\n";
    }
    FUN_0053cca8(1,1,pcVar8,uVar9,uVar10,param_1);
    *(undefined4 *)(iVar7 + 0x68) = 0;
  }
  fflush(_File);
  FUN_0053cca8(1,0,"No stream found.\n");
  if (iVar2 != 0) {
    FUN_0040cf48(iVar2);
  }
  FUN_004d9d04(iVar5);
LAB_005c73ba:
  FUN_0055b1c8(iVar4);
  return 1;
}


