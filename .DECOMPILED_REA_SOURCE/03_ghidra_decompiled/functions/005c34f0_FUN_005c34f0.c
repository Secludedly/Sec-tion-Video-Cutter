/* FUN_005c34f0 @ 005c34f0  depth=0 */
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
/*   str: why can't we step forward! */
/*   str: WholeEndFrame 0 */
/*   str: WholeEndFrame 1 */
/*   str: demux_seek 2 */
/*   str: demux_seek 2 */
/*   str: AudSyncPoint 3 */
/*   str: AudSyncPoint 3 */
/*   str: org.ext2.pack.lst */
/*   str: GenVidPackListTs ext2 0 */
/*   str: GenVidPackListTs ext2 1 */
/*   str: WholeFirstKey 0 */
/*   str: WholeFirstKey 1 */

/* WARNING: Removing unreachable block (ram,0x005c4c7d) */
/* WARNING: Removing unreachable block (ram,0x005c462c) */
/* WARNING: Removing unreachable block (ram,0x005c3b35) */
/* WARNING: Removing unreachable block (ram,0x005c4a44) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005c34f0(undefined4 param_1,uint param_2,int param_3,uint param_4,uint param_5,uint *param_6,
            uint *param_7,uint *param_8,uint *param_9,uint *param_10,uint *param_11,int *param_12,
            undefined8 *param_13,uint *param_14,int *param_15,int *param_16,int *param_17,
            int *param_18,int *param_19,undefined4 *param_20,undefined8 *param_21,double *param_22)

{
  float fVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  FILE *pFVar10;
  int iVar11;
  uint uVar12;
  FILE *pFVar13;
  int iVar14;
  undefined4 *puVar15;
  FILE *_File;
  undefined1 *puVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  double dVar22;
  double dVar23;
  uint local_1ec;
  uint local_1e4;
  uint local_1dc;
  int iStack_1d8;
  uint local_1d4;
  uint local_1d0;
  int local_1ac;
  undefined1 local_18c [16];
  double local_17c;
  undefined1 local_134 [16];
  double local_124;
  uint local_dc;
  int local_d8;
  undefined4 local_cc;
  undefined4 local_c8;
  uint local_94;
  int local_90;
  undefined1 local_84 [8];
  double local_7c;
  uint local_74;
  uint local_70;
  undefined4 local_6c [2];
  uint local_64;
  uint local_60;
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  uint local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  uint local_3c;
  uint local_38;
  int local_34;
  FILE local_30;
  
  local_30._file = 0;
  printf("open_stream %s ...\n",param_1);
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  iVar5 = FUN_0055a24c(param_1,0);
  puts("open_stream end");
  fflush(_File);
  if (iVar5 == 0) {
    return 1;
  }
  puts("demux_open ...");
  fflush(_File);
  piVar6 = (int *)FUN_004da90c(iVar5,local_30._file,0xffffffff,0xffffffff,0xffffffff,param_1);
  puts("demux_open end");
  fflush(_File);
  if (piVar6 == (int *)0x0) goto LAB_005c3780;
  iVar8 = piVar6[0x1c];
  iVar2 = *(int *)(piVar6[0x1b] + 0x68);
  iVar3 = *(int *)(iVar8 + 0x68);
  if (iVar3 == 0) goto LAB_005c3648;
  iVar7 = FUN_00506664(iVar3);
  if (iVar7 == 0) {
    FUN_0053cca8(1,1,"Video: Cannot read properties.\n");
    *(undefined4 *)(iVar8 + 0x68) = 0;
    goto LAB_005c3648;
  }
  dVar23 = (double)*(float *)(iVar3 + 0x470);
  dVar22 = (double)*(float *)(iVar3 + 0x46c);
  uVar21 = *(undefined4 *)(iVar3 + 0x488);
  uVar20 = *(undefined4 *)(iVar3 + 0x484);
  uVar19 = *(undefined4 *)(iVar3 + 8);
  iVar7 = piVar6[0x19];
  FUN_0053cca8(1,6,"[V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n",iVar7,uVar19
               ,uVar20,uVar21,dVar22,dVar23);
  fVar1 = *(float *)(iVar3 + 0x46c);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
    *(undefined4 *)(iVar3 + 0x46c) = 0x41c80000;
  }
  *param_16 = -1;
  if (piVar6[0x19] == 2) {
    *param_16 = 0;
    *param_18 = 0;
LAB_005c37cf:
    *param_17 = DAT_01a94bd8;
    if (-1 < DAT_01a94bd8) {
      *param_20 = 1;
      if (DAT_01a94bd8 == 0) {
        switch(DAT_02806d90) {
        case 1:
switchD_005c446a_caseD_1:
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
switchD_005c446a_caseD_7:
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
        iVar14 = (int)ROUND(((float10)DAT_02806dbc / (float10)DAT_02806dc4) * (float10)1000.0);
        if (iVar14 == 0x7512) {
          *param_20 = 0;
        }
        else {
          if (iVar14 == 0x5da8) goto switchD_005c446a_caseD_1;
          if (iVar14 == 0xea24) goto switchD_005c446a_caseD_7;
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
        }
      }
      _DAT_02182238 = *(float *)(iVar3 + 0x46c);
      if ((byte)(_DAT_02182238 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02182238) << 10) >> 8) |
                (byte)((ushort)((ushort)(_DAT_02182238 == 0.0) << 0xe) >> 8)) == 0x40) {
        FUN_0053cca8(1,1,"FPS not specified in the header or invalid, use the -fps option.\n",iVar7,
                     uVar19,uVar20,uVar21,dVar22,dVar23);
        *(undefined4 *)(iVar8 + 0x68) = 0;
LAB_005c3648:
        fflush(_File);
        FUN_0053cca8(1,0,"No stream found.\n");
        if (iVar2 != 0) {
          FUN_0040cf48(iVar2);
        }
        FUN_004d9d04(piVar6);
        FUN_0055b1c8(iVar5);
        return 1;
      }
      fflush(_File);
      iVar8 = FUN_005b1618(piVar6[4],piVar6[5],piVar6[6],piVar6[7]);
      if (iVar8 == 0) {
        puts("init index failed");
      }
      local_30._flag = -1;
      local_30._base = (char *)0xffffffff;
      FUN_004c86a0();
      (**(code **)(*piVar6 + 0x40))
                (piVar6,param_2,param_3,&local_dc,&local_30._base,&local_30._flag);
      FUN_004c873c();
      local_30._ptr = &DAT_00000001;
      pFVar13 = &local_30;
      puVar15 = &local_44;
      if ((param_3 <= local_d8) && ((param_3 < local_d8 || (param_2 < local_dc)))) {
        param_3 = local_d8;
        param_2 = local_dc;
      }
      iVar8 = FUN_005b07c4(param_2,param_3,&local_4c,&local_30._cnt,puVar15,pFVar13);
      *param_15 = local_30._cnt;
      *param_12 = iVar8;
      *param_14 = local_4c;
      param_14[1] = local_48;
      *param_6 = local_4c;
      param_6[1] = local_48;
      *param_13 = CONCAT44(uStack_40,local_44);
      *param_21 = CONCAT44(uStack_40,local_44);
      if (iVar2 != 0) {
        iVar7 = *(int *)(iVar2 + 8);
        if (((((iVar7 == 0x50) || (iVar7 == 0x2000)) || (iVar7 == 0x4134504d)) ||
            (iVar7 == 0x4c34504d)) && (piVar6[0x19] == 0x1d)) {
          uVar21 = *(undefined4 *)(piVar6[0x1b] + 0x50);
          local_1ec = piVar6[6];
          local_1e4 = piVar6[7];
          iVar7 = FUN_005d5c40();
          if (0 < iVar7) {
            local_1ac = 0;
            do {
              pFVar10 = (FILE *)FUN_005d5b6c(local_1ac,&local_34);
              if ((int)pFVar10 < 0) break;
              if (((local_34 == 0x50) || (local_34 == 0x2000)) ||
                 ((local_34 == 0x4134504d || (local_34 == 0x4c34504d)))) {
                iVar14 = FUN_004c88c8(piVar6,pFVar10);
                if (iVar14 < 0) break;
                *(int *)(piVar6[0x1b] + 0x50) = iVar14;
                puts("demux_seek 0");
                fflush(_File);
                FUN_004db0b0(piVar6,local_4c,local_48,0);
                lVar18 = FUN_005c2810(piVar6,local_44,uStack_40,local_84);
                puts("AudSyncPoint 1");
                fflush(_File);
                if ((lVar18 < 0) || (local_7c <= (double)CONCAT44(uStack_40,local_44) - 1.0)) {
                  FUN_005d6620(pFVar10,0,local_4c,local_48);
                }
                else {
                  pFVar13 = pFVar10;
                  FUN_005c2bac(piVar6,CONCAT44(uStack_40,local_44),lVar18,pFVar10,0,local_34);
                }
                puVar15 = local_6c;
                iVar14 = FUN_005d6704(pFVar10,&local_74,&local_64,local_5c,puVar15);
                if (((-1 < iVar14) && ((int)local_70 <= (int)local_1e4)) &&
                   (((int)local_70 < (int)local_1e4 || (local_74 < local_1ec)))) {
                  local_1ec = local_74;
                  local_1e4 = local_70;
                }
              }
              local_1ac = local_1ac + 1;
            } while (local_1ac < iVar7);
          }
          *(undefined4 *)(piVar6[0x1b] + 0x50) = uVar21;
          if (((int)local_1e4 <= (int)local_48) &&
             ((((int)local_1e4 < (int)local_48 || (local_1ec < local_4c)) && (-1 < (int)local_1e4)))
             ) {
            *param_10 = local_1ec;
            param_10[1] = local_1e4;
            pFVar10 = fopen("org.ext.pack.lst","w");
            if (pFVar10 == (FILE *)0x0) {
              FUN_005c0374(iVar5,piVar6,iVar3,iVar2);
              return 1;
            }
            puts("GenVidPackListTs ext 0");
            fflush(_File);
            puVar15 = (undefined4 *)((local_48 - 1) + (uint)(local_4c != 0));
            pFVar13 = pFVar10;
            FUN_004ca59c(piVar6,local_1ec,local_1e4,local_4c - 1,puVar15,pFVar10);
            puts("GenVidPackListTs ext 1");
            fflush(_File);
            fclose(pFVar10);
          }
        }
        else {
          puts("demux_seek 0");
          fflush(_File);
          FUN_004db0b0(piVar6,local_4c,local_48,0);
          FUN_005c2810(piVar6,local_44,uStack_40,local_84);
          puts("AudSyncPoint 1");
          fflush(_File);
          FUN_005d5f50();
        }
      }
      if (*param_16 != 0) {
        iVar7 = *param_18;
        if (iVar7 == 0xc0) {
          local_1dc = 4;
        }
        else {
          local_1dc = 0;
        }
        uVar9 = (int)(0x200000 / (longlong)iVar7) * iVar7;
        iVar7 = (local_48 - ((int)uVar9 >> 0x1f)) - (uint)(local_4c < uVar9);
        uVar9 = local_4c - uVar9;
        if (iVar7 < 0) {
          iVar7 = 0;
          uVar9 = local_1dc;
        }
        pFVar10 = fopen("org.tab.pack.lst","w");
        if (pFVar10 == (FILE *)0x0) {
          if (iVar2 != 0) {
            FUN_0040cf48(iVar2);
          }
          FUN_004109d4(iVar3);
          FUN_004d9d04(piVar6);
          FUN_0055b1c8(iVar5);
          return 1;
        }
        iVar14 = *param_18;
        iVar11 = FUN_01989464(local_4c - uVar9,(local_48 - iVar7) - (uint)(local_4c < uVar9),iVar14,
                              iVar14 >> 0x1f,puVar15,pFVar13,1);
        uVar12 = iVar11 * iVar14;
        uVar17 = FUN_005d8cec(param_1,iVar14,uVar9,iVar7,uVar12 + uVar9,
                              ((int)uVar12 >> 0x1f) + iVar7 + (uint)CARRY4(uVar12,uVar9));
        uVar4 = (ulonglong)local_1dc;
        if (((uVar17 != 0xffffffffffffffff) &&
            (uVar4 = CONCAT44(iVar7,uVar9), CONCAT44(iVar7,uVar9) < (longlong)uVar17)) &&
           (uVar4 = uVar17, CONCAT44(local_48,local_4c) <= (longlong)uVar17)) {
          uVar4 = CONCAT44(iVar7,uVar9);
        }
        puts("GenAllPackList 0");
        fflush(_File);
        FUN_004cb54c(piVar6,uVar4,local_4c - 1,(local_48 - 1) + (uint)(local_4c != 0),pFVar10);
        puts("GenAllPackList 1");
        fflush(_File);
        fclose(pFVar10);
      }
      *param_8 = local_4c;
      param_8[1] = local_48;
      if ((iVar8 != 0) || ((*param_17 != 0 && (local_30._ptr != &DAT_00000001)))) {
        pFVar13 = fopen("org.1st.pack.lst","w");
        if (pFVar13 == (FILE *)0x0) {
          if (iVar2 != 0) {
            FUN_0040cf48(iVar2);
          }
          FUN_004109d4(iVar3);
          FUN_004d9d04(piVar6);
          FUN_0055b1c8(iVar5);
          return 1;
        }
        local_3c = local_94 + 1;
        local_38 = local_90 + (uint)(0xfffffffe < local_94);
        iVar8 = (**(code **)(*piVar6 + 0x40))
                          (piVar6,local_3c,local_38,&local_dc,&local_30._base,&local_30._flag);
        if ((iVar8 == 0) &&
           (local_38 != local_90 + (uint)(0xfffffffe < local_94) || local_94 + 1 != local_3c)) {
          puts("num_discard2 0");
          fflush(_File);
          FUN_005b07c4(local_3c,local_38,&local_3c,&local_30._cnt,&local_44,&local_30);
          puts("num_discard2 1");
          fflush(_File);
          *param_8 = local_3c;
          param_8[1] = local_38;
          local_38 = (local_38 - 1) + (uint)(local_3c != 0);
        }
        else {
          local_3c = piVar6[6];
          local_38 = piVar6[7] + -1 + (uint)(local_3c != 0);
        }
        local_3c = local_3c - 1;
        puts("GenVidPackList2 0");
        fflush(_File);
        iVar8 = piVar6[0x19];
        if (iVar8 == 2) {
          FUN_004a0860(piVar6,local_4c,local_48,local_3c,local_38,pFVar13);
          iVar8 = piVar6[0x19];
        }
        if (iVar8 == 0x1d) {
          FUN_004ca59c(piVar6,local_4c,local_48,local_3c,local_38,pFVar13);
        }
        fclose(pFVar13);
        puts("GenVidPackList2 1");
        fflush(_File);
      }
      *param_7 = param_4;
      param_7[1] = param_5;
      *param_9 = 0;
      (**(code **)(*piVar6 + 0x40))
                (piVar6,param_4,param_5,&local_dc,&local_30._base,&local_30._flag);
      (**(code **)(*piVar6 + 0x40))
                (piVar6,local_94 - 1,local_90 + -1 + (uint)(local_94 != 0),&local_dc,&local_30._base
                 ,&local_30._flag);
      *(undefined4 *)param_22 = local_cc;
      *(undefined4 *)((int)param_22 + 4) = local_c8;
      iVar8 = local_94 + 1;
      iVar7 = local_90 + (uint)(0xfffffffe < local_94);
      iVar14 = (**(code **)(*piVar6 + 0x40))
                         (piVar6,iVar8,iVar7,&local_dc,&local_30._base,&local_30._flag);
      if ((iVar14 == 0) &&
         (local_90 + (uint)(0xfffffffe < local_94) != iVar7 || local_94 + 1 != iVar8)) {
        FUN_005b07c4(iVar8,iVar7,&local_3c,&local_30._cnt,local_54,&local_30);
        if (DAT_01a94bd8 == 0) {
          puts("WholeEndFrame 0");
          fflush(_File);
          iVar8 = piVar6[0x19];
          if (iVar8 == 2) {
            FUN_004a183c(piVar6,local_3c,local_38,0xffffffff,param_7,param_9);
            iVar8 = piVar6[0x19];
          }
          if (iVar8 == 0x1d) {
            FUN_004cc920(piVar6,local_3c,local_38,0xffffffff,param_7,param_9);
          }
          puts("WholeEndFrame 1");
          fflush(_File);
        }
        else {
          *param_7 = local_3c;
          param_7[1] = local_38;
        }
      }
      else {
        puts("why can\'t we step forward!");
        uVar9 = piVar6[7];
        *param_7 = piVar6[6];
        param_7[1] = uVar9;
      }
      if (iVar2 == 0) goto LAB_005c3f84;
      iVar8 = *(int *)(iVar2 + 8);
      if (((((iVar8 != 0x50) && (iVar8 != 0x2000)) && (iVar8 != 0x4134504d)) &&
          (iVar8 != 0x4c34504d)) || (piVar6[0x19] != 0x1d)) {
        puts("demux_seek 2");
        fflush(_File);
        uVar9 = *param_9;
        FUN_004db0b0(piVar6,uVar9 + *param_7,
                     ((int)uVar9 >> 0x1f) + param_7[1] + (uint)CARRY4(uVar9,*param_7),0);
        FUN_005c2810(piVar6,*(undefined4 *)param_22,*(undefined4 *)((int)param_22 + 4),local_84);
        puts("AudSyncPoint 3");
        fflush(_File);
        FUN_005d5f50();
        goto LAB_005c3f84;
      }
      uVar21 = *(undefined4 *)(piVar6[0x1b] + 0x50);
      iVar8 = FUN_005d5c40();
      if (iVar8 < 1) {
        *(undefined4 *)(piVar6[0x1b] + 0x50) = uVar21;
LAB_005c4cc5:
        local_1dc = *param_9;
        iStack_1d8 = (int)local_1dc >> 0x1f;
        local_1d4 = local_1dc + *param_7;
        local_1d0 = iStack_1d8 + param_7[1] + (uint)CARRY4(local_1dc,*param_7);
        *param_11 = local_1d4;
        param_11[1] = local_1d0;
      }
      else {
        local_1d4 = 0xffffffff;
        local_1d0 = 0xffffffff;
        local_1ac = 0;
        do {
          iVar7 = FUN_005d5b6c(local_1ac,&local_34);
          if (iVar7 < 0) break;
          if (((local_34 == 0x50) || (local_34 == 0x2000)) ||
             ((local_34 == 0x4134504d || (local_34 == 0x4c34504d)))) {
            iVar14 = FUN_004c88c8(piVar6,iVar7);
            if (iVar14 < 0) break;
            *(int *)(piVar6[0x1b] + 0x50) = iVar14;
            puts("demux_seek 2");
            fflush(_File);
            uVar9 = *param_9;
            FUN_004db0b0(piVar6,uVar9 + *param_7,
                         ((int)uVar9 >> 0x1f) + param_7[1] + (uint)CARRY4(uVar9,*param_7),0);
            lVar18 = FUN_005c2810(piVar6,*(undefined4 *)param_22,*(undefined4 *)((int)param_22 + 4),
                                  local_84);
            puts("AudSyncPoint 3");
            fflush(_File);
            if ((lVar18 < 0) || (local_7c <= *param_22 - 1.0)) {
              uVar9 = *param_9;
              FUN_005d6620(iVar7,1,uVar9 + *param_7,
                           ((int)uVar9 >> 0x1f) + param_7[1] + (uint)CARRY4(uVar9,*param_7));
            }
            else {
              FUN_005c2bac(piVar6,*param_22,lVar18,iVar7,1,local_34);
            }
            iVar7 = FUN_005d6704(iVar7,local_5c,local_6c,&local_74,&local_64);
            if (((-1 < iVar7) && ((int)local_1d0 <= (int)local_60)) &&
               (((int)local_1d0 < (int)local_60 || (local_1d4 < local_64)))) {
              local_1d4 = local_64;
              local_1d0 = local_60;
            }
          }
          local_1ac = local_1ac + 1;
        } while (local_1ac < iVar8);
        *(undefined4 *)(piVar6[0x1b] + 0x50) = uVar21;
        if (((int)local_1d0 < 1) && (((int)local_1d0 < 0 || (local_1d4 == 0)))) goto LAB_005c4cc5;
        local_1dc = *param_9;
        iStack_1d8 = (int)local_1dc >> 0x1f;
        uVar9 = iStack_1d8 + param_7[1] + (uint)CARRY4(local_1dc,*param_7);
        if (((int)local_1d0 <= (int)uVar9) &&
           (((int)local_1d0 < (int)uVar9 || (local_1d4 < local_1dc + *param_7)))) {
          local_1d4 = local_1dc + *param_7;
          local_1d0 = uVar9;
        }
        *param_11 = local_1d4;
        param_11[1] = local_1d0;
      }
      lVar18 = CONCAT44(local_1d0,local_1d4);
      if (*param_16 != 0) {
        iVar8 = *param_18;
        uVar9 = (int)(0x200000 / (longlong)iVar8) * iVar8;
        lVar18 = FUN_005d8cec(param_1,iVar8,local_1d4,local_1d0,uVar9 + local_1d4,
                              ((int)uVar9 >> 0x1f) + local_1d0 + (uint)CARRY4(uVar9,local_1d4),0);
        if (*(longlong *)param_11 < lVar18) {
          *(longlong *)param_11 = lVar18;
          local_1dc = *param_9;
          iStack_1d8 = (int)local_1dc >> 0x1f;
        }
        else {
          local_1dc = *param_9;
          iStack_1d8 = (int)local_1dc >> 0x1f;
          lVar18 = *(longlong *)param_11;
        }
      }
      if (CONCAT44(iStack_1d8 + param_7[1] + (uint)CARRY4(local_1dc,*param_7),local_1dc + *param_7)
          < lVar18) {
        pFVar13 = fopen("org.ext2.pack.lst","w");
        if (pFVar13 == (FILE *)0x0) {
          FUN_005c0374(iVar5,piVar6,iVar3,iVar2);
          return 1;
        }
        puts("GenVidPackListTs ext2 0");
        fflush(_File);
        uVar9 = *param_9;
        FUN_004ca59c(piVar6,uVar9 + *param_7,
                     ((int)uVar9 >> 0x1f) + param_7[1] + (uint)CARRY4(uVar9,*param_7),*param_11 - 1,
                     (param_11[1] - 1) + (uint)(*param_11 != 0),pFVar13);
        puts("GenVidPackListTs ext2 1");
        fflush(_File);
        fclose(pFVar13);
      }
LAB_005c3f84:
      if (DAT_01a94bd8 == 0) {
        puts("WholeFirstKey 0");
        fflush(_File);
        iVar8 = piVar6[0x19];
        if (iVar8 == 2) {
          FUN_004a27c4(piVar6,*param_8,param_8[1],param_8);
          iVar8 = piVar6[0x19];
        }
        if (iVar8 == 0x1d) {
          FUN_004cdc58(piVar6,*param_8,param_8[1],param_8);
        }
        puts("WholeFirstKey 1");
        fflush(_File);
      }
      if (piVar6[0x19] == 0x1d) {
        puVar16 = local_134;
        for (iVar8 = 0x58; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar16 = 0;
          puVar16 = puVar16 + 1;
        }
        puVar16 = local_18c;
        for (iVar8 = 0x58; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar16 = 0;
          puVar16 = puVar16 + 1;
        }
        (**(code **)(*piVar6 + 0x40))
                  (piVar6,piVar6[4],piVar6[5],local_134,&local_30._base,&local_30._flag);
        (**(code **)(*piVar6 + 0x40))
                  (piVar6,piVar6[6] + -1,piVar6[7] + -1 + (uint)(piVar6[6] != 0),local_18c,
                   &local_30._base,&local_30._flag);
        if ((0.001 <= local_17c - local_124) &&
           (dVar23 = (double)CONCAT44((piVar6[7] - piVar6[5]) -
                                      (uint)((uint)piVar6[6] < (uint)piVar6[4]),
                                      piVar6[6] - piVar6[4]) / (local_17c - local_124),
           100.0 <= dVar23)) {
          FUN_004c874c((int)ROUND(dVar23));
        }
      }
      FUN_004fd8fc();
      FUN_005b1724();
      if (iVar2 != 0) {
        FUN_0040cf48(iVar2);
      }
      FUN_004109d4(iVar3);
      FUN_004d9d04(piVar6);
      FUN_0055b1c8(iVar5);
      return 0;
    }
  }
  else {
    if (piVar6[0x19] == 0x1d) {
      *param_16 = 1;
      FUN_004c88ac(param_18,param_19);
      if (((*param_18 == 0xbc) || (*param_18 == 0xc0)) && (0 < *param_19)) goto LAB_005c37cf;
    }
    *param_17 = DAT_01a94bd8;
  }
  if (iVar2 != 0) {
    FUN_0040cf48(iVar2);
  }
  FUN_004109d4(iVar3);
  FUN_004d9d04(piVar6);
LAB_005c3780:
  FUN_0055b1c8(iVar5);
  return 1;
}


