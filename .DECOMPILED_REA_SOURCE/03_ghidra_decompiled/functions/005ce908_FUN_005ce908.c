/* FUN_005ce908 @ 005ce908  depth=0 */
/*   str: seek_vobsub_reset */
/*   str: facApi/facPlay.c */
/*   str: facApi/facPlay.c */
/*   str: facApi/facPlay.c */
/*   str: pFrameNode */
/*   str: pFrameNode */
/*   str: pFrameNode */
/*   str: normal seek to restart pos %I64d, 0x%I64x, gop pts %f, frame pts %f, frame pos %I64d, 0x%I64x\n */
/*   str: bizzard : it should be 0 starting! */
/*   str: end of file while decoding audio data for vu */
/*   str: ###seek thread normal end %I64d, 0x%I64x\n */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005ce908(uint *param_1)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  FILE *_File;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 *puVar18;
  int *piVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  double dVar23;
  double dVar24;
  uint uVar25;
  int iVar26;
  int local_25c;
  uint local_258;
  int local_254;
  uint local_24c;
  uint local_248;
  int local_244;
  uint *local_240;
  int local_230;
  uint *local_228;
  int local_224;
  undefined4 *local_220;
  uint *local_21c;
  undefined1 local_204 [88];
  uint local_1ac [14];
  uint local_174;
  int local_170;
  undefined4 local_15c;
  undefined4 local_158;
  uint local_154;
  int local_150;
  uint local_14c;
  int local_148;
  uint local_fc;
  int local_f8;
  uint local_e4;
  uint local_e0;
  uint local_a4;
  int local_a0;
  uint local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  uint local_8c;
  int local_88;
  uint local_84;
  int local_80;
  uint local_6c;
  int local_68;
  uint local_64;
  int local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20 [4];
  
  pcVar6 = _iob_exref;
  local_20[0] = 0xffffffff;
  local_24 = -1;
  if (DAT_021ba3f0 != 0) {
    local_44 = 0xffffffff;
    local_40 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_24c = *param_1;
    local_248 = param_1[1];
    if (DAT_021ba43c == (int *)0x0) goto LAB_005d027b;
    iVar3 = *(int *)(*DAT_021ba43c + 0x38);
    if (iVar3 == 0) {
      if (0 < DAT_021ba43c[7]) goto LAB_005ce998;
      if (DAT_021ba43c[7] < 0) goto LAB_005d027b;
      iVar14 = DAT_021ba43c[6];
    }
    else {
      if (DAT_021ba43c[9] < 0) goto LAB_005d027b;
      if (0 < DAT_021ba43c[9]) goto LAB_005ce998;
      iVar14 = DAT_021ba43c[8];
    }
    if (iVar14 != 0) {
LAB_005ce998:
      _File = (FILE *)(_iob_exref + 0x20);
      do {
        local_44 = 0xffffffff;
        local_40 = -1;
        local_4c = 0xffffffff;
        local_48 = 0xffffffff;
        if (DAT_021ba43c[0x19] == 0x1d) {
          iVar14 = *(int *)(*(int *)(DAT_021ba43c[0x1c] + 0x68) + 8);
          if (iVar14 == 0x10000005) {
            iVar14 = 1;
          }
          else {
            iVar14 = (uint)(iVar14 == 0x43564548) * 3 + -1;
          }
        }
        else {
          iVar14 = -1;
        }
        FUN_004f60a4();
        FUN_004fd6ac(iVar14);
        if (iVar3 == 0) {
          if (((int)local_248 < 0) ||
             ((DAT_021ba440[7] <= (int)local_248 &&
              ((DAT_021ba440[7] < (int)local_248 || ((uint)DAT_021ba440[6] <= local_24c))))))
          goto LAB_005cee0c;
          iVar14 = (**(code **)(*DAT_021ba440 + 0x40))
                             (DAT_021ba440,local_24c,local_248,&local_a4,&local_24,local_20);
          if (iVar14 == 0) goto LAB_005cea4d;
          iVar14 = -1;
          if (DAT_021ba43c[0x19] == 0x1d) {
            iVar7 = *(int *)(*(int *)(DAT_021ba43c[0x1c] + 0x68) + 8);
            iVar14 = 1;
            if (iVar7 != 0x10000005) goto LAB_005cef2d;
          }
LAB_005cee26:
          FUN_004f60f4();
          FUN_004fd7c4(iVar14);
        }
        else {
          iVar14 = DAT_021ba43c[0x19];
          if ((((iVar14 == 3) || (iVar14 == 7)) || (iVar14 == 0x31)) || (iVar14 == 0x30)) {
            FUN_005cd880(local_24c,local_248,&local_a4);
          }
          else {
            FUN_005cd6a0(local_24c,local_248,&local_a4);
          }
LAB_005cea4d:
          local_228 = &local_a4;
          iVar7 = FUN_005cd9a8(iVar3,&DAT_02809348,local_228);
          iVar14 = DAT_021ba450;
          if (iVar7 != 0) {
LAB_005cee0c:
            if (DAT_021ba43c[0x19] == 0x1d) {
              iVar7 = *(int *)(*(int *)(DAT_021ba43c[0x1c] + 0x68) + 8);
              if (iVar7 == 0x10000005) {
                iVar14 = 1;
              }
              else {
LAB_005cef2d:
                iVar14 = (uint)(iVar7 == 0x43564548) * 3 + -1;
              }
            }
            else {
              iVar14 = -1;
            }
            goto LAB_005cee26;
          }
          *(undefined4 *)(DAT_021ba450 + 0x20) = local_94;
          *(undefined4 *)(iVar14 + 0x24) = uStack_90;
          FUN_0053cd84(iVar14,local_94,uStack_90,DAT_021ba458,1);
          FUN_0053d420(DAT_021ba450,DAT_021ba43c,1);
          if ((DAT_021821d4 != 0) && (DAT_021ba450 != 0)) {
            DAT_021ba45c = "seek_vobsub_reset";
            FUN_00556684(DAT_021821d4);
          }
          if (iVar3 == 0) {
            local_258 = local_64;
            local_25c = local_60;
          }
          else {
            local_258 = local_6c;
            local_25c = local_68;
          }
          if (DAT_021ba3ec != (LPCRITICAL_SECTION)0x0) {
            EnterCriticalSection(DAT_021ba3ec);
          }
          if (DAT_021ba41c == (uint *)0x0) {
            uVar8 = 0xffffffff;
            uVar13 = 0xffffffff;
          }
          else {
            uVar8 = *DAT_021ba41c;
            uVar13 = DAT_021ba41c[1];
            if (DAT_021ba41c != DAT_021ba418) {
              do {
                puVar17 = DAT_021ba418;
                DAT_021ba418 = (uint *)DAT_021ba418[2];
                free(puVar17);
              } while (DAT_021ba418 != DAT_021ba41c);
            }
          }
          if (DAT_021ba3ec != (LPCRITICAL_SECTION)0x0) {
            LeaveCriticalSection(DAT_021ba3ec);
          }
          if ((uVar8 & uVar13) != 0xffffffff) {
            DAT_01a9bb28 = uVar8;
            DAT_01a9bb2c = uVar13;
          }
          local_4c = DAT_01a9bb28;
          local_48 = DAT_01a9bb2c;
          FUN_005cdb98(iVar3,local_228,local_24c,local_248,local_258,local_25c,DAT_01a9bb28,
                       DAT_01a9bb2c,&local_44);
          if ((local_25c == local_40 && local_258 == local_44) ||
             (local_25c == _DAT_01a9bb34 && local_258 == _DAT_01a9bb30)) {
            fflush(_File);
            if (DAT_028094e4 == (code *)0x0) {
              local_254 = 0;
              local_230 = 3;
              local_244 = 3;
              goto LAB_005cf166;
            }
            if (iVar3 == 0) {
              (**(code **)(*DAT_021ba440 + 0x40))
                        (DAT_021ba440,local_a4 - 1,local_a0 + -1 + (uint)(local_a4 != 0),&local_fc,
                         &local_24,local_20);
              iVar14 = FUN_005cd9a8(0,&local_fc,local_228);
              if (iVar14 != 0) {
                (**(code **)(*DAT_021ba440 + 0x40))
                          (DAT_021ba440,local_64 - 1,local_60 + -1 + (uint)(local_64 != 0),&local_fc
                           ,&local_24);
                iVar14 = FUN_005cd9a8(0,&local_fc,local_228);
                if (iVar14 != 0) {
                  local_254 = 1;
                  local_230 = 6;
                  local_244 = 3;
                  goto LAB_005cf166;
                }
              }
              puVar17 = &local_fc;
              for (iVar14 = 0x16; iVar14 != 0; iVar14 = iVar14 + -1) {
                *local_228 = *puVar17;
                puVar17 = puVar17 + 1;
                local_228 = local_228 + 1;
              }
              (**(code **)(*DAT_021ba440 + 0x40))
                        (DAT_021ba440,local_a4 - 1,local_a0 + -1 + (uint)(local_a4 != 0),&local_fc,
                         &local_24,local_20);
              iVar14 = FUN_005cd9a8(0,&local_fc,&local_a4);
              if (iVar14 != 0) {
                (**(code **)(*DAT_021ba440 + 0x40))
                          (DAT_021ba440,local_64 - 1,local_60 + -1 + (uint)(local_64 != 0),&local_fc
                           ,&local_24);
                iVar14 = FUN_005cd9a8(0,&local_fc,&local_a4);
                if (iVar14 != 0) {
                  local_254 = 1;
                  local_230 = 6;
                  local_244 = 2;
                  goto LAB_005cf166;
                }
              }
              puVar17 = &local_fc;
              puVar16 = &local_a4;
              for (iVar14 = 0x16; iVar14 != 0; iVar14 = iVar14 + -1) {
                *puVar16 = *puVar17;
                puVar17 = puVar17 + 1;
                puVar16 = puVar16 + 1;
              }
              (**(code **)(*DAT_021ba440 + 0x40))
                        (DAT_021ba440,local_a4 - 1,local_a0 + -1 + (uint)(local_a4 != 0),&local_fc,
                         &local_24);
              iVar14 = FUN_005cd9a8(0,&local_fc,&local_a4);
              if (iVar14 != 0) {
                (**(code **)(*DAT_021ba440 + 0x40))
                          (DAT_021ba440,local_64 - 1,local_60 + -1 + (uint)(local_64 != 0),&local_fc
                           ,&local_24);
                iVar14 = FUN_005cd9a8(0,&local_fc,&local_a4);
                if (iVar14 != 0) {
                  local_254 = 1;
                  local_230 = 6;
                  local_244 = 1;
                  goto LAB_005cf166;
                }
              }
              goto LAB_005cf130;
            }
            iVar14 = DAT_021ba43c[0x19];
            if ((((iVar14 == 3) || (iVar14 == 7)) || (iVar14 == 0x31)) || (iVar14 == 0x30)) {
              iVar14 = local_a0 + -1 + (uint)(local_a4 != 0);
              if (-1 < iVar14) {
                FUN_005cd880(local_a4 - 1,iVar14,&local_fc);
                goto LAB_005ceffc;
              }
              local_254 = 1;
              local_230 = 6;
              local_244 = 3;
            }
            else {
              iVar14 = (local_88 - ((int)DAT_01a9bb38 >> 0x1f)) - (uint)(local_8c < DAT_01a9bb38);
              if (iVar14 < 0) {
                local_254 = 1;
                local_230 = 6;
                local_244 = 3;
              }
              else {
                FUN_005cd6a0(local_8c - DAT_01a9bb38,iVar14,&local_fc);
LAB_005ceffc:
                local_240 = &local_fc;
                puVar17 = local_240;
                puVar16 = local_228;
                for (iVar14 = 0x16; iVar14 != 0; iVar14 = iVar14 + -1) {
                  *puVar16 = *puVar17;
                  puVar17 = puVar17 + 1;
                  puVar16 = puVar16 + 1;
                }
                iVar14 = DAT_021ba43c[0x19];
                if (((iVar14 == 3) || (iVar14 == 7)) || ((iVar14 == 0x31 || (iVar14 == 0x30)))) {
                  iVar14 = local_a0 + -1 + (uint)(local_a4 != 0);
                  if (iVar14 < 0) goto LAB_005d0ada;
                  FUN_005cd880(local_a4 - 1,iVar14,local_240);
                }
                else {
                  iVar14 = (local_88 - ((int)DAT_01a9bb38 >> 0x1f)) -
                           (uint)(local_8c < DAT_01a9bb38);
                  if (iVar14 < 0) {
LAB_005d0ada:
                    local_254 = 1;
                    local_230 = 6;
                    local_244 = 2;
                    goto LAB_005cf166;
                  }
                  FUN_005cd6a0(local_8c - DAT_01a9bb38,iVar14,local_240);
                }
                puVar17 = local_240;
                for (iVar14 = 0x16; iVar14 != 0; iVar14 = iVar14 + -1) {
                  *local_228 = *puVar17;
                  puVar17 = puVar17 + 1;
                  local_228 = local_228 + 1;
                }
                iVar14 = DAT_021ba43c[0x19];
                if (((iVar14 == 3) || (iVar14 == 7)) || ((iVar14 == 0x31 || (iVar14 == 0x30)))) {
                  iVar14 = local_a0 + -1 + (uint)(local_a4 != 0);
                  if (iVar14 < 0) goto LAB_005d09de;
                  FUN_005cd880(local_a4 - 1,iVar14,local_240);
                }
                else {
                  iVar14 = (local_88 - ((int)DAT_01a9bb38 >> 0x1f)) -
                           (uint)(local_8c < DAT_01a9bb38);
                  if (iVar14 < 0) {
LAB_005d09de:
                    local_254 = 1;
                    local_230 = 6;
                    local_244 = 1;
                    goto LAB_005cf166;
                  }
                  FUN_005cd6a0(local_8c - DAT_01a9bb38,iVar14,local_240);
                }
LAB_005cf130:
                local_228 = &local_a4;
                local_240 = &local_fc;
                for (iVar14 = 0x16; iVar14 != 0; iVar14 = iVar14 + -1) {
                  *local_228 = *local_240;
                  local_240 = local_240 + 1;
                  local_228 = local_228 + 1;
                }
                local_254 = 1;
                local_230 = 6;
                local_244 = 0;
              }
            }
LAB_005cf166:
            local_228 = &local_a4;
            local_240 = &local_fc;
            if (DAT_021ba43c[0x19] == 0x1d) {
              iVar7 = *(int *)(*(int *)(DAT_021ba43c[0x1c] + 0x68) + 8);
              iVar14 = 1;
              if (iVar7 != 0x10000005) {
                iVar14 = (uint)(iVar7 == 0x43564548) * 3 + -1;
              }
            }
            else {
              iVar14 = -1;
            }
            FUN_004f60f4();
            FUN_004fd7c4(iVar14);
            if (local_244 != 0) {
              local_21c = (uint *)0x0;
              do {
                iVar7 = DAT_028094c4;
                iVar14 = DAT_028094c0;
                if (DAT_028094e4 != (code *)0x0) {
                  if ((DAT_028094c0 == 100) && (DAT_028094c4 == 0x4b)) {
                    puVar18 = &DAT_01acd6e0;
                    puVar21 = *(undefined4 **)(&DAT_028094c8 + (int)local_21c * 4);
                    for (iVar14 = 0x15f9; iVar14 != 0; iVar14 = iVar14 + -1) {
                      *puVar21 = *puVar18;
                      puVar18 = puVar18 + 1;
                      puVar21 = puVar21 + 1;
                    }
                  }
                  else {
                    puVar20 = *(undefined1 **)(&DAT_028094c8 + (int)local_21c * 4);
                    for (iVar10 = DAT_028094c0 * DAT_028094c4 * 3; iVar10 != 0; iVar10 = iVar10 + -1
                        ) {
                      *puVar20 = 0;
                      puVar20 = puVar20 + 1;
                    }
                    iVar7 = (((iVar7 + -0x4b) / 2) * iVar14 + (iVar14 + -100) / 2) * 3;
                    iVar10 = 0;
                    do {
                      puVar18 = (undefined4 *)((int)&DAT_01acd6e0 + iVar10);
                      puVar21 = (undefined4 *)(*(int *)(&DAT_028094c8 + (int)local_21c * 4) + iVar7)
                      ;
                      for (iVar11 = 0x4b; iVar11 != 0; iVar11 = iVar11 + -1) {
                        *puVar21 = *puVar18;
                        puVar18 = puVar18 + 1;
                        puVar21 = puVar21 + 1;
                      }
                      iVar10 = iVar10 + 300;
                      iVar7 = iVar7 + iVar14 * 3;
                    } while (iVar10 != 0x57e4);
                  }
                  FUN_004111d0(&DAT_02809240 + (int)local_21c * 0x58);
                }
                local_21c = (uint *)((int)local_21c + 1);
              } while ((int)local_21c < local_244);
            }
            puVar17 = local_228;
            puVar16 = local_240;
            for (iVar14 = 0x16; iVar14 != 0; iVar14 = iVar14 + -1) {
              *puVar16 = *puVar17;
              puVar17 = puVar17 + 1;
              puVar16 = puVar16 + 1;
            }
            local_21c = (uint *)(&DAT_02809240 + local_244 * 0x58);
            local_220 = (undefined4 *)(&DAT_028094c8 + local_244 * 4);
            local_224 = local_244;
            do {
              if (DAT_021ba43c[0x19] == 0x1d) {
                iVar14 = *(int *)(*(int *)(DAT_021ba43c[0x1c] + 0x68) + 8);
                if (iVar14 == 0x10000005) {
                  iVar14 = 1;
                }
                else {
                  iVar14 = (uint)(iVar14 == 0x43564548) * 3 + -1;
                }
              }
              else {
                iVar14 = -1;
              }
              FUN_004f60a4();
              FUN_004fd6ac(iVar14);
              local_28 = -1;
              local_2c = 0xffffffff;
              local_30 = 0xffffffff;
              local_34 = 0xffffffff;
              if (DAT_02809238[10] == 0xffffffff) {
                if (iVar3 == 0) goto LAB_005cf7c9;
LAB_005cf354:
                iVar14 = DAT_021ba43c[0x19];
                if ((((iVar14 == 3) || (iVar14 == 7)) || (iVar14 == 0x31)) || (iVar14 == 0x30)) {
                  if (local_f8 < 0) goto LAB_005cfc28;
                  iVar14 = DAT_021ba440[9];
                  uVar8 = DAT_021ba440[8];
                  uVar13 = local_fc;
                  iVar7 = local_f8;
                  if ((iVar14 <= local_f8) && ((iVar14 < local_f8 || (uVar8 <= local_fc)))) {
                    uVar13 = uVar8 - 1;
                    iVar7 = iVar14 + -1 + (uint)(uVar8 != 0);
                  }
                  FUN_005cd880(uVar13,iVar7,local_228);
                  iVar14 = local_a0 + (uint)(0xfffffffe < local_a4);
                  if (((iVar14 < 0) || (DAT_021ba440[9] < iVar14)) ||
                     ((DAT_021ba440[9] <= iVar14 && ((uint)DAT_021ba440[8] <= local_a4 + 1))))
                  goto LAB_005cf5c4;
                  FUN_005cd880(local_a4 + 1,iVar14,local_240);
                  bVar5 = false;
                }
                else {
                  uVar8 = local_e4;
                  uVar13 = local_e0;
                  if (local_244 < local_224) {
                    uVar8 = local_21c[-0xe];
                    uVar13 = local_21c[-0xd];
                  }
                  if ((int)uVar13 < 0) {
LAB_005cfc28:
                    if (local_230 < local_224) goto LAB_005cfd21;
                    break;
                  }
                  iVar14 = DAT_021ba440[9];
                  uVar12 = DAT_021ba440[8];
                  if ((iVar14 <= (int)uVar13) && ((iVar14 < (int)uVar13 || (uVar12 <= uVar8)))) {
                    uVar8 = uVar12 - 1;
                    uVar13 = iVar14 + -1 + (uint)(uVar12 != 0);
                  }
                  iVar14 = FUN_005cd6a0(uVar8,uVar13,local_228);
                  if (iVar14 == 0) {
                    uVar8 = DAT_01a9bb38 + local_8c;
                    iVar14 = ((int)DAT_01a9bb38 >> 0x1f) + local_88 +
                             (uint)CARRY4(DAT_01a9bb38,local_8c);
                  }
                  else {
                    uVar8 = local_84;
                    iVar14 = local_80;
                  }
                  if (((iVar14 < 0) || (DAT_021ba440[9] < iVar14)) ||
                     ((DAT_021ba440[9] <= iVar14 && ((uint)DAT_021ba440[8] <= uVar8)))) {
LAB_005cf5c4:
                    bVar5 = true;
                  }
                  else {
                    FUN_005cd6a0(uVar8,iVar14,local_240);
                    bVar5 = false;
                  }
                }
              }
              else {
                if (iVar3 != 0) {
                  iVar14 = DAT_021ba43c[0x19];
                  if (((iVar14 == 3) || (iVar14 == 7)) || ((iVar14 == 0x31 || (iVar14 == 0x30)))) {
                    FUN_005cd880(*DAT_02809238,DAT_02809238[1],&local_154);
                  }
                  else {
                    FUN_005cd6a0(DAT_02809238[6],DAT_02809238[7],&local_154);
                  }
                  goto LAB_005cf354;
                }
                (**(code **)(*DAT_021ba440 + 0x40))
                          (DAT_021ba440,*DAT_02809238,DAT_02809238[1],&local_154,&local_2c,&local_28
                          );
LAB_005cf7c9:
                (**(code **)(*DAT_021ba440 + 0x40))
                          (DAT_021ba440,local_fc,local_f8,local_228,&local_24);
                iVar14 = local_98 + (uint)(0xfffffffe < local_9c);
                if ((DAT_021ba440[7] < iVar14) ||
                   ((DAT_021ba440[7] <= iVar14 && ((uint)DAT_021ba440[6] <= local_9c + 1)))) {
                  bVar5 = true;
                }
                else {
                  (**(code **)(*DAT_021ba440 + 0x40))
                            (DAT_021ba440,local_9c + 1,iVar14,local_240,&local_34);
                  bVar5 = false;
                }
                local_38 = -1;
                iVar14 = FUN_005b0224(local_20[0]);
                if (((iVar14 == 0) ||
                    (iVar14 = FUN_005b04b8(local_a4,local_a0,local_20[0],&local_38), iVar14 == 0))
                   && ((**(code **)(*DAT_021ba440 + 0x40))
                                 (DAT_021ba440,local_a4,local_a0,local_1ac,&local_24),
                      DAT_02809238[10] != 0xffffffff)) {
                  local_38 = -1;
                  iVar14 = FUN_005b04b8(local_154,local_150,local_28,&local_38);
                  if ((iVar14 == 0) && (local_38 != -1)) {
                    local_28 = local_38;
                  }
                }
              }
              if (DAT_021ba43c[0x19] == 0x1d) {
                iVar14 = *(int *)(*(int *)(DAT_021ba43c[0x1c] + 0x68) + 8);
                if (iVar14 == 0x10000005) {
                  iVar14 = 1;
                }
                else {
                  iVar14 = (uint)(iVar14 == 0x43564548) * 3 + -1;
                }
              }
              else {
                iVar14 = -1;
              }
              FUN_004f60f4();
              FUN_004fd7c4(iVar14);
              iVar14 = FUN_005cd9a8(iVar3,DAT_02809238,local_228);
              if ((iVar14 == 0) || (iVar14 = FUN_0041125c(), iVar14 == 0)) {
                puVar17 = local_21c;
                if (iVar3 == 0) {
                  iVar14 = FUN_005b0224(local_20[0]);
                  if (iVar14 == 0) {
                    fflush(_File);
                    /* WARNING: Subroutine does not return */
                    assert("pFrameNode","facApi/facPlay.c",0x1114);
                  }
                  if (*(int *)(iVar14 + 0x28) != 0) {
                    if (DAT_028094e4 != (code *)0x0) {
                      FUN_005c1a48(*(int *)(iVar14 + 0x28),*local_220,DAT_028094c0,DAT_028094c4);
                    }
                    if (local_224 == 3) {
                      FUN_005c19d8(DAT_021ba450);
                      if (DAT_021ba444 != 0) {
                        (**(code **)(DAT_021ba444 + 0x1c))();
                      }
                      iVar7 = *(int *)(iVar14 + 0x28);
                      if ((DAT_021ba408 != 0) && (DAT_021ba404 != 0)) {
                        FUN_005c1a2c(DAT_021ba408);
                      }
                      if (local_254 == 0) {
                        DAT_021ba408 = iVar7;
                      }
                      else {
                        DAT_021ba408 = FUN_005c181c(DAT_021ba450);
                      }
                      DAT_021ba404 = local_254;
                    }
                    iVar7 = 0x16;
                    puVar16 = local_228;
LAB_005cf53d:
                    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
                      *puVar17 = *puVar16;
                      puVar16 = puVar16 + 1;
                      puVar17 = puVar17 + 1;
                    }
                    local_21c[10] = *(uint *)(iVar14 + 8);
                    fflush(_File);
                    goto LAB_005cf559;
                  }
                  if (((DAT_02809238[10] != 0xffffffff) && (local_150 <= local_a0)) &&
                     ((local_150 < local_a0 || (local_154 < local_a4)))) {
                    iVar14 = local_148 + (uint)(0xfffffffe < local_14c);
                    if ((local_68 <= iVar14) && ((local_68 < iVar14 || (local_6c <= local_14c + 1)))
                       ) {
                      FUN_0041125c();
                      iVar14 = FUN_005b0224(local_28);
                      local_38 = -1;
                      iVar7 = FUN_005b04b8(local_154,local_150,local_28,&local_38);
                      if ((iVar14 != 0) && (iVar7 != 0)) {
                        if (*(int *)(iVar14 + 0x28) == 0) {
                          uVar9 = FUN_005c181c(DAT_021ba450);
                          *(undefined4 *)(iVar14 + 0x28) = uVar9;
                        }
                        local_28 = local_28 + 1;
                        iVar14 = FUN_005cdc94(0,local_228,local_24c,local_248,local_258);
                        if (iVar14 != -1) goto LAB_005cff78;
                        if (DAT_028094e4 != (code *)0x0) {
                          iVar14 = 0;
                          do {
                            FUN_004111d0(&DAT_02809240 + iVar14 * 0x58);
                            iVar14 = iVar14 + 1;
                          } while (iVar14 != 7);
                        }
                        goto LAB_005ced30;
                      }
                      fflush(_File);
                    }
                  }
                }
                else {
                  iVar14 = DAT_021ba43c[0x19];
                  if ((((iVar14 == 3) || (iVar14 == 7)) || (iVar14 == 0x31)) || (iVar14 == 0x30)) {
                    iVar14 = FUN_005b1800(local_a4,local_a0,local_1ac);
                    if (iVar14 != 0) {
                      if (((local_170 != local_68 || local_174 != local_6c) &&
                          (DAT_021ba43c[0x19] == 7)) &&
                         ((*(int *)(DAT_021ba450 + 8) == 0x31766568 ||
                          (*(int *)(DAT_021ba450 + 8) == 0x31637668)))) {
                        local_174 = local_6c;
                        local_170 = local_68;
                        local_15c = local_54;
                        local_158 = uStack_50;
                      }
                      goto LAB_005cf4e2;
                    }
                  }
                  else {
                    iVar14 = FUN_005ae938(local_8c,local_88,local_1ac);
                    if (iVar14 != 0) {
LAB_005cf4e2:
                      if (*(int *)(iVar14 + 0x28) != 0) {
                        if (DAT_028094e4 != (code *)0x0) {
                          FUN_005c1a48(*(int *)(iVar14 + 0x28),*local_220,DAT_028094c0,DAT_028094c4)
                          ;
                        }
                        if (local_224 == 3) {
                          FUN_005c19d8(DAT_021ba450);
                          if (DAT_021ba444 != 0) {
                            (**(code **)(DAT_021ba444 + 0x1c))();
                          }
                          iVar7 = *(int *)(iVar14 + 0x28);
                          if ((DAT_021ba408 != 0) && (DAT_021ba404 != 0)) {
                            FUN_005c1a2c(DAT_021ba408);
                          }
                          if (local_254 == 0) {
                            DAT_021ba408 = iVar7;
                          }
                          else {
                            DAT_021ba408 = FUN_005c181c(DAT_021ba450);
                          }
                          DAT_021ba404 = local_254;
                        }
                        iVar7 = 0x16;
                        puVar16 = local_1ac;
                        goto LAB_005cf53d;
                      }
                    }
                  }
                  if (DAT_02809238[10] != 0xffffffff) {
                    iVar14 = DAT_021ba43c[0x19];
                    if ((((iVar14 == 3) || (iVar14 == 7)) || (iVar14 == 0x31)) || (iVar14 == 0x30))
                    {
                      uVar13 = *DAT_02809238;
                      uVar8 = DAT_02809238[1];
                      if (((int)uVar8 <= local_a0) &&
                         (((int)uVar8 < local_a0 || (uVar13 < local_a4)))) {
                        uVar12 = uVar13 + 1;
                        uVar8 = uVar8 + (0xfffffffe < uVar13);
                        goto joined_r0x005cfe07;
                      }
                    }
                    else {
                      uVar12 = DAT_02809238[8];
                      uVar8 = DAT_02809238[9];
                      if (((int)DAT_02809238[7] < local_88) ||
                         (((int)DAT_02809238[7] <= local_88 && (DAT_02809238[6] < local_8c)))) {
joined_r0x005cfe07:
                        if ((local_60 < (int)uVar8) ||
                           ((local_60 <= (int)uVar8 && (local_64 <= uVar12)))) {
                          FUN_0041125c();
                          iVar14 = DAT_021ba43c[0x19];
                          if ((iVar14 == 3) ||
                             (((iVar14 == 7 || (iVar14 == 0x31)) || (iVar14 == 0x30)))) {
                            iVar14 = FUN_005b1800(*DAT_02809238,DAT_02809238[1],local_204);
                            if (iVar14 == 0) {
                              fflush(_File);
                    /* WARNING: Subroutine does not return */
                              assert("pFrameNode","facApi/facPlay.c",0x10b8);
                            }
LAB_005cff02:
                            if (*(int *)(iVar14 + 0x28) == 0) {
                              uVar9 = FUN_005c181c(DAT_021ba450);
                              *(undefined4 *)(iVar14 + 0x28) = uVar9;
                            }
                          }
                          else if (((DAT_02809238[7] != DAT_02809238[9]) ||
                                   (DAT_02809238[6] != DAT_02809238[8])) &&
                                  (0.001 <= (float)DAT_02809238[0xb])) {
                            iVar14 = FUN_005ae938(DAT_02809238[6],DAT_02809238[7],local_204);
                            if ((iVar14 != 0) || (iVar14 = FUN_005aee7c(DAT_02809238), iVar14 != 0))
                            goto LAB_005cff02;
                            fflush(_File);
                            if (DAT_021ba43c[0x19] != 0xb) {
                    /* WARNING: Subroutine does not return */
                              assert("pFrameNode","facApi/facPlay.c",0x10d8);
                            }
                          }
                          local_28 = -0x7b5;
                          iVar14 = FUN_005cdc94(iVar3,local_228,local_24c,local_248,local_258);
                          if (iVar14 != -1) {
LAB_005cff78:
                            if (DAT_028094e4 != (code *)0x0) {
                              FUN_005c1cc8(*local_220,DAT_028094c0,DAT_028094c4);
                            }
                            if (local_224 == 3) {
                              if (DAT_021ba444 != 0) {
                                (**(code **)(DAT_021ba444 + 0x1c))();
                              }
                              iVar14 = FUN_0041125c();
                              goto LAB_005d0181;
                            }
                            goto LAB_005cf795;
                          }
                          if (DAT_028094e4 != (code *)0x0) {
                            iVar14 = 0;
                            do {
                              FUN_004111d0(&DAT_02809240 + iVar14 * 0x58);
                              iVar14 = iVar14 + 1;
                            } while (iVar14 != 7);
                          }
                          goto LAB_005ced30;
                        }
                      }
                    }
                  }
                }
                dVar24 = (double)(float)(double)CONCAT44(uStack_90,local_94);
                dVar23 = (double)(float)(double)CONCAT44(uStack_50,local_54);
                iVar7 = local_68;
                uVar13 = local_6c;
                iVar10 = local_68;
                uVar12 = local_a4;
                iVar11 = local_a0;
                uVar25 = local_a4;
                iVar26 = local_a0;
                uVar22 = local_6c;
                printf(
                      "normal seek to restart pos %I64d, 0x%I64x, gop pts %f, frame pts %f, frame pos %I64d, 0x%I64x\n"
                      );
                fflush(_File);
                uVar9 = local_54;
                iVar14 = local_68;
                uVar8 = local_6c;
                DAT_021ba40c = 1;
                FUN_00410aec(DAT_021ba450,uVar22,iVar7,uVar13,iVar10,dVar23,dVar24,uVar12,iVar11,
                             uVar25,iVar26);
                FUN_00410de0(uVar9);
                FUN_004db0b0(DAT_021ba43c,uVar8,iVar14,0);
                FUN_004f6094();
                iVar14 = FUN_005cdc94(iVar3,local_228,local_24c,local_248,local_258);
                if (local_24 != 0) {
                  puts("bizzard : it should be 0 starting!");
                }
                if (iVar14 == -1) {
                  if (DAT_028094e4 != (code *)0x0) {
                    iVar14 = 0;
                    do {
                      FUN_004111d0(&DAT_02809240 + iVar14 * 0x58);
                      iVar14 = iVar14 + 1;
                    } while (iVar14 != 7);
                  }
                  goto LAB_005ced30;
                }
                DAT_021ba40c = 0;
                if (DAT_028094e4 != (code *)0x0) {
                  FUN_005c1cc8(*local_220,DAT_028094c0,DAT_028094c4);
                }
                if (local_224 == 3) {
                  if (DAT_021ba444 != 0) {
                    (**(code **)(DAT_021ba444 + 0x1c))();
                  }
                  iVar14 = FUN_0041125c();
                  if ((DAT_021ba408 != 0) && (DAT_021ba404 != 0)) {
                    FUN_005c1a2c(DAT_021ba408);
                  }
                  if (local_254 == 0) {
                    DAT_021ba408 = iVar14;
                  }
                  else {
                    DAT_021ba408 = FUN_005c181c(DAT_021ba450);
                  }
                  DAT_021ba404 = local_254;
                }
                puVar17 = DAT_02809238;
                puVar16 = local_21c;
                for (iVar14 = 0x16; iVar14 != 0; iVar14 = iVar14 + -1) {
                  *puVar16 = *puVar17;
                  puVar17 = puVar17 + 1;
                  puVar16 = puVar16 + 1;
                }
              }
              else {
                if (DAT_028094e4 != (code *)0x0) {
                  FUN_005c1cc8(*local_220,DAT_028094c0,DAT_028094c4);
                }
                if (local_224 == 3) {
                  FUN_005c19d8(DAT_021ba450);
                  if (DAT_021ba444 != 0) {
                    (**(code **)(DAT_021ba444 + 0x1c))();
                  }
LAB_005d0181:
                  if ((DAT_021ba408 != 0) && (DAT_021ba404 != 0)) {
                    FUN_005c1a2c(DAT_021ba408);
                  }
                  if (local_254 == 0) {
                    DAT_021ba408 = iVar14;
                  }
                  else {
                    DAT_021ba408 = FUN_005c181c(DAT_021ba450);
                  }
                  DAT_021ba404 = local_254;
                }
LAB_005cf795:
                puVar17 = DAT_02809238;
                puVar16 = local_21c;
                for (iVar14 = 0x16; iVar14 != 0; iVar14 = iVar14 + -1) {
                  *puVar16 = *puVar17;
                  puVar17 = puVar17 + 1;
                  puVar16 = puVar16 + 1;
                }
                fflush(_File);
              }
LAB_005cf559:
              local_224 = local_224 + 1;
              if (local_230 < local_224) goto LAB_005cfd21;
              local_21c = local_21c + 0x16;
              local_220 = local_220 + 1;
            } while (!bVar5);
            local_21c = (uint *)(&DAT_028094c8 + local_224 * 4);
            do {
              iVar7 = DAT_028094c4;
              iVar14 = DAT_028094c0;
              if (DAT_028094e4 != (code *)0x0) {
                if ((DAT_028094c0 == 100) && (DAT_028094c4 == 0x4b)) {
                  puVar18 = &DAT_01acd6e0;
                  puVar21 = (undefined4 *)*local_21c;
                  for (iVar14 = 0x15f9; iVar14 != 0; iVar14 = iVar14 + -1) {
                    *puVar21 = *puVar18;
                    puVar18 = puVar18 + 1;
                    puVar21 = puVar21 + 1;
                  }
                }
                else {
                  puVar20 = (undefined1 *)*local_21c;
                  for (iVar10 = DAT_028094c0 * DAT_028094c4 * 3; iVar10 != 0; iVar10 = iVar10 + -1)
                  {
                    *puVar20 = 0;
                    puVar20 = puVar20 + 1;
                  }
                  iVar7 = (((iVar7 + -0x4b) / 2) * iVar14 + (iVar14 + -100) / 2) * 3;
                  iVar10 = 0;
                  do {
                    puVar18 = (undefined4 *)((int)&DAT_01acd6e0 + iVar10);
                    puVar21 = (undefined4 *)(*local_21c + iVar7);
                    for (iVar11 = 0x4b; iVar11 != 0; iVar11 = iVar11 + -1) {
                      *puVar21 = *puVar18;
                      puVar18 = puVar18 + 1;
                      puVar21 = puVar21 + 1;
                    }
                    iVar10 = iVar10 + 300;
                    iVar7 = iVar7 + iVar14 * 3;
                  } while (iVar10 != 0x57e4);
                }
                FUN_004111d0(&DAT_02809240 + local_224 * 0x58);
              }
              local_224 = local_224 + 1;
              local_21c = local_21c + 1;
            } while (local_224 <= local_230);
LAB_005cfd21:
            piVar19 = DAT_021ba44c;
            piVar15 = DAT_021ba440;
            if (((DAT_021ba44c != (int *)0x0) && (DAT_01a9c1e4 != 0)) && (DAT_01a9b9b0 != 0)) {
              if ((DAT_021ba44c[0x12] == 2) && (DAT_021ba44c[0x13] == 2)) {
                iVar14 = *DAT_021ba44c;
                iVar7 = DAT_021ba440[0x1b];
                *DAT_021ba44c = iVar7;
                uVar9 = *(undefined4 *)(iVar7 + 0x68);
                *(int **)(iVar7 + 0x68) = piVar19;
                puVar17 = DAT_02809238;
                uVar2 = *(undefined8 *)(DAT_02809238 + 4);
                *(undefined8 *)(DAT_02809238 + 4) =
                     *(undefined8 *)(&DAT_02809250 + local_244 * 0x58);
                fVar1 = (float)puVar17[0xb];
                dVar24 = *(double *)(&DAT_02809250 + local_230 * 0x58);
                dVar23 = *(double *)(&DAT_02809250 + local_244 * 0x58);
                iVar7 = piVar19[0x11];
                FUN_005d457c(piVar15,0,0,1,DAT_021ba448);
                FUN_004d9be8(DAT_021ba440[0x1c]);
                piVar15 = DAT_021ba44c;
                while (piVar15[0x21] <
                       (int)((iVar7 * 4 *
                             (int)ROUND(((fVar1 + (float)dVar24) - (float)dVar23) * 1000.0)) / 1000
                            & 0xfffffffcU)) {
                  iVar10 = FUN_0040d170(piVar15);
                  piVar15 = DAT_021ba44c;
                  if (iVar10 < 1) {
                    piVar19 = DAT_021ba440;
                    if (*(int *)(DAT_021ba440[0x1b] + 0x1c) != 0) {
                      puts("end of file while decoding audio data for vu");
                      piVar19 = DAT_021ba440;
                      iVar7 = DAT_021ba440[0x1b];
                      if (*(int *)(iVar7 + 0x1c) != 0) {
                        *(undefined4 *)(DAT_021ba440[0x10] + 0x48) = 0;
                        *(undefined4 *)(piVar19[0x1c] + 0x1c) = 0;
                        *(undefined4 *)(iVar7 + 0x1c) = 0;
                        *(undefined4 *)(piVar19[0x1d] + 0x1c) = 0;
                      }
                    }
                    piVar15 = DAT_021ba44c;
                    goto LAB_005d0b45;
                  }
                  DAT_021ba44c[0x21] = DAT_021ba44c[0x21] + iVar10;
                }
                piVar19 = DAT_021ba440;
LAB_005d0b45:
                puVar17 = DAT_02809238;
                fVar1 = (float)DAT_02809238[0xb];
                iVar7 = piVar15[0x11];
                iVar10 = piVar15[0x12];
                iVar11 = piVar15[0x13];
                iVar26 = piVar15[0x21];
                iVar4 = piVar15[0x20];
                if (DAT_028094e4 != (code *)0x0) {
                  *DAT_028094ec = (double)(fVar1 * 1000.0 * 7.0);
                  *DAT_028094f0 = (double)(fVar1 * 1000.0 * (float)local_244);
                  *DAT_028094f4 = iVar7;
                  *DAT_028094f8 = iVar10;
                  *DAT_028094fc = iVar11;
                  *DAT_02809500 = iVar26 / (iVar11 * iVar10);
                  *DAT_02809504 = iVar4;
                  *DAT_02809508 = 1 << ((char)iVar10 * '\b' & 0x1fU);
                }
                *(undefined8 *)(puVar17 + 4) = uVar2;
                *(undefined4 *)(piVar19[0x1b] + 0x68) = uVar9;
                *piVar15 = iVar14;
              }
              else if (DAT_028094e4 != (code *)0x0) {
                *DAT_02809504 = 0;
              }
            }
            if (DAT_028094e8 != (code *)0x0) {
              (*DAT_028094e8)((longlong)ROUND((float)_DAT_02809358 * 1000.0),DAT_02809370);
            }
            if (DAT_028094e4 != (code *)0x0) {
              (*DAT_028094e4)();
            }
            _DAT_01a9bb30 = local_258;
            _DAT_01a9bb34 = local_25c;
            fflush(_File);
          }
          else {
            if (DAT_021ba43c[0x19] == 0x1d) {
              iVar7 = *(int *)(*(int *)(DAT_021ba43c[0x1c] + 0x68) + 8);
              iVar14 = 1;
              if (iVar7 != 0x10000005) {
                iVar14 = (uint)(iVar7 == 0x43564548) * 3 + -1;
              }
            }
            else {
              iVar14 = -1;
            }
            FUN_004f6144();
            FUN_004fd89c(iVar14);
            if (DAT_028094e4 != (code *)0x0) {
              FUN_004111d0(&DAT_02809240);
              FUN_004111d0(&DAT_02809298);
              FUN_004111d0(&DAT_028092f0);
              FUN_004111d0(&DAT_02809348);
              FUN_004111d0(&DAT_028093a0);
              FUN_004111d0(&DAT_028093f8);
              FUN_004111d0(&DAT_02809450);
            }
            DAT_021ba40c = 1;
            FUN_00410aec(DAT_021ba450);
            FUN_00410de0(0);
            FUN_004db0b0(DAT_021ba43c,local_258,local_25c,0);
            FUN_004f6094();
            FUN_005cd100();
            DAT_021ba40c = 0;
            _DAT_01a9bb30 = local_258;
            _DAT_01a9bb34 = local_25c;
            fflush(_File);
          }
        }
LAB_005ced30:
        if (DAT_021ba3ec != (LPCRITICAL_SECTION)0x0) {
          EnterCriticalSection(DAT_021ba3ec);
        }
        if ((DAT_021ba418 == (uint *)0x0) || ((*DAT_021ba418 & DAT_021ba418[1]) == 0xffffffff)) {
          DAT_021ba3e8 = 1;
          bVar5 = false;
        }
        else {
          if (DAT_021ba41c == (uint *)0x0) {
            local_24c = 0xffffffff;
            local_248 = 0xffffffff;
          }
          else {
            local_24c = *DAT_021ba41c;
            local_248 = DAT_021ba41c[1];
            DAT_021ba41c = (uint *)0x0;
            do {
              puVar17 = DAT_021ba418;
              DAT_021ba418 = (uint *)DAT_021ba418[2];
              free(puVar17);
            } while (DAT_021ba418 != (uint *)0x0);
          }
          DAT_01a9bb28 = local_24c;
          DAT_01a9bb2c = local_248;
          bVar5 = true;
        }
        if (DAT_021ba3ec != (LPCRITICAL_SECTION)0x0) {
          LeaveCriticalSection(DAT_021ba3ec);
        }
        if (!bVar5) {
          printf("###seek thread normal end %I64d, 0x%I64x\n");
          fflush((FILE *)(pcVar6 + 0x20));
          return 0;
        }
      } while( true );
    }
  }
LAB_005d027b:
  if (DAT_021ba3ec != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(DAT_021ba3ec);
  }
  DAT_021ba3e8 = 1;
  if (DAT_021ba3ec != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(DAT_021ba3ec);
  }
  return 1;
}


