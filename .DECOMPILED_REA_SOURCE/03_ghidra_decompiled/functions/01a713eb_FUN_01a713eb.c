/* FUN_01a713eb @ 01a713eb  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01a713eb(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float10 fVar10;
  char *pcVar11;
  char local_81c [1024];
  char local_41c [1036];
  
  FUN_0164764c();
  if (0xb < *(int *)(param_1 + 0xc)) {
    FUN_012fba88(param_1,0x10,"Requested input sample format %d is invalid\n",
                 *(int *)(param_1 + 0xc));
    return -0x16;
  }
  if (0xb < *(int *)(param_1 + 0x14)) {
    FUN_012fba88(param_1,0x10,"Requested output sample format %d is invalid\n",
                 *(int *)(param_1 + 0x14));
    return -0x16;
  }
  if (*(int *)(param_1 + 0x60) < 1) {
    FUN_012fba88(param_1,0x10,"Requested input sample rate %d is invalid\n",*(int *)(param_1 + 0x60)
                );
    return -0x16;
  }
  if (*(int *)(param_1 + 100) < 1) {
    FUN_012fba88(param_1,0x10,"Requested output sample rate %d is invalid\n",*(int *)(param_1 + 100)
                );
    return -0x16;
  }
  *(undefined4 *)(param_1 + 0x3160) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x2d00) = *(undefined4 *)(param_1 + 0x90);
  if ((*(int *)(param_1 + 0x8c) == 0) || (*(int *)(param_1 + 0x8c) == *(int *)(param_1 + 0xac))) {
    iVar7 = FUN_013020c4(param_1 + 0xa8);
    if ((iVar7 != 0) && (iVar7 = FUN_01300954(param_1 + 0x18,param_1 + 0xa8), iVar7 < 0)) {
      return iVar7;
    }
  }
  else {
    FUN_01300924(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x8c);
  }
  if ((*(int *)(param_1 + 0x90) == 0) || (*(int *)(param_1 + 0x90) == *(int *)(param_1 + 0xc4))) {
    if ((*(int *)(param_1 + 0x9c) != 0 || *(int *)(param_1 + 0x98) != 0) &&
       (((*(int *)(param_1 + 0xc0) != 1 || (*(int *)(param_1 + 0xcc) != *(int *)(param_1 + 0x9c)))
        || (*(int *)(param_1 + 200) != *(int *)(param_1 + 0x98))))) goto LAB_01a71568;
    iVar7 = FUN_013020c4(param_1 + 0xc0);
    if (iVar7 != 0) {
      FUN_01300954(param_1 + 0x30,param_1 + 0xc0);
    }
  }
  else {
LAB_01a71568:
    FUN_01300924(param_1 + 0x30);
    if (*(int *)(param_1 + 0x9c) == 0 && *(int *)(param_1 + 0x98) == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x90);
    }
    else {
      FUN_01300864(param_1 + 0x30,*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c));
    }
  }
  if ((*(int *)(param_1 + 0x94) == 0) || (*(int *)(param_1 + 0x94) == *(int *)(param_1 + 0xdc))) {
    if ((*(int *)(param_1 + 0xa4) != 0 || *(int *)(param_1 + 0xa0) != 0) &&
       (((*(int *)(param_1 + 0xd8) != 1 || (*(int *)(param_1 + 0xe4) != *(int *)(param_1 + 0xa4)))
        || (*(int *)(param_1 + 0xe0) != *(int *)(param_1 + 0xa0))))) goto LAB_01a71607;
    iVar7 = FUN_013020c4(param_1 + 0xd8);
    if (iVar7 != 0) {
      FUN_01300954(param_1 + 0x48,param_1 + 0xd8);
    }
  }
  else {
LAB_01a71607:
    FUN_01300924(param_1 + 0x48);
    if (*(int *)(param_1 + 0xa4) == 0 && *(int *)(param_1 + 0xa0) == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x94);
    }
    else {
      FUN_01300864(param_1 + 0x48,*(int *)(param_1 + 0xa0),*(int *)(param_1 + 0xa4));
    }
  }
  if (*(int *)(param_1 + 0x3160) == 0) {
    *(undefined4 *)(param_1 + 0x3160) = *(undefined4 *)(param_1 + 0x4c);
  }
  if (*(int *)(param_1 + 0x2d00) == 0) {
    *(undefined4 *)(param_1 + 0x2d00) = *(undefined4 *)(param_1 + 0x34);
  }
  iVar7 = param_1 + 0x30;
  iVar2 = FUN_013020c4(iVar7);
  if (iVar2 == 0) {
    pcVar11 = "";
  }
  else {
    if (*(int *)(param_1 + 0x34) < 0x41) {
      iVar2 = param_1 + 0x48;
      iVar3 = FUN_013020c4(iVar2);
      if (iVar3 == 0) {
        pcVar11 = "";
      }
      else {
        if (*(int *)(param_1 + 0x4c) < 0x41) {
          *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xf0);
          *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xf4);
          if (*(int *)(param_1 + 0x88) != 0) {
            FUN_012fba88(param_1,0x10,"Requested resampling engine is unavailable\n");
            return -0x16;
          }
          *(undefined ***)(param_1 + 0x3500) = &PTR_FUN_0211ac60;
          iVar3 = param_1 + 0x18;
          iVar4 = FUN_013020c4(iVar3);
          if (iVar4 == 0) {
            FUN_013022c8(iVar3,*(undefined4 *)(param_1 + 0x2d00));
          }
          if (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x34)) {
            FUN_01300924(iVar7);
          }
          if (*(int *)(param_1 + 0x18) == 0) {
            FUN_013022c8(iVar3,*(undefined4 *)(param_1 + 0x1c));
          }
          if ((*(int *)(param_1 + 0x30) == 0) && (iVar4 = FUN_01300954(iVar7,iVar3), iVar4 < 0)) {
            return iVar4;
          }
          if (*(int *)(param_1 + 0x48) == 0) {
            FUN_013022c8(iVar2,*(undefined4 *)(param_1 + 0x3160));
          }
          iVar4 = FUN_0130222c(iVar2,iVar7);
          uVar6 = 1;
          if (iVar4 == 0) {
            if (*(float *)(param_1 + 0x78) == 1.0) {
              uVar6 = (uint)(*(int *)(param_1 + 0x2bf8) != 0);
            }
            else {
              uVar6 = 1;
            }
          }
          *(uint *)(param_1 + 0x2bf4) = uVar6;
          if (*(int *)(param_1 + 0x10) == -1) {
            iVar4 = FUN_012fa5c8(*(undefined4 *)(param_1 + 0xc));
            if (((iVar4 < 3) && (iVar4 = FUN_012fa5c8(*(undefined4 *)(param_1 + 0x14)), iVar4 < 3))
               || ((iVar4 = FUN_012fa5c8(*(undefined4 *)(param_1 + 0xc)), iVar4 < 3 &&
                   (((*(int *)(param_1 + 0x2bf4) == 0 &&
                     (*(int *)(param_1 + 100) == *(int *)(param_1 + 0x60))) &&
                    ((*(byte *)(param_1 + 0x68) & 1) == 0)))))) {
              *(undefined4 *)(param_1 + 0x10) = 6;
            }
            else {
              iVar4 = FUN_012fa528(*(undefined4 *)(param_1 + 0xc));
              if ((((iVar4 == 7) &&
                   (iVar4 = FUN_012fa528(*(undefined4 *)(param_1 + 0x14)), iVar4 == 7)) &&
                  ((*(int *)(param_1 + 0x2bf4) == 0 &&
                   ((*(int *)(param_1 + 100) == *(int *)(param_1 + 0x60) &&
                    ((*(byte *)(param_1 + 0x68) & 1) == 0)))))) && (*(int *)(param_1 + 0x88) != 1))
              {
                *(undefined4 *)(param_1 + 0x10) = 7;
              }
              else {
                iVar4 = FUN_012fa5c8(*(undefined4 *)(param_1 + 0xc));
                *(uint *)(param_1 + 0x10) = (4 < iVar4) + 8;
              }
            }
          }
          uVar5 = FUN_012fa340(*(undefined4 *)(param_1 + 0x10));
          FUN_012fba88(param_1,0x30,"Using %s internally between filters\n",uVar5);
          iVar4 = *(int *)(param_1 + 0x10);
          if ((((1 < iVar4 - 6U) && (iVar4 != 0xb)) && (iVar4 != 8)) && (iVar4 != 9)) {
            uVar5 = FUN_012fa340(iVar4);
            FUN_012fba88(param_1,0x10,
                         "Requested sample format %s is not supported internally, s16p/s32p/s64p/fltp/dblp are supported\n"
                         ,uVar5);
            return -0x16;
          }
          FUN_01647608();
          FUN_01647608();
          uVar6 = *(uint *)(param_1 + 0x2be8);
          if (*(int *)(param_1 + 0x2bec) == -0x80000000 && uVar6 == 0) {
            *(undefined4 *)(param_1 + 0x34d8) = 0;
            *(undefined4 *)(param_1 + 0x34dc) = 0x80000000;
          }
          else {
            if ((*(float *)(param_1 + 0x2be4) == 0.0) &&
               (1.7014117e+38 <= *(float *)(param_1 + 0x2bd4))) {
              *(undefined4 *)(param_1 + 0x2be4) = 0x3f800000;
            }
            lVar1 = (ulonglong)*(uint *)(param_1 + 100) * (ulonglong)uVar6;
            uVar5 = (undefined4)lVar1;
            iVar4 = (int)((ulonglong)lVar1 >> 0x20) +
                    (*(int *)(param_1 + 100) >> 0x1f) * uVar6 +
                    *(int *)(param_1 + 0x2bec) * *(int *)(param_1 + 100);
            *(undefined4 *)(param_1 + 0x34d0) = uVar5;
            *(int *)(param_1 + 0x34d4) = iVar4;
            *(undefined4 *)(param_1 + 0x34d8) = uVar5;
            *(int *)(param_1 + 0x34dc) = iVar4;
          }
          fVar10 = (float10)*(float *)(param_1 + 0x2be4);
          if (fVar10 != (float10)0) {
            if (1.7014117e+38 <= *(float *)(param_1 + 0x2bd4)) {
              *(undefined4 *)(param_1 + 0x2bd4) = 0x3a83126f;
            }
            if (_DAT_02118ff0 < fVar10) {
              *(float *)(param_1 + 0x2be0) = (float)(fVar10 / (float10)*(int *)(param_1 + 0x60));
            }
          }
          if ((*(int *)(param_1 + 100) == *(int *)(param_1 + 0x60)) &&
             ((*(byte *)(param_1 + 0x68) & 1) == 0)) {
            (**(code **)(*(int *)(param_1 + 0x3500) + 4))(param_1 + 0x34fc);
          }
          else {
            iVar4 = (*(code *)**(undefined4 **)(param_1 + 0x3500))
                              (*(undefined4 *)(param_1 + 0x34fc),*(int *)(param_1 + 100),
                               *(int *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x2b9c),
                               *(undefined4 *)(param_1 + 0x2ba0),*(undefined4 *)(param_1 + 0x2ba4),
                               *(undefined8 *)(param_1 + 0x2bb0),*(undefined4 *)(param_1 + 0x10),
                               *(undefined4 *)(param_1 + 0x2bb8),*(undefined8 *)(param_1 + 0x2bc0),
                               *(undefined8 *)(param_1 + 0x2bc8),*(undefined4 *)(param_1 + 0x2bd0),
                               *(undefined4 *)(param_1 + 0x2ba8));
            *(int *)(param_1 + 0x34fc) = iVar4;
            if (iVar4 == 0) {
              FUN_012fba88(param_1,0x10,"Failed to initialize resampler\n");
              return -0xc;
            }
          }
          if ((*(int *)(param_1 + 0x10) - 6U < 4) || (*(int *)(param_1 + 0x34fc) == 0)) {
            if (*(int *)(param_1 + 0x2d00) == 0) {
              *(undefined4 *)(param_1 + 0x2d00) = *(undefined4 *)(param_1 + 0x34);
            }
            iVar4 = FUN_013020c4(iVar3);
            if (iVar4 == 0) {
              FUN_013022c8(iVar3,*(undefined4 *)(param_1 + 0x2d00));
            }
            if (*(int *)(param_1 + 0x3160) == 0) {
              *(undefined4 *)(param_1 + 0x3160) = *(undefined4 *)(param_1 + 0x4c);
            }
            if (*(int *)(param_1 + 0x2d00) == 0) {
              if (*(int *)(param_1 + 0x30) != 0) {
                uVar5 = 0x19c;
                pcVar11 = "s->in_ch_layout.order == AV_CHANNEL_ORDER_UNSPEC";
                goto LAB_01a71d44;
              }
              FUN_012fba88(param_1,0x10,"Input channel count and layout are unset\n");
              iVar7 = -0x16;
            }
            else {
              FUN_01300d30(iVar2,local_81c,0x400);
              if ((*(int *)(param_1 + 0x48) == 0) ||
                 (*(int *)(param_1 + 0x3160) == *(int *)(param_1 + 0x4c))) {
                FUN_01300d30(iVar7,local_41c,0x400);
                if ((*(int *)(param_1 + 0x30) == 0) ||
                   (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x34))) {
                  if ((((*(int *)(param_1 + 0x48) != 0) && (*(int *)(param_1 + 0x30) != 0)) ||
                      (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x3160))) ||
                     (*(int *)(param_1 + 0x2bf8) != 0)) {
                    if (*(int *)(param_1 + 0x1c) == 0) {
                      uVar5 = 0x1b9;
                      pcVar11 = "s->used_ch_layout.nb_channels";
                    }
                    else {
                      if (*(int *)(param_1 + 0x3160) != 0) {
                        *(uint *)(param_1 + 0x2bf0) =
                             (uint)((float)(*(int *)(param_1 + 0x3160) / *(int *)(param_1 + 0x1c) +
                                           -1) <
                                   (float)*(int *)(param_1 + 100) / (float)*(int *)(param_1 + 0x60)
                                   - 1.0);
                        puVar8 = (undefined4 *)(param_1 + 0x2bfc);
                        puVar9 = (undefined4 *)(param_1 + 0x3174);
                        for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
                          *puVar9 = *puVar8;
                          puVar8 = puVar8 + 1;
                          puVar9 = puVar9 + 1;
                        }
                        puVar8 = (undefined4 *)(param_1 + 0x2bfc);
                        puVar9 = (undefined4 *)(param_1 + 0x328c);
                        for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
                          *puVar9 = *puVar8;
                          puVar8 = puVar8 + 1;
                          puVar9 = puVar9 + 1;
                        }
                        puVar8 = (undefined4 *)(param_1 + 0x305c);
                        puVar9 = (undefined4 *)(param_1 + 0x33a4);
                        for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
                          *puVar9 = *puVar8;
                          puVar8 = puVar8 + 1;
                          puVar9 = puVar9 + 1;
                        }
                        iVar7 = FUN_01a749e0(param_1,*(undefined4 *)(param_1 + 0x14),
                                             *(undefined4 *)(param_1 + 0x10));
                        if (-1 < iVar7) {
                          if (((*(int *)(param_1 + 0x34fc) == 0) &&
                              (*(int *)(param_1 + 0x2bf4) == 0)) &&
                             ((*(int *)(param_1 + 0x84) == 0 && (*(int *)(param_1 + 0xf8) == 0)))) {
                            uVar5 = FUN_0164e438(*(undefined4 *)(param_1 + 0x14),
                                                 *(undefined4 *)(param_1 + 0xc),
                                                 *(undefined4 *)(param_1 + 0x2d00),0,0);
                            *(undefined4 *)(param_1 + 0x34f8) = uVar5;
                            return 0;
                          }
                          uVar5 = FUN_0164e438(*(undefined4 *)(param_1 + 0x10),
                                               *(undefined4 *)(param_1 + 0xc),
                                               *(undefined4 *)(param_1 + 0x1c),
                                               *(undefined4 *)(param_1 + 0x84),0);
                          *(undefined4 *)(param_1 + 0x34f0) = uVar5;
                          iVar7 = FUN_0164e438(*(undefined4 *)(param_1 + 0x14),
                                               *(undefined4 *)(param_1 + 0x10),
                                               *(undefined4 *)(param_1 + 0x3160),0,0);
                          *(int *)(param_1 + 0x34f4) = iVar7;
                          if ((*(int *)(param_1 + 0x34f0) == 0) || (iVar7 == 0)) {
                            iVar7 = -0xc;
                          }
                          else {
                            puVar8 = (undefined4 *)(param_1 + 0x2bfc);
                            puVar9 = (undefined4 *)(param_1 + 0x2d14);
                            for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
                              *puVar9 = *puVar8;
                              puVar8 = puVar8 + 1;
                              puVar9 = puVar9 + 1;
                            }
                            puVar8 = (undefined4 *)(param_1 + 0x305c);
                            puVar9 = (undefined4 *)(param_1 + 0x2f44);
                            for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
                              *puVar9 = *puVar8;
                              puVar8 = puVar8 + 1;
                              puVar9 = puVar9 + 1;
                            }
                            puVar8 = (undefined4 *)(param_1 + 0x2bfc);
                            puVar9 = (undefined4 *)(param_1 + 0x2e2c);
                            for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
                              *puVar9 = *puVar8;
                              puVar8 = puVar8 + 1;
                              puVar9 = puVar9 + 1;
                            }
                            if (*(int *)(param_1 + 0x84) != 0) {
                              uVar5 = *(undefined4 *)(param_1 + 0x1c);
                              *(undefined4 *)(param_1 + 0x2f30) = uVar5;
                              *(undefined4 *)(param_1 + 0x2e18) = uVar5;
                              if (*(int *)(param_1 + 0x34fc) != 0) {
                                *(undefined4 *)(param_1 + 0x3278) = uVar5;
                              }
                            }
                            if (*(int *)(param_1 + 0x2bf0) == 0) {
                              *(undefined4 *)(param_1 + 0x2f30) = *(undefined4 *)(param_1 + 0x3160);
                              if (*(int *)(param_1 + 0x34fc) != 0) {
                                *(undefined4 *)(param_1 + 0x3278) =
                                     *(undefined4 *)(param_1 + 0x3160);
                              }
                            }
                            FUN_01647608();
                            FUN_01647608();
                            FUN_01647608();
                            if (*(int *)(param_1 + 0x34fc) != 0) {
                              FUN_01647608();
                            }
                            if (*(int *)(param_1 + 0x3050) != 0) {
                              uVar5 = 0x1ec;
                              pcVar11 = "!s->preout.count";
                              goto LAB_01a71d44;
                            }
                            puVar8 = (undefined4 *)(param_1 + 0x2f44);
                            puVar9 = (undefined4 *)(param_1 + 0x2968);
                            for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
                              *puVar9 = *puVar8;
                              puVar8 = puVar8 + 1;
                              puVar9 = puVar9 + 1;
                            }
                            puVar8 = (undefined4 *)(param_1 + 0x2f44);
                            puVar9 = (undefined4 *)(param_1 + 0x2a80);
                            for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
                              *puVar9 = *puVar8;
                              puVar8 = puVar8 + 1;
                              puVar9 = puVar9 + 1;
                            }
                            if (0x40 < *(int *)(param_1 + 0xf8)) {
                              *(undefined4 *)(param_1 + 0x2a70) = 4;
                              *(undefined4 *)(param_1 + 0x2a7c) = 8;
                              *(undefined4 *)(param_1 + 0x104) = 0x3f800000;
                            }
                            if ((*(int *)(param_1 + 0x2bf4) == 0) && (*(int *)(param_1 + 0xf8) == 0)
                               ) {
                              return 0;
                            }
                            iVar7 = FUN_01a73270(param_1);
                            if (-1 < iVar7) {
                              return 0;
                            }
                          }
                        }
                        goto LAB_01a7203f;
                      }
                      uVar5 = 0x1ba;
                      pcVar11 = "s->out.ch_count";
                    }
LAB_01a71d44:
                    FUN_012fba88(0,0,"Assertion %s failed at %s:%d\n",pcVar11,
                                 "libswresample/swresample.c",uVar5);
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  FUN_012fba88(param_1,0x10,
                               "Rematrix is needed between %s and %s but there is not enough information to do it\n"
                               ,local_41c,local_81c);
                  iVar7 = -0x16;
                }
                else {
                  FUN_012fba88(param_1,0x10,
                               "Input channel layout %s mismatches specified channel count %d\n",
                               local_41c,*(int *)(param_1 + 0x1c));
                  iVar7 = -0x16;
                }
              }
              else {
                FUN_012fba88(param_1,0x10,
                             "Output channel layout %s mismatches specified channel count %d\n",
                             local_81c,*(int *)(param_1 + 0x3160));
                iVar7 = -0x16;
              }
            }
          }
          else {
            FUN_012fba88(param_1,0x10,
                         "Resampling only supported with internal s16p/s32p/fltp/dblp\n");
            iVar7 = -0x16;
          }
LAB_01a7203f:
          FUN_0164764c();
          return iVar7;
        }
        pcVar11 = local_81c;
        FUN_01300d30(iVar2,pcVar11,0x400);
      }
      FUN_012fba88(param_1,0x18,"Output channel layout \"%s\" is invalid or unsupported.\n",pcVar11)
      ;
      return -0x16;
    }
    pcVar11 = local_41c;
    FUN_01300d30(iVar7,pcVar11,0x400);
  }
  FUN_012fba88(param_1,0x18,"Input channel layout \"%s\" is invalid or unsupported.\n",pcVar11);
                    /* WARNING: Read-only address (ram,0x02118ff0) is written */
  return -0x16;
}


