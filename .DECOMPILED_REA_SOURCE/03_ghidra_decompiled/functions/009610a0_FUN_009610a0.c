/* FUN_009610a0 @ 009610a0  depth=1 */

int FUN_009610a0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  char *local_28;
  int iStack_24;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    if (param_2 == (undefined4 *)0x0) {
      param_2 = *(undefined4 **)(param_1 + 0xc);
      if (param_2 == (undefined4 *)0x0) {
        FUN_012fba88(param_1,0x10,"No codec provided to avcodec_open2()\n");
        return -0x16;
      }
    }
    else {
      puVar10 = *(undefined4 **)(param_1 + 0xc);
      if ((puVar10 != (undefined4 *)0x0) && (param_2 != puVar10)) {
        FUN_012fba88(param_1,0x10,
                     "This AVCodecContext was allocated for %s, but %s passed to avcodec_open2()\n",
                     *puVar10,*param_2);
        return -0x16;
      }
    }
    if ((*(int *)(param_1 + 8) != -1) && (*(int *)(param_1 + 8) != param_2[2])) {
LAB_009610f6:
      FUN_012fba88(param_1,0x10,"Codec type or id mismatches\n");
      return -0x16;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar5 = param_2[3];
    }
    else {
      iVar5 = param_2[3];
      if (*(int *)(param_1 + 0x10) != iVar5) goto LAB_009610f6;
    }
    *(undefined4 *)(param_1 + 8) = param_2[2];
    *(int *)(param_1 + 0x10) = iVar5;
    *(undefined4 **)(param_1 + 0xc) = param_2;
    if (0xfffffbf < *(uint *)(param_1 + 0x48)) {
      return -0x16;
    }
    iVar5 = FUN_012fe54c(0x88);
    if (iVar5 == 0) {
      return -0xc;
    }
    *(int *)(param_1 + 0x1c) = iVar5;
    uVar6 = FUN_012fc574();
    *(undefined4 *)(iVar5 + 0x4c) = uVar6;
    iVar14 = FUN_009626b4();
    *(int *)(iVar5 + 0x48) = iVar14;
    if ((*(int *)(iVar5 + 0x4c) == 0) || (iVar14 == 0)) {
LAB_00961a0c:
      iVar14 = -0xc;
    }
    else {
      if ((int)param_2[0x10] < 1) {
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      else {
        if (*(int *)(param_1 + 0x18) == 0) {
          piVar9 = (int *)FUN_012fe54c(param_2[0x10]);
          *(int **)(param_1 + 0x18) = piVar9;
          if (piVar9 == (int *)0x0) goto LAB_00961a0c;
          if (param_2[0xb] == 0) goto LAB_009611eb;
          *piVar9 = param_2[0xb];
          FUN_01309d10(piVar9);
        }
        if ((param_2[0xb] != 0) &&
           (iVar14 = FUN_0130a96c(*(undefined4 *)(param_1 + 0x18),param_3), iVar14 < 0))
        goto LAB_0096172f;
      }
LAB_009611eb:
      iVar14 = FUN_0130a96c(param_1,param_3);
      if (-1 < iVar14) {
        if ((*(int *)(param_1 + 0x2c0) == 0) ||
           (iVar14 = FUN_0130cb9c(*param_2,*(int *)(param_1 + 0x2c0),0x2c), 0 < iVar14)) {
          iVar14 = *(int *)(param_1 + 100);
          if ((iVar14 == 0) || (iVar15 = *(int *)(param_1 + 0x68), iVar15 == 0)) {
            if ((*(int *)(param_1 + 0x5c) != 0) && (*(int *)(param_1 + 0x60) != 0)) {
              iVar14 = FUN_009683f8(param_1,*(int *)(param_1 + 0x5c),*(int *)(param_1 + 0x60));
              goto LAB_0096125f;
            }
LAB_0096126a:
            if (iVar14 != 0) {
              iVar15 = *(int *)(param_1 + 0x68);
              goto LAB_0096128c;
            }
            iVar15 = *(int *)(param_1 + 0x68);
            if (((iVar15 != 0) || (*(int *)(param_1 + 0x5c) != 0)) ||
               (*(int *)(param_1 + 0x60) != 0)) goto LAB_0096128c;
          }
          else {
            if (((*(int *)(param_1 + 0x5c) == 0) || (*(int *)(param_1 + 0x60) == 0)) ||
               ((iVar2 = *(int *)(param_1 + 0x10), iVar2 != 0x1b &&
                ((iVar2 != 0x5c && (iVar2 != 0xbd)))))) {
              iVar14 = FUN_009683f8(param_1,iVar14,iVar15);
LAB_0096125f:
              if (iVar14 < 0) goto LAB_0096172f;
              iVar14 = *(int *)(param_1 + 100);
              goto LAB_0096126a;
            }
LAB_0096128c:
            iVar14 = FUN_01313b64(iVar14,iVar15,*(undefined4 *)(param_1 + 0x2d8),
                                  *(undefined4 *)(param_1 + 0x2dc),0xffffffff,0,param_1);
            if ((iVar14 < 0) ||
               (iVar14 = FUN_01313b64(*(undefined4 *)(param_1 + 0x5c),
                                      *(undefined4 *)(param_1 + 0x60),
                                      *(undefined4 *)(param_1 + 0x2d8),
                                      *(undefined4 *)(param_1 + 0x2dc),0xffffffff,0,param_1),
               iVar14 < 0)) {
              FUN_012fba88(param_1,0x18,"Ignoring invalid width/height values\n");
              FUN_009683f8(param_1,0,0);
            }
            if (((0 < *(int *)(param_1 + 0x5c)) && (0 < *(int *)(param_1 + 0x60))) &&
               (iVar14 = FUN_01313fb8(*(int *)(param_1 + 0x5c),*(int *)(param_1 + 0x60),
                                      *(undefined4 *)(param_1 + 0xb0),
                                      *(undefined4 *)(param_1 + 0xb4)), iVar14 < 0)) {
              FUN_012fba88(param_1,0x18,"ignoring invalid SAR: %u/%u\n",
                           *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4));
              *(undefined4 *)(param_1 + 0xb0) = 0;
              *(undefined4 *)(param_1 + 0xb4) = 1;
            }
          }
          if (*(int *)(param_1 + 0x130) < 0) {
            FUN_012fba88(param_1,0x10,"Invalid sample rate: %d\n",*(int *)(param_1 + 0x130));
            iVar14 = -0x16;
          }
          else if (*(int *)(param_1 + 0x144) < 0) {
            FUN_012fba88(param_1,0x10,"Invalid block align: %d\n",*(int *)(param_1 + 0x144));
            iVar14 = -0x16;
          }
          else {
            uVar8 = *(uint *)(param_1 + 0x150);
            uVar1 = *(uint *)(param_1 + 0x154);
            if (uVar1 == 0 && uVar8 == 0) {
              iVar14 = *(int *)(param_1 + 0x134);
LAB_00961378:
              if (iVar14 != 0) goto LAB_009615e1;
LAB_00961380:
              if ((uVar1 != 0 || uVar8 != 0) &&
                 ((*(int *)(param_1 + 0x308) != 1 ||
                  (uVar1 != *(uint *)(param_1 + 0x314) || uVar8 != *(uint *)(param_1 + 0x310)))))
              goto LAB_00961397;
              iVar14 = *(int *)(param_1 + 0x30c);
            }
            else {
              iVar14 = *(int *)(param_1 + 0x134);
              if (iVar14 == 0) {
                uVar16 = uVar8 - (uVar8 >> 1 & 0x55555555);
                uVar16 = (uVar16 >> 2 & 0x33333333) + (uVar16 & 0x33333333);
                uVar12 = (uVar16 >> 4) + uVar16 & 0xf0f0f0f;
                uVar12 = (uVar12 >> 8) + uVar12;
                uVar16 = uVar1 - (uVar1 >> 1 & 0x55555555);
                uVar16 = (uVar16 >> 2 & 0x33333333) + (uVar16 & 0x33333333);
                uVar16 = (uVar16 >> 4) + uVar16 & 0xf0f0f0f;
                uVar16 = (uVar16 >> 8) + uVar16;
                iVar14 = ((uVar16 >> 0x10) + uVar16 & 0x3f) + ((uVar12 >> 0x10) + uVar12 & 0x3f);
                *(int *)(param_1 + 0x134) = iVar14;
                goto LAB_00961378;
              }
LAB_009615e1:
              if (iVar14 == *(int *)(param_1 + 0x30c)) goto LAB_00961380;
LAB_00961397:
              FUN_01300924(param_1 + 0x308);
              if (*(int *)(param_1 + 0x154) == 0 && *(int *)(param_1 + 0x150) == 0) {
                *(undefined4 *)(param_1 + 0x308) = 0;
              }
              else {
                FUN_01300864(param_1 + 0x308,*(int *)(param_1 + 0x150),*(int *)(param_1 + 0x154));
              }
              iVar14 = *(int *)(param_1 + 0x134);
              *(int *)(param_1 + 0x30c) = iVar14;
            }
            if (*(int *)(param_1 + 8) == 1) {
              if (iVar14 != 0) goto LAB_009616e7;
              if ((*(byte *)((int)param_2 + 0x11) & 4) != 0) goto LAB_009613e3;
              iVar5 = FUN_009683c4(param_2);
              pcVar13 = "Encoder";
              if (iVar5 != 0) {
                pcVar13 = "Decoder";
              }
              FUN_012fba88(param_1,0x10,"%s requires channel layout to be set\n",pcVar13);
              iVar14 = -0x16;
            }
            else if (iVar14 == 0) {
LAB_009613e3:
              *(undefined4 *)(param_1 + 800) = 0;
              *(undefined4 *)(param_1 + 0x324) = 0;
              *(undefined4 *)(param_1 + 0x140) = 0;
              uVar6 = FUN_009844e4(*(undefined4 *)(param_1 + 0x10));
              *(undefined4 *)(param_1 + 0x280) = uVar6;
              if (((*(byte *)(*(int *)(param_1 + 0xc) + 0x11) & 2) == 0) ||
                 (*(int *)(param_1 + 0x1bc) < -1)) {
                if ((*(int *)(param_1 + 8) == 1) &&
                   ((*(int *)(param_1 + 0x4c) == 0 || (*(int *)(param_1 + 0x50) == 0)))) {
                  *(undefined4 *)(param_1 + 0x4c) = 1;
                  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x130);
                }
                iVar14 = FUN_00968390(*(int *)(param_1 + 0xc));
                if (iVar14 == 0) {
                  iVar14 = FUN_00967200(param_1);
                }
                else {
                  iVar14 = FUN_0096ba18(param_1);
                }
                if (-1 < iVar14) {
                  if (*(int *)(iVar5 + 0x2c) == 0) {
                    if (((*(byte *)(param_2 + 0xf) & 1) != 0) && (param_2[0x15] != 0)) {
                      pthread_mutex_lock(&DAT_01bc4b98);
                    }
                    iVar14 = FUN_0098c694(param_1);
                    if (((*(byte *)(param_2 + 0xf) & 1) != 0) && (param_2[0x15] != 0)) {
                      pthread_mutex_unlock(&DAT_01bc4b98);
                    }
                    if (iVar14 < 0) goto LAB_0096172f;
                  }
                  if (((*(byte *)(param_1 + 0x23c) & 1) == 0) || (*(int *)(iVar5 + 0x2c) != 0)) {
                    pcVar7 = (code *)param_2[0x15];
                    if (pcVar7 != (code *)0x0) {
                      if ((*(byte *)(param_2 + 0xf) & 1) != 0) {
                        pthread_mutex_lock(&DAT_01bc4b98);
                        pcVar7 = (code *)param_2[0x15];
                      }
                      iVar14 = (*pcVar7)(param_1);
                      if (((*(byte *)(param_2 + 0xf) & 1) != 0) && (param_2[0x15] != 0)) {
                        pthread_mutex_unlock(&DAT_01bc4b98);
                      }
                      if (iVar14 < 0) {
                        *(uint *)(iVar5 + 0x38) = param_2[0xf] & 2;
                        goto LAB_0096172f;
                      }
                    }
                    *(undefined4 *)(iVar5 + 0x38) = 1;
                  }
                  iVar5 = FUN_009683c4(*(undefined4 *)(param_1 + 0xc));
                  if (iVar5 != 0) {
                    if (*(int *)(param_1 + 0x2c) == 0 && *(int *)(param_1 + 0x28) == 0) {
                      if (*(int *)(param_1 + 8) == 1) {
                        uVar8 = FUN_00969b9c(*(undefined4 *)(param_1 + 0x10));
                        if (uVar8 == 0) {
                          local_28 = *(char **)(param_1 + 0x28);
                          iStack_24 = *(int *)(param_1 + 0x2c);
                        }
                        else {
                          uVar3 = (longlong)*(int *)(param_1 + 0x30c) *
                                  (longlong)*(int *)(param_1 + 0x130);
                          uVar17 = FUN_01989464(0xffffffff,0x7fffffff,uVar8,(int)uVar8 >> 0x1f);
                          iVar5 = (int)((ulonglong)uVar17 >> 0x20);
                          iStack_24 = (int)(uVar3 >> 0x20);
                          if ((iVar5 < iStack_24) ||
                             ((local_28 = (char *)uVar3, iVar5 <= iStack_24 &&
                              ((uint)uVar17 < local_28)))) goto LAB_00961816;
                          iVar5 = ((int)uVar8 >> 0x1f) * (int)local_28;
                          lVar4 = (uVar3 & 0xffffffff) * (ulonglong)uVar8;
                          local_28 = (char *)lVar4;
                          iStack_24 = (int)((ulonglong)lVar4 >> 0x20) + iVar5 + iStack_24 * uVar8;
                        }
                      }
                      else {
LAB_00961816:
                        local_28 = (char *)0x0;
                        iStack_24 = 0;
                      }
                      *(char **)(param_1 + 0x28) = local_28;
                      *(int *)(param_1 + 0x2c) = iStack_24;
                    }
                    *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x30c);
                    if (*(int *)(param_1 + 0x308) == 1) {
                      uVar6 = *(undefined4 *)(param_1 + 0x310);
                      uVar11 = *(undefined4 *)(param_1 + 0x314);
                    }
                    else {
                      uVar6 = 0;
                      uVar11 = 0;
                    }
                    *(undefined4 *)(param_1 + 0x150) = uVar6;
                    *(undefined4 *)(param_1 + 0x154) = uVar11;
                    if (((*(int *)(param_1 + 0x30c) != 0) &&
                        ((iVar5 = FUN_013020c4(param_1 + 0x308), iVar5 == 0 ||
                         (0x200 < *(uint *)(param_1 + 0x30c))))) || (*(int *)(param_1 + 0x228) < 0))
                    {
                      iVar14 = -0x16;
                      goto LAB_0096172f;
                    }
                  }
                  if ((param_2[0xb] != 0) && (param_2[0xb] != **(int **)(param_1 + 0x18))) {
                    FUN_012fba88(0,0,"Assertion %s failed at %s:%d\n",
                                 "*(const AVClass **)avctx->priv_data == codec->priv_class",
                                 "libavcodec/avcodec.c",0x167);
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  goto LAB_009610b9;
                }
              }
              else {
                iVar5 = FUN_00968390(param_2);
                local_28 = "decoder";
                if (iVar5 != 0) {
                  local_28 = "encoder";
                }
                uVar6 = 0xfffffffe;
                FUN_012fba88(param_1,0x10,
                             "The %s \'%s\' is experimental but experimental codecs are not enabled, add \'-strict %d\' if you want to use it.\n"
                             ,local_28,*param_2,0xfffffffe);
                iVar5 = FUN_00968390(param_2);
                if (iVar5 == 0) {
                  puVar10 = (undefined4 *)FUN_00967644(param_2[3]);
                }
                else {
                  puVar10 = (undefined4 *)FUN_009675d0(param_2[3]);
                }
                iVar14 = -0x2bb2afa8;
                if ((*(byte *)((int)puVar10 + 0x11) & 2) == 0) {
                  FUN_012fba88(param_1,0x10,"Alternatively use the non experimental %s \'%s\'.\n",
                               local_28,*puVar10,uVar6);
                }
              }
            }
            else {
LAB_009616e7:
              iVar14 = FUN_013020c4(param_1 + 0x308);
              if (iVar14 == 0) {
                FUN_012fba88(param_1,0x10,"Invalid channel layout\n");
                iVar14 = -0x16;
              }
              else {
                if (*(uint *)(param_1 + 0x30c) < 0x201) goto LAB_009613e3;
                FUN_012fba88(param_1,0x10,"Too many channels: %d\n",*(uint *)(param_1 + 0x30c));
                iVar14 = -0x16;
              }
            }
          }
        }
        else {
          FUN_012fba88(param_1,0x10,"Codec (%s) not on whitelist \'%s\'\n",*param_2,
                       *(undefined4 *)(param_1 + 0x2c0));
          iVar14 = -0x16;
        }
      }
    }
LAB_0096172f:
    FUN_01a15db0(param_1);
  }
  else {
LAB_009610b9:
    iVar14 = 0;
  }
  return iVar14;
}


