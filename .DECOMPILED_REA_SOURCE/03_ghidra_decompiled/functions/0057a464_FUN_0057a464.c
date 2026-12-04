/* FUN_0057a464 @ 0057a464  depth=0 */
/*   str: [hrtf] Using HRTF to mix %s discrete surround into L, R channels\n */
/*   str: [hrtf] Using HRTF to mix stereo into L, R channels\n */
/*   str: [hrtf] Using active matrix to decode 2 channel input, HRTF to mix %s matrix surround into L, R channels\n */
/*   str: [hrtf] bogus decode_mode: %d\n */
/*   str: [hrtf] Using active matrix to decode rear center channel\n */

undefined4 * FUN_0057a464(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  short sVar18;
  int iVar19;
  short *psVar20;
  int iVar21;
  undefined *puVar22;
  float *pfVar23;
  int iVar24;
  float *pfVar25;
  int iVar26;
  int iVar27;
  float *pfVar28;
  int iVar29;
  int iVar30;
  float10 fVar31;
  float10 fVar32;
  float10 fVar33;
  float10 fVar34;
  float10 fVar35;
  short *local_94;
  short *local_90;
  int local_88;
  short *local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_60;
  short *local_5c;
  float local_58;
  int local_54;
  float local_44;
  float local_38;
  float *local_34;
  
  piVar8 = *(int **)(param_1 + 0x10);
  local_5c = (short *)*param_2;
  uVar9 = param_2[1];
  iVar10 = *piVar8;
  iVar11 = piVar8[1];
  iVar12 = piVar8[2];
  iVar26 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  iVar19 = FUN_005742ac(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),param_2);
  if ((iVar26 < iVar19) && (iVar26 = FUN_00574328(param_1,param_2), iVar26 != 1)) {
    return (undefined4 *)0x0;
  }
  if (piVar8[0x30] != 0) {
    piVar8[0x30] = 0;
    iVar26 = piVar8[0x19];
    if (iVar26 == 1) {
      FUN_0053cca8(0x25,4,"[hrtf] Using HRTF to mix stereo into L, R channels\n");
    }
    else if (iVar26 == 2) {
      FUN_0053cca8(0x25,4,
                   "[hrtf] Using active matrix to decode 2 channel input, HRTF to mix %s matrix surround into L, R channels\n"
                   ,&DAT_01c9c538);
    }
    else if (iVar26 == 0) {
      if (piVar8[0x18] == 0) {
        puVar22 = &DAT_01c9c4bc;
      }
      else {
        puVar22 = &DAT_01c9c4b8;
      }
      FUN_0053cca8(0x25,4,"[hrtf] Using HRTF to mix %s discrete surround into L, R channels\n",
                   puVar22);
    }
    else {
      FUN_0053cca8(0x25,2,"[hrtf] bogus decode_mode: %d\n",iVar26);
    }
    if (piVar8[0x18] != 0) {
      FUN_0053cca8(0x25,4,"[hrtf] Using active matrix to decode rear center channel\n");
    }
  }
  psVar20 = (short *)((uVar9 & 0xfffffffe) + (int)local_5c);
  local_78 = (short *)**(undefined4 **)(param_1 + 0x14);
  if (local_5c < psVar20) {
    iVar26 = piVar8[0x2f];
    do {
      iVar19 = *piVar8;
      iVar27 = (iVar26 + 0xf0) % iVar19;
      iVar21 = piVar8[0x19];
      if (iVar21 == 2) {
        sVar5 = *local_5c;
        local_60 = (int)sVar5;
        iVar30 = iVar27 * 4;
        pfVar23 = (float *)(piVar8[0x22] + iVar30);
        iVar24 = local_60;
        if (local_60 < 0) {
          iVar24 = -local_60;
        }
        piVar8[0x1a] = (int)(((float)iVar24 - ABS(*pfVar23)) + (float)piVar8[0x1a]);
        sVar18 = local_5c[1];
        local_68 = (int)sVar18;
        pfVar28 = (float *)(iVar30 + piVar8[0x23]);
        local_34 = (float *)local_68;
        if (local_68 < 0) {
          local_34 = (float *)-local_68;
        }
        piVar8[0x1b] = (int)(((float)(int)local_34 - ABS(*pfVar28)) + (float)piVar8[0x1b]);
        local_34 = (float *)(local_68 + local_60);
        if ((int)local_34 < 0) {
          local_34 = (float *)-(int)local_34;
        }
        piVar8[0x1c] = (int)(((float)(int)local_34 - ABS(*pfVar23 + *pfVar28)) + (float)piVar8[0x1c]
                            );
        iVar30 = local_60 - local_68;
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        piVar8[0x1d] = (int)(((float)iVar30 - ABS(*pfVar23 - *pfVar28)) + (float)piVar8[0x1d]);
      }
      else {
        sVar5 = *local_5c;
        sVar18 = local_5c[1];
        local_60 = (int)sVar5;
        local_68 = (int)sVar18;
      }
      if (piVar8[0x18] == 0) {
        sVar6 = local_5c[2];
        local_44 = (float)(int)sVar6;
        sVar7 = local_5c[3];
        local_38 = (float)(int)sVar7;
        if (iVar21 == 1) goto LAB_0057b127;
LAB_0057a54e:
        if (iVar21 == 2) {
          iVar27 = iVar26 * 4;
          *(float *)(piVar8[0x22] + iVar27) = (float)sVar5;
          *(float *)(piVar8[0x23] + iVar27) = (float)sVar18;
          local_70 = piVar8[7];
          iVar30 = piVar8[6];
          iVar24 = piVar8[5];
          iVar14 = piVar8[4];
          local_88 = piVar8[3];
          fVar1 = (float)piVar8[0x1d];
          fVar2 = (float)piVar8[0x1c];
          fVar3 = (float)piVar8[0x1b];
          fVar4 = (float)piVar8[0x1a];
          fVar16 = (fVar3 + fVar4) / (fVar4 + 1.0 + fVar4);
          fVar15 = (fVar3 + fVar4) / (fVar3 + 1.0 + fVar3);
          if (fVar2 * 0.35355338 < fVar1) {
            local_38 = fVar1;
          }
          else {
            local_38 = fVar2 * 0.35355338;
          }
          fVar17 = (ABS(fVar15 - (float)piVar8[0x1f]) + ABS(fVar16 - (float)piVar8[0x1e])) * 0.5 *
                   0.125;
          fVar17 = 1.0 - 1.0 / (fVar17 * fVar17 + 1.0);
          fVar16 = (1.0 - fVar17) * (float)piVar8[0x1e] + fVar16 * fVar17;
          piVar8[0x1e] = (int)fVar16;
          fVar15 = fVar17 * fVar15 + (float)piVar8[0x1f] * (1.0 - fVar17);
          piVar8[0x1f] = (int)fVar15;
          fVar16 = fVar16 - 1.0;
          fVar16 = ((fVar16 - fVar16 / (ABS(fVar16) * 5.0 * ABS(fVar16) * 5.0 + 1.0)) + 1.0) *
                   (float)sVar5;
          fVar15 = fVar15 - 1.0;
          fVar15 = ((fVar15 - fVar15 / (ABS(fVar15) * 5.0 * ABS(fVar15) * 5.0 + 1.0)) + 1.0) *
                   (float)sVar18;
          pfVar28 = (float *)(local_70 + iVar27);
          *pfVar28 = (fVar16 + fVar15) * 0.70710677;
          iVar29 = ((iVar26 + 0x2d0) % iVar19) * 4;
          pfVar23 = (float *)(iVar30 + iVar29);
          fVar16 = (fVar16 - fVar15) * 0.70710677;
          *pfVar23 = fVar16;
          fVar15 = fVar4 + 1.0 + fVar3;
          *(float *)(iVar24 + iVar29) = ((fVar4 + fVar4) / fVar15) * fVar16;
          *pfVar23 = ((fVar3 + fVar3) / fVar15) * *pfVar23;
          fVar1 = ABS((fVar2 + fVar1) / (fVar1 + 1.0 + fVar1) - (float)piVar8[0x21]) * 0.125;
          fVar1 = 1.0 - 1.0 / (fVar1 * fVar1 + 1.0);
          fVar3 = ((fVar2 + local_38) / (fVar2 + 1.0 + fVar2)) * fVar1 +
                  (float)piVar8[0x20] * (1.0 - fVar1);
          piVar8[0x20] = (int)fVar3;
          fVar1 = (float)piVar8[0x21] * (1.0 - fVar1) +
                  ((fVar2 + local_38) / (local_38 + 1.0 + local_38)) * fVar1;
          piVar8[0x21] = (int)fVar1;
          fVar3 = fVar3 - 1.0;
          fVar2 = ((fVar3 - fVar3 / (ABS(fVar3) * 5.0 * ABS(fVar3) * 5.0 + 1.0)) + 1.0) *
                  (float)(local_68 + local_60) * 0.70710677;
          fVar1 = fVar1 - 1.0;
          fVar1 = ((fVar1 - fVar1 / (ABS(fVar1) * 5.0 * ABS(fVar1) * 5.0 + 1.0)) + 1.0) *
                  (float)(local_60 - local_68) * 0.70710677;
          local_34 = (float *)(local_88 + iVar27);
          *local_34 = (fVar2 + fVar1) * 0.70710677;
          pfVar23 = (float *)(iVar14 + iVar27);
          *pfVar23 = (fVar2 - fVar1) * 0.70710677;
          fVar1 = ((float)piVar8[0x20] - 0.67677) * 8.0;
          if (fVar1 <= 0.0) {
            fVar1 = 0.37;
          }
          else {
            fVar1 = 0.37 / (fVar1 * fVar1 + 1.0);
          }
          fVar1 = fVar1 * *pfVar28;
          *local_34 = *local_34 - fVar1;
          *pfVar23 = *pfVar23 - fVar1;
          *pfVar28 = fVar1 + fVar1 + *pfVar28;
          goto LAB_0057b177;
        }
        if (iVar21 == 0) {
          local_88 = piVar8[3];
          iVar27 = iVar26 * 4;
          local_34 = (float *)(local_88 + iVar27);
          *local_34 = (float)sVar5;
          local_70 = piVar8[7];
          sVar5 = local_5c[4];
          *(float *)(local_70 + iVar27) = (float)sVar5;
          pfVar23 = (float *)(piVar8[4] + iVar27);
          *pfVar23 = (float)sVar18;
          iVar30 = piVar8[0x24];
          *(float *)(piVar8[5] + iVar27) = (float)sVar6;
          *(float *)(iVar30 + iVar27) = (float)sVar6;
          iVar30 = piVar8[0x25];
          *(float *)(piVar8[6] + iVar27) = (float)sVar7;
          *(float *)(iVar30 + iVar27) = (float)sVar7;
          local_6c = (int)local_44;
          local_74 = (int)local_38;
        }
        else {
          local_88 = piVar8[3];
          local_34 = (float *)(local_88 + iVar26 * 4);
          local_70 = piVar8[7];
          pfVar23 = (float *)(piVar8[4] + iVar26 * 4);
          sVar5 = local_5c[4];
          local_74 = (int)local_38;
          local_6c = (int)local_44;
        }
      }
      else {
        sVar6 = local_5c[2];
        local_44 = (float)(int)sVar6;
        iVar27 = iVar27 * 4;
        pfVar23 = (float *)(iVar27 + piVar8[0x24]);
        iVar30 = (int)local_44;
        if ((int)local_44 < 0) {
          iVar30 = -(int)local_44;
        }
        piVar8[0x27] = (int)(((float)iVar30 - ABS(*pfVar23)) + (float)piVar8[0x27]);
        sVar7 = local_5c[3];
        local_38 = (float)(int)sVar7;
        pfVar28 = (float *)(iVar27 + piVar8[0x25]);
        local_54 = (int)local_38;
        if ((int)local_38 < 0) {
          local_54 = -(int)local_38;
        }
        piVar8[0x28] = (int)(((float)local_54 - ABS(*pfVar28)) + (float)piVar8[0x28]);
        local_54 = (int)local_38 + (int)local_44;
        if (local_54 < 0) {
          local_54 = -local_54;
        }
        piVar8[0x29] = (int)(((float)local_54 - ABS(*pfVar23 + *pfVar28)) + (float)piVar8[0x29]);
        iVar27 = (int)local_44 - (int)local_38;
        if (iVar27 < 0) {
          iVar27 = -iVar27;
        }
        piVar8[0x2a] = (int)(((float)iVar27 - ABS(*pfVar23 - *pfVar28)) + (float)piVar8[0x2a]);
        if (iVar21 != 1) goto LAB_0057a54e;
LAB_0057b127:
        local_88 = piVar8[3];
        iVar27 = iVar26 * 4;
        local_34 = (float *)(local_88 + iVar27);
        *local_34 = (float)sVar5;
        pfVar23 = (float *)(piVar8[4] + iVar27);
        *pfVar23 = (float)sVar18;
        local_70 = piVar8[7];
        iVar30 = piVar8[5];
        *(undefined4 *)(piVar8[6] + iVar27) = 0;
        *(undefined4 *)(iVar30 + iVar27) = 0;
        *(undefined4 *)(local_70 + iVar27) = 0;
LAB_0057b177:
        sVar5 = local_5c[4];
        local_6c = (int)local_5c[2];
        local_74 = (int)local_5c[3];
      }
      local_90 = local_5c + 2;
      local_94 = local_5c + 3;
      iVar27 = iVar26 * 4;
      local_44 = (float)piVar8[0x15];
      *(float *)((int)local_44 + iVar27) = (float)(local_6c + local_60 + (int)sVar5);
      *(float *)(piVar8[0x16] + iVar27) = (float)((int)sVar5 + local_74 + local_68);
      pfVar28 = (float *)(local_70 + ((iVar26 + 0x168) % iVar19) * 4);
      *local_34 = *pfVar28 * 0.14142136 + *local_34;
      *pfVar23 = *pfVar28 * 0.14142136 + *pfVar23;
      if (iVar21 == 1) {
        iVar19 = piVar8[10];
        iVar21 = iVar26 + piVar8[0x10];
        if (iVar21 < 0) {
          iVar21 = iVar21 % iVar10 + iVar10;
        }
        else {
          iVar21 = iVar21 % iVar10;
        }
        if (iVar10 < iVar11 + iVar21) {
          fVar31 = (float10)FUN_0058301c((iVar11 + iVar21) - iVar10,local_88,
                                         iVar19 + (iVar10 - iVar21) * 4);
          fVar32 = (float10)FUN_0058301c(iVar10 - iVar21,local_88 + iVar21 * 4,iVar19);
          fVar32 = fVar32 + (float10)(float)fVar31;
        }
        else {
          fVar32 = (float10)FUN_0058301c(iVar11,local_88 + iVar21 * 4,iVar19);
        }
        local_58 = (float)fVar32;
        iVar19 = piVar8[0xb];
        iVar21 = piVar8[4];
        iVar27 = iVar26 + piVar8[0x11];
        if (iVar27 < 0) {
          iVar27 = iVar27 % iVar10 + iVar10;
        }
        else {
          iVar27 = iVar27 % iVar10;
        }
        if (iVar10 < iVar11 + iVar27) {
          fVar31 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                         iVar19 + (iVar10 - iVar27) * 4);
          fVar32 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
          fVar32 = fVar32 + (float10)(float)fVar31;
        }
        else {
          fVar32 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
        }
        local_58 = (float)(fVar32 + (float10)local_58);
        iVar19 = piVar8[10];
        iVar21 = piVar8[4];
        iVar27 = iVar26 + piVar8[0x10];
        if (iVar27 < 0) {
          iVar27 = iVar27 % iVar10 + iVar10;
        }
        else {
          iVar27 = iVar27 % iVar10;
        }
        if (iVar10 < iVar11 + iVar27) {
          fVar31 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                         iVar19 + (iVar10 - iVar27) * 4);
          fVar32 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
          fVar32 = fVar32 + (float10)(float)fVar31;
        }
        else {
          fVar32 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
        }
        iVar19 = piVar8[0xb];
        iVar21 = piVar8[3];
        iVar27 = iVar26 + piVar8[0x11];
        if (iVar27 < 0) {
          iVar27 = iVar27 % iVar10 + iVar10;
        }
        else {
          iVar27 = iVar27 % iVar10;
        }
        if (iVar10 < iVar11 + iVar27) {
          fVar34 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                         iVar19 + (iVar10 - iVar27) * 4);
          fVar31 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
          fVar31 = fVar31 + (float10)(float)fVar34;
        }
        else {
          fVar31 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
        }
        fVar1 = (float)(fVar31 + (float10)(float)fVar32);
        local_44 = (float)piVar8[0x15];
        local_34 = (float *)piVar8[0x17];
        if (-1 < iVar26) goto LAB_0057ade6;
LAB_0057b44a:
        iVar19 = iVar26 % iVar10 + iVar10;
      }
      else {
        if ((iVar21 == 2) || (iVar21 == 0)) {
          iVar19 = piVar8[9];
          iVar21 = iVar26 + piVar8[0xf];
          if (iVar21 < 0) {
            iVar21 = iVar21 % iVar10 + iVar10;
          }
          else {
            iVar21 = iVar21 % iVar10;
          }
          if (iVar10 < iVar11 + iVar21) {
            fVar31 = (float10)FUN_0058301c((iVar11 + iVar21) - iVar10,local_70,
                                           iVar19 + (iVar10 - iVar21) * 4);
            fVar32 = (float10)FUN_0058301c(iVar10 - iVar21,local_70 + iVar21 * 4,iVar19);
            fVar32 = fVar32 + (float10)(float)fVar31;
          }
          else {
            fVar32 = (float10)FUN_0058301c(iVar11,local_70 + iVar21 * 4,iVar19);
          }
          local_44 = (float)fVar32;
          if (piVar8[0x18] == 0) {
            iVar19 = piVar8[10];
            iVar21 = piVar8[3];
            iVar27 = iVar26 + piVar8[0x10];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar31 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar32 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar32 = fVar32 + (float10)(float)fVar31;
            }
            else {
              fVar32 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            local_58 = (float)fVar32;
            iVar19 = piVar8[0xb];
            iVar21 = piVar8[4];
            iVar27 = iVar26 + piVar8[0x11];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar31 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar32 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar32 = fVar32 + (float10)(float)fVar31;
            }
            else {
              fVar32 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            iVar19 = piVar8[0xc];
            iVar21 = piVar8[5];
            iVar27 = iVar26 + piVar8[0x12];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar34 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar31 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar31 = fVar31 + (float10)(float)fVar34;
            }
            else {
              fVar31 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            iVar19 = piVar8[0xd];
            iVar21 = piVar8[6];
            iVar27 = iVar26 + piVar8[0x13];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar33 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar34 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar34 = fVar34 + (float10)(float)fVar33;
            }
            else {
              fVar34 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            local_58 = (float)(fVar34 + (float10)(float)(fVar31 + (float10)(float)(fVar32 + (float10
                                                  )local_58)) + (float10)local_44);
            iVar19 = piVar8[10];
            iVar21 = piVar8[4];
            iVar27 = iVar26 + piVar8[0x10];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar31 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar32 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar32 = fVar32 + (float10)(float)fVar31;
            }
            else {
              fVar32 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            iVar19 = piVar8[0xb];
            iVar21 = piVar8[3];
            iVar27 = iVar26 + piVar8[0x11];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar34 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar31 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar31 = fVar31 + (float10)(float)fVar34;
            }
            else {
              fVar31 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            iVar19 = piVar8[0xc];
            iVar21 = piVar8[6];
            iVar27 = iVar26 + piVar8[0x12];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar33 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar34 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar34 = fVar34 + (float10)(float)fVar33;
            }
            else {
              fVar34 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            iVar19 = piVar8[0xd];
            iVar21 = piVar8[5];
            iVar27 = iVar26 + piVar8[0x13];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar35 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar33 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar33 = fVar33 + (float10)(float)fVar35;
            }
            else {
              fVar33 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            fVar1 = (float)(fVar33 + (float10)(float)(fVar34 + (float10)(float)(fVar31 + (float10)(
                                                  float)fVar32)) + (float10)local_44);
            local_44 = (float)piVar8[0x15];
          }
          else {
            iVar19 = piVar8[8];
            iVar21 = piVar8[6];
            iVar30 = piVar8[5];
            fVar1 = (float)piVar8[0x2a];
            fVar2 = (float)piVar8[0x29];
            fVar3 = (float)piVar8[0x28];
            fVar4 = (float)piVar8[0x27];
            fVar16 = (fVar3 + fVar4) / (fVar4 + 1.0 + fVar4);
            fVar3 = (fVar3 + fVar4) / (fVar3 + 1.0 + fVar3);
            if (fVar2 * 0.35355338 < fVar1) {
              fVar4 = fVar1;
            }
            else {
              fVar4 = fVar2 * 0.35355338;
            }
            fVar15 = (ABS(fVar3 - (float)piVar8[0x2c]) + ABS(fVar16 - (float)piVar8[0x2b])) * 0.5 *
                     0.125;
            fVar15 = 1.0 - 1.0 / (fVar15 * fVar15 + 1.0);
            fVar16 = fVar16 * fVar15 + (float)piVar8[0x2b] * (1.0 - fVar15);
            piVar8[0x2b] = (int)fVar16;
            fVar3 = fVar15 * fVar3 + (1.0 - fVar15) * (float)piVar8[0x2c];
            piVar8[0x2c] = (int)fVar3;
            sVar5 = *local_90;
            fVar16 = fVar16 - 1.0;
            sVar18 = *local_94;
            fVar3 = fVar3 - 1.0;
            pfVar25 = (float *)(iVar19 + iVar27);
            *pfVar25 = (((fVar3 - fVar3 / (ABS(fVar3) * 5.0 * ABS(fVar3) * 5.0 + 1.0)) + 1.0) *
                        (float)sVar18 +
                       ((fVar16 - fVar16 / (ABS(fVar16) * 5.0 * ABS(fVar16) * 5.0 + 1.0)) + 1.0) *
                       (float)sVar5) * 0.70710677;
            fVar1 = ABS((fVar2 + fVar1) / (fVar1 + 1.0 + fVar1) - (float)piVar8[0x2e]) * 0.125;
            fVar1 = 1.0 - 1.0 / (fVar1 * fVar1 + 1.0);
            fVar3 = ((fVar2 + fVar4) / (fVar2 + 1.0 + fVar2)) * fVar1 +
                    (float)piVar8[0x2d] * (1.0 - fVar1);
            piVar8[0x2d] = (int)fVar3;
            fVar2 = (float)piVar8[0x2e] * (1.0 - fVar1) +
                    ((fVar2 + fVar4) / (fVar4 + 1.0 + fVar4)) * fVar1;
            piVar8[0x2e] = (int)fVar2;
            fVar3 = fVar3 - 1.0;
            fVar1 = ((fVar3 - fVar3 / (ABS(fVar3) * 5.0 * ABS(fVar3) * 5.0 + 1.0)) + 1.0) *
                    (float)((int)sVar5 + (int)sVar18) * 0.70710677;
            fVar2 = fVar2 - 1.0;
            fVar2 = ((fVar2 - fVar2 / (ABS(fVar2) * 5.0 * ABS(fVar2) * 5.0 + 1.0)) + 1.0) *
                    (float)((int)sVar5 - (int)sVar18) * 0.70710677;
            pfVar23 = (float *)(iVar30 + iVar27);
            *pfVar23 = (fVar1 + fVar2) * 0.70710677;
            pfVar28 = (float *)(iVar27 + iVar21);
            *pfVar28 = (fVar1 - fVar2) * 0.70710677;
            fVar1 = ((float)piVar8[0x2d] - 0.67677) * 8.0;
            if (fVar1 <= 0.0) {
              fVar1 = 0.37;
            }
            else {
              fVar1 = 0.37 / (fVar1 * fVar1 + 1.0);
            }
            fVar1 = fVar1 * *pfVar25;
            *pfVar23 = *pfVar23 - fVar1;
            *pfVar28 = *pfVar28 - fVar1;
            *pfVar25 = fVar1 + fVar1 + *pfVar25;
            iVar21 = piVar8[0xe];
            iVar27 = iVar26 + piVar8[0x14];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar31 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar19,
                                             iVar21 + (iVar10 - iVar27) * 4);
              fVar32 = (float10)FUN_0058301c(iVar10 - iVar27,iVar19 + iVar27 * 4,iVar21);
              fVar32 = fVar32 + (float10)(float)fVar31;
            }
            else {
              fVar32 = (float10)FUN_0058301c(iVar11,iVar19 + iVar27 * 4,iVar21);
            }
            fVar1 = (float)((float10)0.8164965809 * fVar32 + (float10)local_44);
            iVar19 = piVar8[10];
            iVar21 = piVar8[3];
            iVar27 = iVar26 + piVar8[0x10];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar31 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar32 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar32 = fVar32 + (float10)(float)fVar31;
            }
            else {
              fVar32 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            local_58 = (float)fVar32;
            iVar19 = piVar8[0xb];
            iVar21 = piVar8[4];
            iVar27 = iVar26 + piVar8[0x11];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar31 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar32 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar32 = fVar32 + (float10)(float)fVar31;
            }
            else {
              fVar32 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            fVar31 = (float10)local_58;
            iVar19 = piVar8[0xc];
            iVar21 = piVar8[5];
            iVar27 = iVar26 + piVar8[0x12];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar33 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar34 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar34 = fVar34 + (float10)(float)fVar33;
            }
            else {
              fVar34 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            local_58 = (float)fVar34;
            iVar19 = piVar8[0xd];
            iVar21 = piVar8[6];
            iVar27 = iVar26 + piVar8[0x13];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar33 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar34 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar34 = fVar34 + (float10)(float)fVar33;
            }
            else {
              fVar34 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            local_58 = (float)((float10)0.8164965809 * (fVar34 + (float10)local_58) +
                               (float10)(double)(fVar32 + fVar31) + (float10)fVar1);
            iVar19 = piVar8[10];
            iVar21 = piVar8[4];
            iVar27 = iVar26 + piVar8[0x10];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar31 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar32 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar32 = fVar32 + (float10)(float)fVar31;
            }
            else {
              fVar32 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            iVar19 = piVar8[0xb];
            iVar21 = piVar8[3];
            iVar27 = iVar26 + piVar8[0x11];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar34 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar31 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar31 = fVar31 + (float10)(float)fVar34;
            }
            else {
              fVar31 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            iVar19 = piVar8[0xc];
            iVar21 = piVar8[6];
            iVar27 = iVar26 + piVar8[0x12];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar33 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar34 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar34 = fVar34 + (float10)(float)fVar33;
            }
            else {
              fVar34 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            iVar19 = piVar8[0xd];
            iVar21 = piVar8[5];
            iVar27 = iVar26 + piVar8[0x13];
            if (iVar27 < 0) {
              iVar27 = iVar27 % iVar10 + iVar10;
            }
            else {
              iVar27 = iVar27 % iVar10;
            }
            if (iVar10 < iVar11 + iVar27) {
              fVar35 = (float10)FUN_0058301c((iVar11 + iVar27) - iVar10,iVar21,
                                             iVar19 + (iVar10 - iVar27) * 4);
              fVar33 = (float10)FUN_0058301c(iVar10 - iVar27,iVar21 + iVar27 * 4,iVar19);
              fVar33 = fVar33 + (float10)(float)fVar35;
            }
            else {
              fVar33 = (float10)FUN_0058301c(iVar11,iVar21 + iVar27 * 4,iVar19);
            }
            fVar1 = (float)((float10)0.8164965809 * (fVar33 + (float10)(float)fVar34) +
                            (float10)(double)(fVar31 + (float10)(float)fVar32) + (float10)fVar1);
            local_44 = (float)piVar8[0x15];
          }
        }
        else {
          fVar1 = 0.0;
          local_58 = 0.0;
        }
        local_34 = (float *)piVar8[0x17];
        if (iVar26 < 0) goto LAB_0057b44a;
LAB_0057ade6:
        iVar19 = iVar26 % iVar10;
      }
      if (iVar10 < iVar12 + iVar19) {
        fVar32 = (float10)FUN_0058301c((iVar12 + iVar19) - iVar10,local_44,
                                       (int)local_34 + (iVar10 - iVar19) * 4);
        fVar31 = (float10)FUN_0058301c(iVar10 - iVar19,(int)local_44 + iVar19 * 4,local_34);
        local_38 = (float)(fVar31 + (float10)(float)fVar32);
        iVar19 = piVar8[0x17];
        iVar21 = piVar8[0x16];
        if (iVar26 < 0) goto LAB_0057b224;
LAB_0057ae62:
        iVar26 = iVar26 % iVar10;
      }
      else {
        fVar32 = (float10)FUN_0058301c(iVar12,(int)local_44 + iVar19 * 4,local_34);
        local_38 = (float)fVar32;
        iVar19 = piVar8[0x17];
        iVar21 = piVar8[0x16];
        if (-1 < iVar26) goto LAB_0057ae62;
LAB_0057b224:
        iVar26 = iVar26 % iVar10 + iVar10;
      }
      if (iVar10 < iVar26 + iVar12) {
        fVar31 = (float10)FUN_0058301c((iVar26 + iVar12) - iVar10,iVar21,
                                       iVar19 + (iVar10 - iVar26) * 4);
        fVar32 = (float10)FUN_0058301c(iVar10 - iVar26,iVar21 + iVar26 * 4,iVar19);
        fVar32 = fVar32 + (float10)(float)fVar31;
      }
      else {
        fVar32 = (float10)FUN_0058301c(iVar12,iVar21 + iVar26 * 4,iVar19);
      }
      fVar2 = (float)(fVar32 * (float10)0.35 + (float10)local_38 * (float10)0.65 + (float10)local_58
                     );
      fVar1 = (float)(fVar32 * (float10)0.65 + (float10)0.35 * (float10)local_38 + (float10)fVar1);
      iVar19 = param_2[3];
      if (5 < iVar19) {
        fVar2 = fVar2 + (float)local_5c[5] * 0.70710677;
        fVar1 = fVar1 + (float)local_5c[5] * 0.70710677;
      }
      fVar2 = fVar2 * 0.4472136;
      fVar1 = fVar1 * 0.4472136;
      iVar26 = piVar8[0x19];
      if (-1 < iVar26) {
        if (iVar26 < 2) {
          fVar3 = (fVar2 - fVar1) * 0.07;
          *local_78 = (short)ROUND(fVar2 + fVar3);
          local_78[1] = (short)ROUND(fVar1 - fVar3);
        }
        else if (iVar26 == 2) {
          *local_78 = (short)ROUND(fVar2);
          local_78[1] = (short)ROUND(fVar1);
        }
      }
      local_5c = local_5c + iVar19;
      puVar13 = *(undefined4 **)(param_1 + 0x14);
      iVar21 = puVar13[3];
      iVar26 = piVar8[0x2f] + -1;
      piVar8[0x2f] = iVar26;
      if (iVar26 < 0) {
        iVar26 = iVar26 + iVar10;
        piVar8[0x2f] = iVar26;
      }
      if (psVar20 <= local_5c) goto LAB_0057b53b;
      local_78 = local_78 + iVar21;
    } while( true );
  }
  iVar19 = param_2[3];
LAB_0057b540:
  *param_2 = local_78;
  param_2[1] = (int)param_2[1] / iVar19 << 1;
  param_2[3] = 2;
  return param_2;
LAB_0057b53b:
  local_78 = (short *)*puVar13;
  goto LAB_0057b540;
}


