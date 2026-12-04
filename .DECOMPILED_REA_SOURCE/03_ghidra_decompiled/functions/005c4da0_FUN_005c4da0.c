/* FUN_005c4da0 @ 005c4da0  depth=0 */
/*   str: open_stream %s ...\n */
/*   str: open_stream end */
/*   str: demux_open ... */
/*   str: demux_open end */
/*   str: Video: Cannot read properties.\n */
/*   str: [V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n */
/*   str: No stream found.\n */
/*   str: init index failed */
/*   str: FPS not specified in the header or invalid, use the -fps option.\n */
/*   str: demux_seek 0 */
/*   str: demux_seek 0 */
/*   str: AudSyncPoint 1 */
/*   str: AudSyncPoint 1 */
/*   str: org.ext.pack.lst */
/*   str: GenVidPackListTs ext 0 */
/*   str: GenVidPackListTs ext 1 */
/*   str: org.tab.pack.lst */
/*   str: GenAllPackList 0 */
/*   str: GenAllPackList 1 */
/*   str: org.1st.pack.lst */
/*   str: num_discard2 0 */
/*   str: num_discard2 1 */
/*   str: GenVidPackList2 0 */
/*   str: GenVidPackList2 1 */
/*   str: WholeEndFrame 0 */
/*   str: WholeEndFrame 1 */
/*   str: demux_seek 2 */
/*   str: demux_seek 2 */
/*   str: AudSyncPoint 3 */
/*   str: AudSyncPoint 3 */
/*   str: WholeFirstKey 0 */
/*   str: WholeFirstKey 1 */
/*   str: pre_valid_frame 0 */
/*   str: pre_valid_frame 1 */
/*   str: org.pre.pack.lst */
/*   str: num_discard 0 */
/*   str: num_discard 1 */
/*   str: idr1recovery2 %d\n */
/*   str: GenVidPackList 0 */
/*   str: GenVidPackList 1 */
/*   str: pre_valid_frame2 0 */
/*   str: pre_valid_frame2 1 */
/*   str: single_gop_info 0 */
/*   str: single_gop_info 1 */
/*   str: org.end.pack.lst */
/*   str: GenVidPackList3 0 */
/*   str: GenVidPackList3 1 */

/* WARNING: Removing unreachable block (ram,0x005c638e) */
/* WARNING: Removing unreachable block (ram,0x005c55e2) */
/* WARNING: Removing unreachable block (ram,0x005c55b0) */
/* WARNING: Removing unreachable block (ram,0x005c6678) */
/* WARNING: Removing unreachable block (ram,0x005c5ab1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005c4da0(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,uint param_6,uint param_7,uint *param_8,undefined4 param_9,
            uint *param_10,uint *param_11,uint *param_12,undefined4 *param_13,uint *param_14,
            int *param_15,undefined4 param_16,uint *param_17,uint *param_18,uint *param_19,
            undefined4 *param_20,int *param_21,int *param_22,int *param_23,int *param_24,
            undefined4 *param_25,undefined4 *param_26,int *param_27,int *param_28,
            undefined4 *param_29,undefined4 *param_30)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  double dVar6;
  ulonglong uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  FILE *pFVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  FILE *_File;
  undefined1 *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  FILE *pFVar21;
  uint local_200;
  uint local_1f4;
  int local_1d8;
  FILE *local_1d4;
  int *local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint *local_1bc;
  int local_1b8;
  undefined1 local_19c [16];
  double local_18c;
  undefined1 local_144 [16];
  double local_134;
  undefined1 local_ec [52];
  int local_b8;
  uint local_b4;
  uint local_b0;
  uint local_a4;
  int local_a0;
  undefined1 local_94 [8];
  double local_8c;
  undefined1 local_84 [8];
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  undefined1 local_6c [8];
  int local_64;
  int iStack_60;
  uint local_5c;
  uint local_58;
  undefined1 local_54 [8];
  undefined4 local_4c;
  undefined4 uStack_48;
  uint local_44;
  int *local_40;
  int local_38;
  FILE local_34;
  
  local_34._charbuf = 0;
  printf("open_stream %s ...\n",param_1);
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  iVar8 = FUN_0055a24c(param_1,0);
  puts("open_stream end");
  fflush(_File);
  if (iVar8 == 0) {
    return 1;
  }
  puts("demux_open ...");
  fflush(_File);
  piVar9 = (int *)FUN_004da90c(iVar8,local_34._charbuf,0xffffffff,0xffffffff,0xffffffff,param_1);
  puts("demux_open end");
  fflush(_File);
  if (piVar9 == (int *)0x0) goto LAB_005c4f45;
  iVar11 = piVar9[0x1c];
  iVar2 = *(int *)(piVar9[0x1b] + 0x68);
  iVar3 = *(int *)(iVar11 + 0x68);
  if (iVar3 != 0) {
    iVar10 = FUN_00506664(iVar3);
    if (iVar10 == 0) {
      FUN_0053cca8(1,1,"Video: Cannot read properties.\n");
      *(undefined4 *)(iVar11 + 0x68) = 0;
    }
    else {
      FUN_0053cca8(1,6,"[V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n",
                   piVar9[0x19],*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x484),
                   *(undefined4 *)(iVar3 + 0x488),(double)*(float *)(iVar3 + 0x46c),
                   (double)*(float *)(iVar3 + 0x470));
      fVar1 = *(float *)(iVar3 + 0x46c);
      if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
        *(undefined4 *)(iVar3 + 0x46c) = 0x41c80000;
      }
      *param_23 = -1;
      if (piVar9[0x19] != 2) {
        if (piVar9[0x19] == 0x1d) {
          *param_23 = 1;
          FUN_004c88ac(param_27,param_28);
          if (((*param_27 == 0xbc) || (*param_27 == 0xc0)) && (0 < *param_28)) goto LAB_005c5097;
        }
        *param_24 = DAT_01a94bd8;
        *param_25 = DAT_02805d84;
        *param_26 = DAT_02805d78;
        goto LAB_005c5014;
      }
      *param_23 = 0;
      *param_27 = 0;
LAB_005c5097:
      *param_24 = DAT_01a94bd8;
      *param_25 = DAT_02805d84;
      *param_26 = DAT_02805d78;
      if (DAT_01a94bd8 < 0) goto LAB_005c5014;
      *param_29 = 1;
      if (DAT_01a94bd8 == 0) {
        switch(DAT_02806d90) {
        case 1:
switchD_005c6376_caseD_1:
          *param_29 = 5;
          break;
        case 2:
          *param_29 = 2;
          break;
        case 4:
switchD_005c6376_caseD_4:
          *param_29 = 0;
          break;
        case 5:
switchD_005c5186_caseD_1e:
          *param_29 = 7;
          break;
        case 6:
switchD_005c5186_caseD_32:
          *param_29 = 8;
          break;
        case 7:
switchD_005c6376_caseD_7:
          *param_29 = 6;
          break;
        case 8:
switchD_005c5186_caseD_3c:
          *param_29 = 9;
          break;
        case 9:
          *param_29 = 3;
          break;
        case 0xb:
          *param_29 = 4;
        }
      }
      else if ((DAT_02806dc4 != 0) && (DAT_02806dbc != 0)) {
        iVar10 = (int)ROUND(((float10)DAT_02806dbc / (float10)DAT_02806dc4) * (float10)1000.0);
        if (iVar10 == 0x7512) goto switchD_005c6376_caseD_4;
        if (iVar10 == 0x5da8) goto switchD_005c6376_caseD_1;
        if (iVar10 == 0xea24) goto switchD_005c6376_caseD_7;
        switch(DAT_02806dbc / DAT_02806dc4) {
        case 10:
          *param_29 = 4;
          break;
        case 0xf:
          *param_29 = 3;
          break;
        case 0x18:
          *param_29 = 2;
          break;
        case 0x1e:
          goto switchD_005c5186_caseD_1e;
        case 0x32:
          goto switchD_005c5186_caseD_32;
        case 0x3c:
          goto switchD_005c5186_caseD_3c;
        }
      }
      *param_30 = 0;
      switch(DAT_02806d8c) {
      case 2:
      case 8:
      case 0xc:
        *param_30 = 1;
        break;
      case 3:
      case 6:
        *param_30 = 2;
      }
      _DAT_02182238 = *(float *)(iVar3 + 0x46c);
      if ((byte)(_DAT_02182238 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02182238) << 10) >> 8) |
                (byte)((ushort)((ushort)(_DAT_02182238 == 0.0) << 0xe) >> 8)) != 0x40) {
        fflush(_File);
        iVar11 = FUN_005b1618(piVar9[4],piVar9[5],piVar9[6],piVar9[7]);
        if (iVar11 == 0) {
          puts("init index failed");
        }
        local_34._file = -1;
        local_34._flag = -1;
        FUN_004c86a0();
        (**(code **)(*piVar9 + 0x40))
                  (piVar9,param_4,param_5,local_ec,&local_34._flag,&local_34._file);
        FUN_004c873c();
        _DAT_021ba3c8 = FUN_005b0bc4(param_4,param_5,&local_74,&local_38,local_54,&local_34._cnt);
        *param_30 = 0;
        switch(DAT_02806d8c) {
        case 2:
        case 8:
        case 0xc:
          *param_30 = 1;
          break;
        case 3:
        case 6:
          *param_30 = 2;
        }
        puts("pre_valid_frame 0");
        fflush(_File);
        local_1d8 = FUN_005b0514(param_4,param_5,param_10,&local_4c);
        puts("pre_valid_frame 1");
        fflush(_File);
        *param_2 = local_4c;
        param_2[1] = uStack_48;
        if (local_1d8 < 1) {
LAB_005c5014:
          if (iVar2 != 0) {
            FUN_0040cf48(iVar2);
          }
          FUN_004109d4(iVar3);
          FUN_004d9d04(piVar9);
          FUN_0055b1c8(iVar8);
          return 1;
        }
        pFVar12 = fopen("org.pre.pack.lst","w");
        if (pFVar12 == (FILE *)0x0) {
LAB_005c68ac:
          if (iVar2 != 0) {
            FUN_0040cf48(iVar2);
          }
          FUN_004109d4(iVar3);
          FUN_004d9d04(piVar9);
          FUN_0055b1c8(iVar8);
          return 1;
        }
        uVar15 = local_a4 + 1;
        iVar11 = local_a0 + (uint)(0xfffffffe < local_a4);
        local_44 = uVar15;
        local_40 = (int *)iVar11;
        if (((piVar9[0x19] == 0x1d) && (DAT_01a94bd8 == 1)) && (DAT_021ba350 == 0)) {
          DAT_021ba3cc = 1;
          for (local_1c8 = (int *)local_1d8;
              ((**(code **)(*piVar9 + 0x40))
                         (piVar9,local_44,local_40,local_ec,&local_34._flag,&local_34._file),
              local_a0 <= (int)param_7 &&
              (((local_a0 < (int)param_7 || (local_a4 < param_6)) && ((int)local_1c8 < 0x100))));
              local_1c8 = (int *)((int)local_1c8 + iVar10)) {
            DAT_021ba2fc = 0;
            iVar10 = FUN_005b0514(local_44,local_40,&local_74,local_54);
            if (iVar10 < 1) {
              if (iVar2 != 0) {
                FUN_0040cf48(iVar2);
              }
              FUN_004109d4(iVar3);
              FUN_004d9d04(piVar9);
              FUN_0055b1c8(iVar8);
              return 1;
            }
            if ((DAT_021ba2fc == 1) ||
               ((iVar13 = FUN_005b0bc4(local_44,local_40,&local_7c,&local_34._cnt,&local_64,
                                       &local_38), iVar13 == 0 && (0x1e < (int)local_1c8)))) {
              local_1d8 = (int)local_1c8;
              goto LAB_005c5387;
            }
            local_44 = local_a4 + 1;
            local_40 = (int *)(local_a0 + (uint)(0xfffffffe < local_a4));
          }
          local_44 = uVar15;
          local_40 = (int *)iVar11;
        }
LAB_005c5387:
        pFVar21 = (FILE *)&local_34._file;
        piVar16 = &local_34._flag;
        iVar11 = (**(code **)(*piVar9 + 0x40))(piVar9,local_44,local_40,local_ec,piVar16,pFVar21);
        local_34._ptr = &DAT_00000001;
        if ((iVar11 == 0) &&
           (local_40 != (int *)(local_a0 + (uint)(0xfffffffe < local_a4)) ||
            local_a4 + 1 != local_44)) {
          puts("num_discard 0");
          fflush(_File);
          pFVar21 = &local_34;
          piVar16 = &local_64;
          local_1c8 = (int *)FUN_005b07c4(local_44,local_40,param_8,param_9,piVar16,pFVar21);
          puts("num_discard 1");
          fflush(_File);
          *param_3 = local_64;
          param_3[1] = iStack_60;
          local_44 = *param_8;
          local_40 = (int *)((param_8[1] - 1) + (uint)(local_44 != 0));
        }
        else {
          local_44 = piVar9[6];
          local_40 = (int *)(piVar9[7] + -1 + (uint)(local_44 != 0));
          local_1c8 = (int *)0x0;
        }
        local_44 = local_44 - 1;
        printf("idr1recovery2 %d\n",local_34._ptr);
        *param_20 = local_34._ptr;
        puts("GenVidPackList 0");
        fflush(_File);
        iVar11 = piVar9[0x19];
        if (iVar11 == 2) {
          piVar16 = local_40;
          pFVar21 = pFVar12;
          FUN_004a0860(piVar9,*param_10,param_10[1],local_44,local_40,pFVar12);
          iVar11 = piVar9[0x19];
        }
        if (iVar11 == 0x1d) {
          piVar16 = local_40;
          pFVar21 = pFVar12;
          FUN_004ca59c(piVar9,*param_10,param_10[1],local_44,local_40,pFVar12);
        }
        fclose(pFVar12);
        puts("GenVidPackList 1");
        fflush(_File);
        if (iVar2 != 0) {
          iVar11 = *(int *)(iVar2 + 8);
          if (((((iVar11 == 0x50) || (iVar11 == 0x2000)) || (iVar11 == 0x4134504d)) ||
              (iVar11 == 0x4c34504d)) && (piVar9[0x19] == 0x1d)) {
            uVar4 = *(undefined4 *)(piVar9[0x1b] + 0x50);
            local_200 = piVar9[6];
            local_1f4 = piVar9[7];
            iVar11 = FUN_005d5c40();
            if (0 < iVar11) {
              local_1bc = (uint *)0x0;
              do {
                pFVar12 = (FILE *)FUN_005d5b6c(local_1bc,&local_38);
                if ((int)pFVar12 < 0) break;
                if (((local_38 == 0x50) || (local_38 == 0x2000)) ||
                   ((local_38 == 0x4134504d || (local_38 == 0x4c34504d)))) {
                  iVar10 = FUN_004c88c8(piVar9,pFVar12);
                  if (iVar10 < 0) break;
                  *(int *)(piVar9[0x1b] + 0x50) = iVar10;
                  puts("demux_seek 0");
                  fflush(_File);
                  FUN_004db0b0(piVar9,*param_10,param_10[1],0);
                  lVar18 = FUN_005c2810(piVar9,local_4c,uStack_48,local_94);
                  puts("AudSyncPoint 1");
                  fflush(_File);
                  if ((lVar18 < 0) || (local_8c <= (double)CONCAT44(uStack_48,local_4c) - 1.0)) {
                    FUN_005d6620(pFVar12,0,*param_10,param_10[1]);
                  }
                  else {
                    pFVar21 = pFVar12;
                    FUN_005c2bac(piVar9,CONCAT44(uStack_48,local_4c),lVar18,pFVar12,0,local_38);
                  }
                  piVar16 = (int *)&local_74;
                  iVar10 = FUN_005d6704(pFVar12,&local_7c,local_6c,&local_5c,piVar16);
                  if (((-1 < iVar10) && ((int)local_78 <= (int)local_1f4)) &&
                     (((int)local_78 < (int)local_1f4 || (local_7c < local_200)))) {
                    local_200 = local_7c;
                    local_1f4 = local_78;
                  }
                }
                local_1bc = (uint *)((int)local_1bc + 1);
              } while ((int)local_1bc < iVar11);
            }
            *(undefined4 *)(piVar9[0x1b] + 0x50) = uVar4;
            if ((int)local_1f4 < 0) {
              uVar15 = *param_10;
              uVar14 = param_10[1];
            }
            else {
              uVar5 = param_10[1];
              uVar14 = local_1f4;
              uVar15 = local_200;
              if (((int)local_1f4 <= (int)uVar5) &&
                 (((int)local_1f4 < (int)uVar5 || (local_200 < *param_10)))) {
                uVar14 = uVar5;
                uVar15 = *param_10;
              }
              *param_10 = uVar15;
              param_10[1] = uVar14;
            }
            uVar5 = param_8[1];
            if (((int)uVar5 <= (int)uVar14) && (((int)uVar5 < (int)uVar14 || (*param_8 < uVar15))))
            {
              uVar14 = uVar5;
              uVar15 = *param_8;
            }
            *param_10 = uVar15;
            param_10[1] = uVar14;
            if (((int)local_1f4 <= (int)uVar14) &&
               ((((int)local_1f4 < (int)uVar14 || (local_200 < uVar15)) && (-1 < (int)local_1f4))))
            {
              *param_14 = local_200;
              param_14[1] = local_1f4;
              pFVar12 = fopen("org.ext.pack.lst","w");
              if (pFVar12 == (FILE *)0x0) {
                FUN_005c0374(iVar8,piVar9,iVar3,iVar2);
                return 1;
              }
              puts("GenVidPackListTs ext 0");
              fflush(_File);
              piVar16 = (int *)((param_10[1] - 1) + (uint)(*param_10 != 0));
              pFVar21 = pFVar12;
              FUN_004ca59c(piVar9,local_200,local_1f4,*param_10 - 1,piVar16,pFVar12);
              puts("GenVidPackListTs ext 1");
              fflush(_File);
              fclose(pFVar12);
            }
          }
          else {
            puts("demux_seek 0");
            fflush(_File);
            FUN_004db0b0(piVar9,*param_10,param_10[1],0);
            lVar18 = FUN_005c2810(piVar9,local_4c,uStack_48,local_94);
            puts("AudSyncPoint 1");
            fflush(_File);
            FUN_005d5f50();
            if (lVar18 < 0) {
              lVar18 = *(longlong *)param_10;
            }
            else {
              if (lVar18 < *(longlong *)param_10) {
                lVar18 = *(longlong *)param_10;
              }
              *(longlong *)param_10 = lVar18;
            }
            if (*(longlong *)param_8 < lVar18) {
              lVar18 = *(longlong *)param_8;
            }
            *(longlong *)param_10 = lVar18;
          }
        }
        if (*param_23 != 0) {
          iVar11 = *param_27;
          if (iVar11 == 0xc0) {
            local_1f4 = 4;
          }
          else {
            local_1f4 = 0;
          }
          uVar15 = (int)(0x200000 / (longlong)iVar11) * iVar11;
          local_1bc = (uint *)(*param_10 - uVar15);
          local_1b8 = (param_10[1] - ((int)uVar15 >> 0x1f)) - (uint)(*param_10 < uVar15);
          if (local_1b8 < 0) {
            local_1bc = (uint *)local_1f4;
            local_1b8 = 0;
          }
          pFVar12 = fopen("org.tab.pack.lst","w");
          if (pFVar12 == (FILE *)0x0) goto LAB_005c68ac;
          iVar11 = *param_27;
          iVar10 = FUN_01989464(*param_10 - (int)local_1bc,
                                (param_10[1] - local_1b8) - (uint)(*param_10 < local_1bc),iVar11,
                                iVar11 >> 0x1f,piVar16,pFVar21,1);
          uVar15 = iVar10 * iVar11;
          uVar19 = FUN_005d8cec(param_1,iVar11,local_1bc,local_1b8,uVar15 + (int)local_1bc,
                                ((int)uVar15 >> 0x1f) + local_1b8 +
                                (uint)CARRY4(uVar15,(uint)local_1bc));
          iVar11 = (int)(uVar19 >> 0x20);
          if (uVar19 == 0xffffffffffffffff) {
            uVar7 = (ulonglong)local_1f4;
          }
          else {
            uVar7 = CONCAT44(local_1b8,local_1bc);
            if ((CONCAT44(local_1b8,local_1bc) < (longlong)uVar19) &&
               ((iVar11 < (int)param_10[1] ||
                ((uVar7 = CONCAT44(local_1b8,local_1bc), iVar11 <= (int)param_10[1] &&
                 (uVar7 = CONCAT44(local_1b8,local_1bc), (uint)uVar19 < *param_10)))))) {
              uVar7 = uVar19;
            }
          }
          puts("GenAllPackList 0");
          fflush(_File);
          FUN_004cb54c(piVar9,uVar7,*param_10 - 1,(param_10[1] - 1) + (uint)(*param_10 != 0),pFVar12
                      );
          puts("GenAllPackList 1");
          fflush(_File);
          fclose(pFVar12);
        }
        *param_21 = (int)local_1c8;
        *param_22 = local_1d8 + (int)local_1c8;
        uVar15 = param_8[1];
        *param_11 = *param_8;
        param_11[1] = uVar15;
        if ((local_1c8 != (int *)0x0) || ((*param_24 != 0 && (local_34._ptr != &DAT_00000001)))) {
          pFVar12 = fopen("org.1st.pack.lst","w");
          if (pFVar12 == (FILE *)0x0) goto LAB_005c5014;
          local_44 = local_a4 + 1;
          local_40 = (int *)(local_a0 + (uint)(0xfffffffe < local_a4));
          iVar11 = (**(code **)(*piVar9 + 0x40))
                             (piVar9,local_44,local_40,local_ec,&local_34._flag,&local_34._file);
          if ((iVar11 == 0) &&
             (local_40 != (int *)(local_a0 + (uint)(0xfffffffe < local_a4)) ||
              local_a4 + 1 != local_44)) {
            puts("num_discard2 0");
            fflush(_File);
            FUN_005b07c4(local_44,local_40,&local_44,&local_34._base,&local_64,&local_34);
            puts("num_discard2 1");
            fflush(_File);
            *param_11 = local_44;
            param_11[1] = (uint)local_40;
            local_40 = (int *)(((int)local_40 - 1U) + (uint)(local_44 != 0));
          }
          else {
            local_44 = piVar9[6];
            local_40 = (int *)(piVar9[7] + -1 + (uint)(local_44 != 0));
          }
          local_44 = local_44 - 1;
          puts("GenVidPackList2 0");
          fflush(_File);
          iVar11 = piVar9[0x19];
          if (iVar11 == 2) {
            FUN_004a0860(piVar9,*param_8,param_8[1],local_44,local_40,pFVar12);
            iVar11 = piVar9[0x19];
          }
          if (iVar11 == 0x1d) {
            FUN_004ca59c(piVar9,*param_8,param_8[1],local_44,local_40,pFVar12);
          }
          fclose(pFVar12);
          puts("GenVidPackList2 1");
          fflush(_File);
        }
        local_1bc = &local_44;
        local_1c8 = &local_64;
        local_1d4 = &local_34;
        *param_12 = param_6;
        param_12[1] = param_7;
        *param_13 = 0;
        (**(code **)(*piVar9 + 0x40))
                  (piVar9,param_6,param_7,local_ec,&local_34._flag,&local_34._file);
        *param_17 = local_b4;
        param_17[1] = local_b0;
        puts("pre_valid_frame2 0");
        fflush(_File);
        iVar11 = FUN_005b0514(param_6,param_7,&local_5c,local_1c8);
        *param_15 = iVar11;
        puts("pre_valid_frame2 1");
        fflush(_File);
        puts("single_gop_info 0");
        fflush(_File);
        FUN_005b0d8c(param_6,param_7,local_1bc,&local_34._base,param_16,local_1d4);
        *param_18 = local_44;
        param_18[1] = (uint)local_40;
        puts("single_gop_info 1");
        fflush(_File);
        *param_15 = (int)(local_34._base + (1 - *param_15));
        if ((piVar9[0x19] == 0x1d) && (DAT_01a94bd8 == 1)) {
          if (((DAT_021ba350 == 0) && (DAT_021ba3cc == 0)) && (DAT_021ba3d0 != 0)) {
            local_1c4 = local_5c;
            local_1c0 = local_58;
            if (local_b4 == local_5c && local_b0 == local_58) {
              if (local_b8 == 0) {
                DAT_02809174 = 1;
                goto LAB_005c5994;
              }
              local_1c4 = local_b4;
              local_1c0 = local_b0;
            }
          }
          else {
LAB_005c5994:
            local_1c4 = local_5c;
            local_1c0 = local_58;
          }
          *param_12 = local_1c4;
          param_12[1] = local_1c0;
        }
        else {
          if (DAT_01a94bd8 != 0) goto LAB_005c5994;
          puts("WholeEndFrame 0");
          fflush(_File);
          iVar11 = piVar9[0x19];
          if (iVar11 == 2) {
            FUN_004a183c(piVar9,local_5c,local_58,0xffffffff,param_12,param_13);
            iVar11 = piVar9[0x19];
          }
          if (iVar11 == 0x1d) {
            FUN_004cc920(piVar9,local_5c,local_58,0xffffffff,param_12,param_13);
          }
          puts("WholeEndFrame 1");
          fflush(_File);
          local_1c4 = local_5c;
          local_1c0 = local_58;
        }
        lVar18 = CONCAT44(local_1c0,local_1c4);
        *param_19 = local_1c4;
        param_19[1] = local_1c0;
        if (iVar2 != 0) {
          iVar11 = *(int *)(iVar2 + 8);
          if ((((iVar11 == 0x50) || (iVar11 == 0x2000)) ||
              ((iVar11 == 0x4134504d || (iVar11 == 0x4c34504d)))) && (piVar9[0x19] == 0x1d)) {
            uVar4 = *(undefined4 *)(piVar9[0x1b] + 0x50);
            iVar11 = FUN_005d5c40();
            if (iVar11 < 1) {
              *(undefined4 *)(piVar9[0x1b] + 0x50) = uVar4;
            }
            else {
              local_1c4 = 0xffffffff;
              local_1c0 = 0xffffffff;
              local_1bc = (uint *)0x0;
              do {
                iVar10 = FUN_005d5b6c(local_1bc,&local_38);
                if (iVar10 < 0) break;
                if (((local_38 == 0x50) || (local_38 == 0x2000)) ||
                   ((local_38 == 0x4134504d || (local_38 == 0x4c34504d)))) {
                  iVar13 = FUN_004c88c8(piVar9,iVar10);
                  if (iVar13 < 0) break;
                  *(int *)(piVar9[0x1b] + 0x50) = iVar13;
                  puts("demux_seek 2");
                  fflush(_File);
                  FUN_004db0b0(piVar9,local_5c,local_58,0);
                  lVar18 = FUN_005c2810(piVar9,local_64,iStack_60,local_94);
                  puts("AudSyncPoint 3");
                  fflush(_File);
                  if ((lVar18 < 0) || (local_8c <= (double)CONCAT44(iStack_60,local_64) - 1.0)) {
                    FUN_005d6620(iVar10,1,local_5c,local_58);
                  }
                  else {
                    FUN_005c2bac(piVar9,CONCAT44(iStack_60,local_64),lVar18,iVar10,1,local_38);
                  }
                  iVar10 = FUN_005d6704(iVar10,local_6c,&local_7c,local_84,&local_74);
                  if (((-1 < iVar10) && ((int)local_1c0 <= (int)local_70)) &&
                     (((int)local_1c0 < (int)local_70 || (local_1c4 < local_74)))) {
                    local_1c4 = local_74;
                    local_1c0 = local_70;
                  }
                }
                local_1bc = (uint *)((int)local_1bc + 1);
              } while ((int)local_1bc < iVar11);
              *(undefined4 *)(piVar9[0x1b] + 0x50) = uVar4;
              if ((0 < (int)local_1c0) || ((-1 < (int)local_1c0 && (local_1c4 != 0)))) {
                if (((int)local_1c0 <= (int)local_58) &&
                   (((int)local_1c0 < (int)local_58 || (local_1c4 < local_5c)))) {
                  local_1c4 = local_5c;
                  local_1c0 = local_58;
                }
                lVar18 = CONCAT44(local_1c0,local_1c4);
                *param_19 = local_1c4;
                param_19[1] = local_1c0;
                goto LAB_005c5ad4;
              }
            }
          }
          else {
            puts("demux_seek 2");
            fflush(_File);
            FUN_004db0b0(piVar9,local_5c,local_58,0);
            lVar18 = FUN_005c2810(piVar9,local_64,iStack_60,local_94);
            puts("AudSyncPoint 3");
            fflush(_File);
            FUN_005d5f50();
            if (0 < lVar18) {
              if (lVar18 < CONCAT44(local_58,local_5c)) {
                lVar18 = CONCAT44(local_58,local_5c);
              }
              *(longlong *)param_19 = lVar18;
              goto LAB_005c5ad4;
            }
          }
          lVar18 = CONCAT44(local_58,local_5c);
          *param_19 = local_5c;
          param_19[1] = local_58;
        }
LAB_005c5ad4:
        if (*param_23 != 0) {
          iVar11 = *param_27;
          uVar20 = FUN_005d8cec(param_1,iVar11,lVar18,
                                lVar18 + (int)(0x200000 / (longlong)iVar11) * iVar11,0);
          iVar11 = (int)((ulonglong)uVar20 >> 0x20);
          if (((int)param_19[1] <= iVar11) &&
             (((int)param_19[1] < iVar11 || (*param_19 < (uint)uVar20)))) {
            *(undefined8 *)param_19 = uVar20;
          }
        }
        pFVar12 = fopen("org.end.pack.lst","w");
        if (((int)local_58 <= (int)param_19[1]) &&
           (((int)local_58 < (int)param_19[1] || (local_5c < *param_19)))) {
          puts("GenVidPackList3 0");
          fflush(_File);
          iVar11 = piVar9[0x19];
          if (iVar11 == 2) {
            FUN_004a0860(piVar9,local_5c,local_58,*param_19 - 1,
                         (param_19[1] - 1) + (uint)(*param_19 != 0),pFVar12);
            iVar11 = piVar9[0x19];
          }
          if (iVar11 == 0x1d) {
            FUN_004ca59c(piVar9,local_5c,local_58,*param_19 - 1,
                         (param_19[1] - 1) + (uint)(*param_19 != 0),pFVar12);
          }
          puts("GenVidPackList3 1");
          fflush(_File);
        }
        fclose(pFVar12);
        if (DAT_01a94bd8 == 0) {
          puts("WholeFirstKey 0");
          fflush(_File);
          iVar11 = piVar9[0x19];
          if (iVar11 == 2) {
            FUN_004a27c4(piVar9,*param_11,param_11[1],param_11);
            iVar11 = piVar9[0x19];
          }
          if (iVar11 == 0x1d) {
            FUN_004cdc58(piVar9,*param_11,param_11[1],param_11);
          }
          puts("WholeFirstKey 1");
          fflush(_File);
        }
        if (piVar9[0x19] == 0x1d) {
          puVar17 = local_144;
          for (iVar11 = 0x58; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
          }
          puVar17 = local_19c;
          for (iVar11 = 0x58; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
          }
          (**(code **)(*piVar9 + 0x40))
                    (piVar9,piVar9[4],piVar9[5],local_144,&local_34._flag,&local_34._file);
          (**(code **)(*piVar9 + 0x40))
                    (piVar9,piVar9[6] + -1,piVar9[7] + -1 + (uint)(piVar9[6] != 0),local_19c,
                     &local_34._flag,&local_34._file);
          if ((0.001 <= local_18c - local_134) &&
             (dVar6 = (double)CONCAT44((piVar9[7] - piVar9[5]) -
                                       (uint)((uint)piVar9[6] < (uint)piVar9[4]),
                                       piVar9[6] - piVar9[4]) / (local_18c - local_134),
             100.0 <= dVar6)) {
            FUN_004c874c((int)ROUND(dVar6));
          }
        }
        if (DAT_01a94bd8 == 1) {
          FUN_005048fc();
        }
        FUN_004fd8fc();
        FUN_005b1724();
        if (iVar2 != 0) {
          FUN_0040cf48(iVar2);
        }
        FUN_004109d4(iVar3);
        FUN_004d9d04(piVar9);
        FUN_0055b1c8(iVar8);
        return 0;
      }
      FUN_0053cca8(1,1,"FPS not specified in the header or invalid, use the -fps option.\n");
      *(undefined4 *)(iVar11 + 0x68) = 0;
    }
  }
  fflush(_File);
  FUN_0053cca8(1,0,"No stream found.\n");
  if (iVar2 != 0) {
    FUN_0040cf48(iVar2);
  }
  FUN_004d9d04(piVar9);
LAB_005c4f45:
  FUN_0055b1c8(iVar8);
  return 1;
}


