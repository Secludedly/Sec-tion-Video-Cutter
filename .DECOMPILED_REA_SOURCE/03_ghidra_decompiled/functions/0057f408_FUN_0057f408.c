/* FUN_0057f408 @ 0057f408  depth=0 */
/*   str: float */
/*   str: float */
/*   str: tempo */
/*   str: tempo */
/*   str: tempo */
/*   str: tempo */
/*   str: pitch */
/*   str: pitch */
/*   str: pitch */
/*   str: pitch */
/*   str: tempo and speed */
/*   str: tempo and speed */
/*   str: [scaletempo] %.3f speed * %.3f scale_nominal = %.3f\n */
/*   str: [scaletempo] Out of memory\n */
/*   str: [scaletempo] %.2f stride_in, %i stride_out, %i standing, %i overlap, %i search, %i queue, %s mode\n */
/*   str: scale */
/*   str: stride */
/*   str: overlap */
/*   str: search */
/*   str: speed */
/*   str: [scaletempo] error parsing command line: value out of range: scale > 0\n */
/*   str: [scaletempo] error parsing command line: value out of range: stride > 0\n */
/*   str: [scaletempo] error parsing command line: value out of range: 0 <= overlap <= 1\n */
/*   str: [scaletempo] error parsing command line: value out of range: search >= 0\n */
/*   str: [scaletempo] error parsing command line: value out of range: speed=[pitch|tempo|none|both]\n */
/*   str: [scaletempo] %6.3f scale, %6.2f stride, %6.2f overlap, %6.2f search, speed = %s\n */

undefined4 FUN_0057f408(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  float fVar2;
  longlong lVar3;
  short sVar4;
  char *pcVar5;
  float fVar6;
  void *pvVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  int iVar15;
  float *pfVar16;
  char **ppcVar17;
  float *pfVar18;
  undefined1 *puVar19;
  char *pcVar20;
  bool bVar21;
  bool bVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  uint local_b4;
  int local_b0;
  int local_a8;
  char *local_84;
  undefined4 local_80;
  float *local_7c;
  char *local_74;
  undefined4 local_70;
  float *local_6c;
  char *local_64;
  undefined4 local_60;
  float *local_5c;
  char *local_54;
  undefined4 local_50;
  float *local_4c;
  char *local_44;
  undefined4 local_40;
  int *local_3c;
  int local_24;
  char *local_20;
  
  pfVar16 = *(float **)(param_1 + 0x10);
  if (param_2 == 0x40003500) {
    if (*(short *)(pfVar16 + 0x1b) == 0) {
      if (*(short *)((int)pfVar16 + 0x6e) == 0) {
        return 1;
      }
      fVar11 = *param_3;
      pfVar16[1] = 1.0 / fVar11;
      *pfVar16 = (1.0 / fVar11) * pfVar16[0x17];
      return 0xffffffff;
    }
    if (*(short *)((int)pfVar16 + 0x6e) == 0) {
      fVar11 = *param_3;
      pfVar16[1] = fVar11;
      *pfVar16 = fVar11 * pfVar16[0x17];
      return 1;
    }
    return 0xffffffff;
  }
  if (0x40003500 < param_2) {
    if (param_2 == 0x40003600) {
      *pfVar16 = pfVar16[1] * pfVar16[0x17];
      return 1;
    }
    if (param_2 == 0x40003601) {
      *param_3 = *pfVar16;
      return 1;
    }
    return 0xffffffff;
  }
  if (param_2 == 0x10000100) {
    fVar14 = param_3[2];
    fVar2 = param_3[3];
    dVar25 = (double)*pfVar16;
    dVar24 = (double)pfVar16[0x17];
    dVar23 = (double)pfVar16[1];
    FUN_0053cca8(0x25,6,"[scaletempo] %.3f speed * %.3f scale_nominal = %.3f\n",dVar23,dVar24,dVar25
                );
    fVar11 = *pfVar16;
    if ((byte)(fVar11 < 1.0 | (byte)((ushort)((ushort)NAN(fVar11) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar11 == 1.0) << 0xe) >> 8)) == 0x40) {
      if ((*(short *)(pfVar16 + 0x1b) != 0) && (*(short *)((int)pfVar16 + 0x6e) != 0)) {
        return 2;
      }
      pfVar16 = param_3;
      pfVar18 = *(float **)(param_1 + 0x14);
      for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar18 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        pfVar18 = pfVar18 + 1;
      }
      uVar8 = FUN_00581c9c(param_1,param_3);
      return uVar8;
    }
    iVar10 = *(int *)(param_1 + 0x14);
    *(float *)(iVar10 + 8) = param_3[2];
    *(float *)(iVar10 + 0xc) = param_3[3];
    bVar22 = (int)param_3[4] - 8U < 2;
    if (bVar22) {
      *(undefined4 *)(iVar10 + 0x10) = 9;
      *(undefined4 *)(iVar10 + 0x14) = 2;
      local_a8 = 2;
    }
    else {
      *(undefined4 *)(iVar10 + 0x10) = 0x1d;
      *(undefined4 *)(iVar10 + 0x14) = 4;
      local_a8 = 4;
    }
    iVar10 = (int)ROUND((float)((int)fVar14 / 1000) * pfVar16[0x18]);
    fVar6 = (float)(iVar10 * (int)fVar2 * local_a8);
    pfVar16[5] = fVar6;
    pfVar16[6] = fVar11 * (float)(int)fVar6;
    pfVar16[2] = fVar11 * (float)iVar10;
    pfVar16[3] = 0.0;
    *(double *)(param_1 + 0x28) = (double)((float)(int)fVar6 / (fVar11 * (float)(int)fVar6));
    uVar1 = (uint)ROUND((float)iVar10 * pfVar16[0x19]);
    if ((int)uVar1 < 1) {
      pfVar16[0xe] = fVar6;
      pfVar16[0xc] = (float)((int)fVar6 / local_a8);
      pfVar16[0x11] = 0.0;
LAB_0057f8f0:
      pfVar16[0x12] = 0.0;
LAB_0057f8f7:
      pfVar16[0x16] = 0.0;
    }
    else {
      pfVar16[0xb] = (float)(uVar1 * (int)fVar2);
      fVar11 = (float)(local_a8 * uVar1 * (int)fVar2);
      pfVar16[0xd] = fVar11;
      pfVar16[0xe] = (float)((int)fVar6 - (int)fVar11);
      pfVar16[0xc] = (float)(((int)fVar6 - (int)fVar11) / local_a8);
      pvVar7 = realloc((void *)pfVar16[0xf],(size_t)fVar11);
      pfVar16[0xf] = (float)pvVar7;
      pvVar7 = realloc((void *)pfVar16[0x10],(int)pfVar16[0xd] << 2);
      pfVar16[0x10] = (float)pvVar7;
      if (((undefined1 *)pfVar16[0xf] == (undefined1 *)0x0) || (pvVar7 == (void *)0x0))
      goto LAB_0057ff05;
      puVar19 = (undefined1 *)pfVar16[0xf];
      for (fVar11 = pfVar16[0xd]; fVar11 != 0.0; fVar11 = (float)((int)fVar11 + -1)) {
        *puVar19 = 0;
        puVar19 = puVar19 + 1;
      }
      uVar13 = (int)uVar1 >> 0x1f;
      if (bVar22) {
        fVar11 = pfVar16[0x10];
        uVar12 = 0;
        iVar15 = 0;
        while( true ) {
          dVar23 = (double)(ulonglong)uVar13;
          uVar8 = FUN_01989464(uVar12,iVar15,uVar1,uVar13);
          if (0 < (int)fVar2) {
            fVar6 = 0.0;
            do {
              *(undefined4 *)((int)fVar11 + (int)fVar6 * 4) = uVar8;
              fVar6 = (float)((int)fVar6 + 1);
            } while (fVar6 != fVar2);
            fVar11 = (float)((int)fVar11 + (int)fVar2 * 4);
          }
          if ((ulonglong)(uVar1 - 1) * 0x10000 == CONCAT44(iVar15,uVar12)) break;
          bVar21 = 0xfffeffff < uVar12;
          uVar12 = uVar12 + 0x10000;
          iVar15 = iVar15 + (uint)bVar21;
        }
        pfVar16[0x11] = (float)FUN_0057f280;
      }
      else {
        fVar11 = pfVar16[0x10];
        uVar12 = 0;
        do {
          if (0 < (int)fVar2) {
            fVar6 = 0.0;
            do {
              *(float *)((int)fVar11 + (int)fVar6 * 4) = (float)(int)uVar12 / (float)(int)uVar1;
              fVar6 = (float)((int)fVar6 + 1);
            } while (fVar6 != fVar2);
            fVar11 = (float)((int)fVar11 + (int)fVar2 * 4);
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar1);
        pfVar16[0x11] = (float)FUN_0057f240;
      }
      if (uVar1 == 1) goto LAB_0057f8f0;
      fVar11 = (float)(int)ROUND((float)((int)fVar14 / 1000) * pfVar16[0x1a]);
      pfVar16[0x12] = fVar11;
      if ((int)fVar11 < 1) goto LAB_0057f8f7;
      if (bVar22) {
        pvVar7 = realloc((void *)pfVar16[0x14],(int)pfVar16[0xd] * 2 + 0x10);
        pfVar16[0x14] = (float)pvVar7;
        pvVar7 = realloc((void *)pfVar16[0x15],((int)pfVar16[0xd] - local_a8 * (int)fVar2) * 2);
        pfVar16[0x15] = (float)pvVar7;
        if ((pfVar16[0x14] == 0.0) || (pvVar7 == (void *)0x0)) goto LAB_0057ff05;
        puVar19 = (undefined1 *)((int)pfVar16[0x14] + (int)pfVar16[0xd] * 2);
        for (iVar15 = 0x10; iVar15 != 0; iVar15 = iVar15 + -1) {
          *puVar19 = 0;
          puVar19 = puVar19 + 1;
        }
        fVar11 = pfVar16[0x15];
        uVar12 = (int)((ulonglong)uVar1 * (ulonglong)uVar1 >> 0x20) + uVar13 * uVar1 * 2;
        dVar23 = (double)(ulonglong)uVar12;
        uVar12 = FUN_01989464(0xfffffffc,1,(int)((ulonglong)uVar1 * (ulonglong)uVar1),uVar12);
        uVar9 = uVar1 - 1;
        iVar15 = (uVar13 - 1) + (uint)(uVar1 != 0);
        local_b4 = 0;
        local_b0 = 0;
        do {
          lVar3 = (ulonglong)(local_b4 + uVar12) * (ulonglong)uVar9;
          if (0 < (int)fVar2) {
            fVar14 = 0.0;
            do {
              *(uint *)((int)fVar11 + (int)fVar14 * 4) =
                   (uint)lVar3 >> 0xf |
                   ((int)((ulonglong)lVar3 >> 0x20) +
                   (local_b0 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(local_b4,uVar12)) * uVar9 +
                   (local_b4 + uVar12) * iVar15) * 0x20000;
              fVar14 = (float)((int)fVar14 + 1);
            } while (fVar14 != fVar2);
            fVar11 = (float)((int)fVar11 + (int)fVar2 * 4);
          }
          bVar21 = CARRY4(local_b4,uVar12);
          local_b4 = local_b4 + uVar12;
          local_b0 = local_b0 + ((int)uVar12 >> 0x1f) + (uint)bVar21;
          bVar21 = uVar9 != 0;
          uVar9 = uVar9 - 1;
          iVar15 = iVar15 + -1 + (uint)bVar21;
        } while ((uVar13 - 1) + (uint)(1 < uVar1) != iVar15 || uVar9 != 0);
        pfVar16[0x16] = (float)FUN_0057f0d8;
      }
      else {
        pvVar7 = realloc((void *)pfVar16[0x14],(size_t)pfVar16[0xd]);
        pfVar16[0x14] = (float)pvVar7;
        pvVar7 = realloc((void *)pfVar16[0x15],(int)pfVar16[0xd] - local_a8 * (int)fVar2);
        pfVar16[0x15] = (float)pvVar7;
        if ((pfVar16[0x14] == 0.0) || (pvVar7 == (void *)0x0)) goto LAB_0057ff05;
        uVar13 = 1;
        do {
          if (0 < (int)fVar2) {
            fVar11 = 0.0;
            do {
              *(float *)((int)pvVar7 + (int)fVar11 * 4) = (float)(int)((uVar1 - uVar13) * uVar13);
              fVar11 = (float)((int)fVar11 + 1);
            } while (fVar11 != fVar2);
            pvVar7 = (void *)((int)pvVar7 + (int)fVar2 * 4);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 != uVar1);
        pfVar16[0x16] = (float)FUN_0057f00c;
      }
    }
    pfVar16[4] = (float)(local_a8 * (int)fVar2);
    pfVar16[0x13] = fVar2;
    fVar11 = (float)((iVar10 + (int)pfVar16[0x12] + uVar1) * (int)fVar2 * local_a8);
    pfVar16[7] = fVar11;
    pvVar7 = realloc((void *)pfVar16[10],(int)fVar11 + 0x10);
    pfVar16[10] = (float)pvVar7;
    if (pvVar7 != (void *)0x0) {
      if (bVar22) {
        pcVar5 = "s16";
      }
      else {
        pcVar5 = "float";
      }
      FUN_0053cca8(0x25,7,
                   "[scaletempo] %.2f stride_in, %i stride_out, %i standing, %i overlap, %i search, %i queue, %s mode\n"
                   ,(double)pfVar16[2],((int)pfVar16[5] / (int)fVar2) / local_a8,
                   ((int)pfVar16[0xe] / (int)fVar2) / local_a8,
                   ((int)pfVar16[0xd] / (int)fVar2) / local_a8,pfVar16[0x12],
                   ((int)pfVar16[7] / (int)fVar2) / local_a8,pcVar5);
      uVar8 = FUN_00581c9c(param_1,param_3);
      return uVar8;
    }
LAB_0057ff05:
    FUN_0053cca8(0x25,0,"[scaletempo] Out of memory\n",dVar23,dVar24,dVar25);
    return 0xfffffffe;
  }
  if (param_2 != 0x20000300) {
    return 0xffffffff;
  }
  local_24 = 0;
  local_20 = (char *)0x0;
  ppcVar17 = &local_84;
  for (iVar10 = 0x60; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)ppcVar17 = 0;
    ppcVar17 = (char **)((int)ppcVar17 + 1);
  }
  local_84 = "scale";
  local_80 = 4;
  local_7c = pfVar16 + 0x17;
  local_74 = "stride";
  local_70 = 4;
  local_6c = pfVar16 + 0x18;
  local_64 = "overlap";
  local_60 = 4;
  local_5c = pfVar16 + 0x19;
  local_54 = "search";
  local_50 = 4;
  local_4c = pfVar16 + 0x1a;
  local_44 = "speed";
  local_40 = 2;
  local_3c = &local_24;
  iVar10 = FUN_0054ceb4(param_3,&local_84);
  if (iVar10 != 0) {
    return 0xfffffffe;
  }
  fVar11 = pfVar16[0x17];
  if (fVar11 <= 0.0) {
    FUN_0053cca8(0x25,1,"[scaletempo] error parsing command line: value out of range: scale > 0\n");
    return 0xfffffffe;
  }
  if (pfVar16[0x18] <= 0.0) {
    FUN_0053cca8(0x25,1,"[scaletempo] error parsing command line: value out of range: stride > 0\n")
    ;
    return 0xfffffffe;
  }
  if ((pfVar16[0x19] < 0.0) || (1.0 < pfVar16[0x19])) {
    FUN_0053cca8(0x25,1,
                 "[scaletempo] error parsing command line: value out of range: 0 <= overlap <= 1\n")
    ;
    return 0xfffffffe;
  }
  if (pfVar16[0x1a] < 0.0) {
    FUN_0053cca8(0x25,1,"[scaletempo] error parsing command line: value out of range: search >= 0\n"
                );
    return 0xfffffffe;
  }
  bVar22 = local_24 == 0;
  if (local_24 < 1) {
    sVar4 = *(short *)((int)pfVar16 + 0x6e);
    *pfVar16 = pfVar16[1] * fVar11;
    if (SUB42(pfVar16[0x1b],0) != 0) goto LAB_0057fa3d;
  }
  else {
    iVar10 = 6;
    pcVar5 = local_20;
    pcVar20 = "pitch";
    do {
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
      bVar22 = *pcVar5 == *pcVar20;
      pcVar5 = pcVar5 + 1;
      pcVar20 = pcVar20 + 1;
    } while (bVar22);
    if (!bVar22) {
      iVar10 = 6;
      bVar22 = false;
      pcVar5 = local_20;
      pcVar20 = "tempo";
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        bVar22 = *pcVar5 == *pcVar20;
        pcVar5 = pcVar5 + 1;
        pcVar20 = pcVar20 + 1;
      } while (bVar22);
      if (bVar22) {
        *(undefined2 *)(pfVar16 + 0x1b) = 1;
        *(undefined2 *)((int)pfVar16 + 0x6e) = 0;
        sVar4 = 0;
      }
      else {
        iVar10 = 5;
        pcVar5 = local_20;
        pcVar20 = "none";
        do {
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
          bVar22 = *pcVar5 == *pcVar20;
          pcVar5 = pcVar5 + 1;
          pcVar20 = pcVar20 + 1;
        } while (bVar22);
        if (bVar22) {
          *(undefined2 *)(pfVar16 + 0x1b) = 0;
          *(undefined2 *)((int)pfVar16 + 0x6e) = 0;
          sVar4 = 0;
          goto LAB_0057f58a;
        }
        iVar10 = 5;
        bVar22 = false;
        pcVar5 = local_20;
        pcVar20 = "both";
        do {
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
          bVar22 = *pcVar5 == *pcVar20;
          pcVar5 = pcVar5 + 1;
          pcVar20 = pcVar20 + 1;
        } while (bVar22);
        if (!bVar22) {
          FUN_0053cca8(0x25,1,
                       "[scaletempo] error parsing command line: value out of range: speed=[pitch|tempo|none|both]\n"
                      );
          return 0xfffffffe;
        }
        *(undefined2 *)(pfVar16 + 0x1b) = 1;
        *(undefined2 *)((int)pfVar16 + 0x6e) = 1;
        sVar4 = 1;
      }
      *pfVar16 = pfVar16[1] * fVar11;
LAB_0057fa3d:
      if (sVar4 == 0) {
        pcVar5 = "tempo";
      }
      else {
        pcVar5 = "tempo and speed";
      }
      goto LAB_0057f59f;
    }
    *(undefined2 *)(pfVar16 + 0x1b) = 0;
    *(undefined2 *)((int)pfVar16 + 0x6e) = 1;
    sVar4 = 1;
LAB_0057f58a:
    *pfVar16 = pfVar16[1] * fVar11;
  }
  if (sVar4 == 0) {
    pcVar5 = "none";
  }
  else {
    pcVar5 = "pitch";
  }
LAB_0057f59f:
  FUN_0053cca8(0x25,7,
               "[scaletempo] %6.3f scale, %6.2f stride, %6.2f overlap, %6.2f search, speed = %s\n",
               (double)fVar11,(double)pfVar16[0x18],(double)pfVar16[0x19],(double)pfVar16[0x1a],
               pcVar5);
  return 1;
}


