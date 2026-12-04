/* FUN_005c7b28 @ 005c7b28  depth=0 */
/*   str: open_stream %s ...\n */
/*   str: open_stream end */
/*   str: demux_open ... */
/*   str: demux_open end */
/*   str: Video: Cannot read properties.\n */
/*   str: [V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n */
/*   str: No stream found.\n */
/*   str: FPS not specified in the header or invalid, use the -fps option.\n */
/*   str: init mp4smart index failed */
/*   str: mp4smart_gop_pos 0 */
/*   str: mp4smart_gop_pos 1 */
/*   str: mp4smart_gop_pos 2 */
/*   str: mp4smart_gop_pos 2 */
/*   str: mp4smart_gop_pos 3 */
/*   str: mp4smart_gop_pos 3 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005c7b28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,int *param_16,int *param_17,
            undefined4 *param_18,undefined4 *param_19,undefined4 *param_20,undefined4 *param_21,
            undefined4 *param_22)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  FILE *_File;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  double dVar13;
  double dVar14;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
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
  iVar5 = FUN_004da90c(iVar4,local_20[0],0xffffffff,0xffffffff,0xffffffff,param_1);
  puts("demux_open end");
  fflush(_File);
  if (iVar5 == 0) goto LAB_005c7fce;
  iVar7 = *(int *)(iVar5 + 0x70);
  iVar2 = *(int *)(*(int *)(iVar5 + 0x6c) + 0x68);
  iVar3 = *(int *)(iVar7 + 0x68);
  if (iVar3 != 0) {
    iVar6 = FUN_00506664(iVar3);
    if (iVar6 == 0) {
      FUN_0053cca8(1,1,"Video: Cannot read properties.\n");
      *(undefined4 *)(iVar7 + 0x68) = 0;
    }
    else {
      dVar14 = (double)*(float *)(iVar3 + 0x470);
      dVar13 = (double)*(float *)(iVar3 + 0x46c);
      uVar12 = *(undefined4 *)(iVar3 + 0x488);
      uVar11 = *(undefined4 *)(iVar3 + 0x484);
      uVar10 = *(undefined4 *)(iVar3 + 8);
      uVar9 = *(undefined4 *)(iVar5 + 100);
      FUN_0053cca8(1,6,"[V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n",uVar9,
                   uVar10,uVar11,uVar12,dVar13,dVar14);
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
          goto LAB_005c7d32;
        }
        if (iVar6 == 0x31766568) {
          bVar8 = true;
        }
        else {
          if (iVar6 != 0x31637668) goto LAB_005c7d32;
          fVar1 = *(float *)(iVar3 + 0x46c);
          bVar8 = (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40;
        }
        DAT_01a94bd8 = 2;
      }
      else {
LAB_005c7d32:
        if (DAT_01a94bd8 < 0) {
          if (iVar2 != 0) {
            FUN_0040cf48(iVar2);
          }
          FUN_004109d4(iVar3);
          goto LAB_005c7c92;
        }
        fVar1 = *(float *)(iVar3 + 0x46c);
        bVar8 = (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40;
      }
      *param_20 = 1;
      if (DAT_01a94bd8 == 0) {
        switch(DAT_02806d90) {
        case 1:
          *param_20 = 5;
          break;
        case 2:
          *param_20 = 2;
          break;
        case 4:
          *param_20 = 0;
          break;
        case 5:
          *param_20 = 7;
          break;
        case 6:
          *param_20 = 8;
          break;
        case 7:
          *param_20 = 6;
          break;
        case 8:
          *param_20 = 9;
          break;
        case 9:
          *param_20 = 3;
          break;
        case 0xb:
          *param_20 = 4;
        }
      }
      else if ((DAT_02806dc4 != 0) && (DAT_02806dbc != 0)) {
        iVar6 = (int)ROUND(((float10)DAT_02806dbc / (float10)DAT_02806dc4) * (float10)1000.0);
        if (iVar6 == 0x7512) {
          *param_20 = 0;
        }
        else if (iVar6 == 0x5da8) {
          *param_20 = 5;
        }
        else {
          if (iVar6 != 0xea24) {
            switch(DAT_02806dbc / DAT_02806dc4) {
            case 10:
              *param_20 = 4;
              break;
            case 0xf:
              *param_20 = 3;
              break;
            case 0x18:
              *param_20 = 2;
              break;
            case 0x1e:
              *param_20 = 7;
              break;
            case 0x32:
              *param_20 = 8;
              break;
            case 0x3c:
              *param_20 = 9;
            }
            goto switchD_005c815e_caseD_b;
          }
          *param_20 = 6;
        }
        fVar1 = *(float *)(iVar3 + 0x46c);
        bVar8 = (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40;
      }
switchD_005c815e_caseD_b:
      _DAT_02182238 = fVar1;
      if (bVar8) {
        fflush(_File);
        iVar7 = FUN_004987a4(iVar5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                             param_13,param_14,param_15);
        if (iVar7 != 0) {
          puts("init mp4smart index failed");
        }
        puts("mp4smart_gop_pos 0");
        fflush(_File);
        iVar7 = FUN_004963dc(param_2,param_3,param_16,&local_2c,local_24,local_28);
        puts("mp4smart_gop_pos 1");
        fflush(_File);
        if (iVar7 == 0) {
          *param_21 = local_2c;
          if (iVar2 == 0) {
            *param_18 = 0xffffffff;
            puts("mp4smart_gop_pos 2");
            fflush(_File);
            FUN_004963dc(param_4,param_5,local_24,local_28,param_17,&local_2c);
            puts("mp4smart_gop_pos 3");
            fflush(_File);
            *param_22 = local_2c;
            *param_19 = 0xffffffff;
          }
          else {
            FUN_004972d0(*param_16,*param_16 >> 0x1f,param_18,local_24);
            puts("mp4smart_gop_pos 2");
            fflush(_File);
            FUN_004963dc(param_4,param_5,local_24,local_28,param_17,&local_2c);
            puts("mp4smart_gop_pos 3");
            fflush(_File);
            *param_22 = local_2c;
            FUN_0049751c(*param_17,*param_17 >> 0x1f,local_24,param_19);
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
        if (iVar2 != 0) {
          FUN_0040cf48(iVar2);
        }
        FUN_004109d4(iVar3);
        FUN_004d9d04(iVar5);
LAB_005c7fce:
        FUN_0055b1c8(iVar4);
        return 1;
      }
      FUN_0053cca8(1,1,"FPS not specified in the header or invalid, use the -fps option.\n",uVar9,
                   uVar10,uVar11,uVar12,dVar13,dVar14);
      *(undefined4 *)(iVar7 + 0x68) = 0;
    }
  }
  fflush(_File);
  FUN_0053cca8(1,0,"No stream found.\n");
  if (iVar2 != 0) {
    FUN_0040cf48(iVar2);
  }
LAB_005c7c92:
  FUN_004d9d04(iVar5);
  FUN_0055b1c8(iVar4);
  return 1;
}


