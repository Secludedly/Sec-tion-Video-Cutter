/* FUN_01a73270 @ 01a73270  depth=2 */

int FUN_01a73270(int param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  double *pdVar11;
  int iVar12;
  code *pcVar13;
  int *piVar14;
  undefined8 *puVar15;
  float *local_2a8;
  int local_2a4;
  int local_29c;
  undefined4 local_27c [6];
  undefined4 local_264 [6];
  undefined4 local_24c [6];
  undefined4 local_234 [6];
  undefined4 local_21c [6];
  undefined4 local_204 [6];
  undefined4 local_1ec [6];
  undefined4 local_1d4 [6];
  undefined4 local_1bc [6];
  undefined4 local_1a4 [6];
  undefined4 local_18c [6];
  undefined4 local_174 [6];
  undefined4 local_15c [6];
  undefined4 local_144 [6];
  undefined4 local_12c [6];
  undefined4 local_114 [6];
  undefined4 local_fc [6];
  undefined4 local_e4 [6];
  undefined4 local_cc [6];
  undefined4 local_b4 [6];
  undefined4 local_9c [6];
  undefined4 local_84 [6];
  undefined4 local_6c [6];
  undefined4 local_54 [6];
  undefined4 local_3c [7];
  int local_20;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  iVar10 = *(int *)(param_1 + 0x3160);
  *(undefined4 *)(param_1 + 0x14568) = 0;
  if (*(int *)(param_1 + 0x2bf8) == 0) {
    fVar1 = *(float *)(param_1 + 0x7c);
    if (fVar1 <= 0.0) {
      iVar8 = FUN_012fa500(*(undefined4 *)(param_1 + 0x14));
      fVar1 = 1.0;
      if (2 < iVar8) {
        iVar8 = FUN_012fa500(*(undefined4 *)(param_1 + 0x10));
        fVar1 = 1.0;
        if (2 < iVar8) {
          fVar1 = 2.1474836e+09;
        }
      }
    }
    puVar7 = (undefined4 *)(param_1 + 0x3508);
    for (iVar8 = 0x2000; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    iVar8 = FUN_01a72090(param_1 + 0x30,param_1 + 0x48,(double)*(float *)(param_1 + 0x70),
                         (double)*(float *)(param_1 + 0x6c),(double)*(float *)(param_1 + 0x74),
                         (double)fVar1,(double)*(float *)(param_1 + 0x78),
                         (undefined4 *)(param_1 + 0x3508),0x40,*(undefined4 *)(param_1 + 0x80),
                         param_1);
    if (iVar8 < 0) {
      return iVar8;
    }
    if (*(int *)(param_1 + 0x10) == 8) {
      iVar4 = 0;
      do {
        pdVar11 = (double *)(param_1 + 0x3508 + iVar4 * 0x200);
        pfVar9 = (float *)(param_1 + 0xb508 + iVar4 * 0x100);
        iVar12 = 0;
        do {
          *pfVar9 = (float)*pdVar11;
          iVar12 = iVar12 + 1;
          pdVar11 = pdVar11 + 1;
          pfVar9 = pfVar9 + 1;
        } while (iVar12 != 0x40);
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x40);
    }
    if (iVar8 != 0) {
      return iVar8;
    }
  }
  iVar8 = *(int *)(param_1 + 0x2f40);
  if (iVar8 == 6) {
    uVar5 = FUN_012fe5b8(iVar10 * iVar6,4);
    *(undefined4 *)(param_1 + 0xf508) = uVar5;
    iVar8 = FUN_012fe54c(4);
    *(int *)(param_1 + 0xf50c) = iVar8;
    if (*(int *)(param_1 + 0xf508) == 0) {
      return -0xc;
    }
    if (iVar8 == 0) {
      return -0xc;
    }
    local_29c = 0;
    local_2a4 = 0;
    for (iVar8 = 0; iVar8 < iVar10; iVar8 = iVar8 + 1) {
      pdVar11 = (double *)(param_1 + 0x3508 + iVar8 * 0x200);
      iVar12 = 0;
      fVar1 = 0.0;
      iVar4 = local_29c;
      for (local_2a8 = (float *)0x0; (int)local_2a8 < iVar6;
          local_2a8 = (float *)((int)local_2a8 + 1)) {
        fVar3 = (float)*pdVar11 * 32768.0 + fVar1;
        local_20 = (int)ROUND(fVar3);
        *(int *)(*(int *)(param_1 + 0xf508) + iVar4) = local_20;
        uVar2 = *(uint *)(*(int *)(param_1 + 0xf508) + iVar4);
        fVar1 = (fVar3 - (float)(int)uVar2) + fVar1;
        iVar12 = iVar12 + ((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f));
        pdVar11 = pdVar11 + 1;
        iVar4 = iVar4 + 4;
      }
      if (local_2a4 < iVar12) {
        local_2a4 = iVar12;
      }
      local_29c = local_29c + iVar6 * 4;
    }
    **(undefined4 **)(param_1 + 0xf50c) = 0x8000;
    iVar6 = param_1 + 0x48;
    if (local_2a4 < 0x8001) {
      *(undefined1 **)(param_1 + 0x14558) = &LAB_0164edb8;
      *(code **)(param_1 + 0x14560) = FUN_0164ed50;
      puVar7 = local_9c;
      for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_9c[0] = 1;
      local_9c[1] = 2;
      local_9c[2] = 3;
      local_9c[3] = 0;
      iVar10 = FUN_0130222c(iVar6,local_9c);
      if (iVar10 == 0) {
        puVar7 = local_84;
        for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        local_84[0] = 1;
        local_84[1] = 6;
        local_84[2] = 0x60f;
        local_84[3] = 0;
        iVar10 = FUN_0130222c(param_1 + 0x30,local_84);
        if (iVar10 != 0) {
          puVar7 = local_6c;
          for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          local_6c[0] = 1;
          local_6c[1] = 6;
          local_6c[2] = 0x3f;
          local_6c[3] = 0;
          iVar10 = FUN_0130222c(param_1 + 0x30,local_6c);
          if (iVar10 != 0) goto LAB_01a7369c;
        }
        if ((((*(double *)(param_1 + 0x3518) == *(double *)(param_1 + 0x3718)) &&
             (*(double *)(param_1 + 0x3520) == *(double *)(param_1 + 0x3720))) &&
            (*(double *)(param_1 + 0x3510) == 0.0)) &&
           (((*(double *)(param_1 + 0x3530) == 0.0 && (*(double *)(param_1 + 0x3708) == 0.0)) &&
            (*(double *)(param_1 + 0x3728) == 0.0)))) {
          pcVar13 = (code *)&LAB_0164edf8;
          goto LAB_01a73c6b;
        }
      }
LAB_01a7369c:
      puVar7 = local_54;
      for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_54[0] = 1;
      local_54[1] = 2;
      local_54[2] = 3;
      local_54[3] = 0;
      iVar6 = FUN_0130222c(iVar6,local_54);
      pcVar13 = (code *)0x0;
      if (iVar6 != 0) goto LAB_01a73c6b;
      puVar7 = local_3c;
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_3c[0] = 1;
      local_3c[1] = 8;
      local_3c[2] = 0x63f;
      local_3c[3] = 0;
      iVar6 = FUN_0130222c(param_1 + 0x30,local_3c);
      pcVar13 = (code *)0x0;
      if (iVar6 != 0) goto LAB_01a73c6b;
      if (((*(double *)(param_1 + 0x3518) == *(double *)(param_1 + 0x3718)) &&
          (*(double *)(param_1 + 0x3520) == *(double *)(param_1 + 0x3720))) &&
         ((*(double *)(param_1 + 0x3510) == 0.0 &&
          ((((*(double *)(param_1 + 0x3530) == 0.0 && (*(double *)(param_1 + 0x3708) == 0.0)) &&
            (*(double *)(param_1 + 0x3728) == 0.0)) &&
           ((*(double *)(param_1 + 0x3540) == 0.0 && (*(double *)(param_1 + 0x3738) == 0.0)))))))) {
        pcVar13 = (code *)&LAB_0164eef4;
        goto LAB_01a73c6b;
      }
    }
    else {
      *(code **)(param_1 + 0x14558) = FUN_0164f0b0;
      *(code **)(param_1 + 0x14560) = FUN_0164f02c;
      puVar7 = local_114;
      for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_114[0] = 1;
      local_114[1] = 2;
      local_114[2] = 3;
      local_114[3] = 0;
      iVar10 = FUN_0130222c(iVar6,local_114);
      if (iVar10 == 0) {
        puVar7 = local_fc;
        for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        local_fc[0] = 1;
        local_fc[1] = 6;
        local_fc[2] = 0x60f;
        local_fc[3] = 0;
        iVar10 = FUN_0130222c(param_1 + 0x30,local_fc);
        if (iVar10 != 0) {
          puVar7 = local_e4;
          for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          local_e4[0] = 1;
          local_e4[1] = 6;
          local_e4[2] = 0x3f;
          local_e4[3] = 0;
          iVar10 = FUN_0130222c(param_1 + 0x30,local_e4);
          if (iVar10 != 0) goto LAB_01a739db;
        }
        if (((*(double *)(param_1 + 0x3518) == *(double *)(param_1 + 0x3718)) &&
            (*(double *)(param_1 + 0x3520) == *(double *)(param_1 + 0x3720))) &&
           ((*(double *)(param_1 + 0x3510) == 0.0 &&
            (((*(double *)(param_1 + 0x3530) == 0.0 && (*(double *)(param_1 + 0x3708) == 0.0)) &&
             (*(double *)(param_1 + 0x3728) == 0.0)))))) {
          pcVar13 = FUN_0164f118;
          goto LAB_01a73c6b;
        }
      }
LAB_01a739db:
      puVar7 = local_cc;
      for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_cc[0] = 1;
      local_cc[1] = 2;
      local_cc[2] = 3;
      local_cc[3] = 0;
      iVar6 = FUN_0130222c(iVar6,local_cc);
      pcVar13 = (code *)0x0;
      if (iVar6 != 0) goto LAB_01a73c6b;
      puVar7 = local_b4;
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_b4[0] = 1;
      local_b4[1] = 8;
      local_b4[2] = 0x63f;
      local_b4[3] = 0;
      iVar6 = FUN_0130222c(param_1 + 0x30,local_b4);
      pcVar13 = (code *)0x0;
      if (iVar6 != 0) goto LAB_01a73c6b;
      if ((((*(double *)(param_1 + 0x3518) == *(double *)(param_1 + 0x3718)) &&
           (*(double *)(param_1 + 0x3520) == *(double *)(param_1 + 0x3720))) &&
          ((*(double *)(param_1 + 0x3510) == 0.0 &&
           ((*(double *)(param_1 + 0x3530) == 0.0 && (*(double *)(param_1 + 0x3708) == 0.0)))))) &&
         ((*(double *)(param_1 + 0x3728) == 0.0 &&
          ((*(double *)(param_1 + 0x3540) == 0.0 && (*(double *)(param_1 + 0x3738) == 0.0)))))) {
        pcVar13 = FUN_0164f24c;
        goto LAB_01a73c6b;
      }
    }
  }
  else if (iVar8 == 8) {
    uVar5 = FUN_012fe5b8(iVar10 * iVar6,4);
    *(undefined4 *)(param_1 + 0xf508) = uVar5;
    puVar7 = (undefined4 *)FUN_012fe54c(4);
    *(undefined4 **)(param_1 + 0xf50c) = puVar7;
    local_2a8 = *(float **)(param_1 + 0xf508);
    if (local_2a8 == (float *)0x0) {
      return -0xc;
    }
    if (puVar7 == (undefined4 *)0x0) {
      return -0xc;
    }
    for (iVar8 = 0; iVar8 < iVar10; iVar8 = iVar8 + 1) {
      pdVar11 = (double *)(param_1 + 0x3508 + iVar8 * 0x200);
      pfVar9 = local_2a8;
      for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
        *pfVar9 = (float)*pdVar11;
        pdVar11 = pdVar11 + 1;
        pfVar9 = pfVar9 + 1;
      }
      local_2a8 = local_2a8 + iVar6;
    }
    *puVar7 = 0x3f800000;
    *(undefined1 **)(param_1 + 0x14558) = &LAB_0164e880;
    *(undefined1 **)(param_1 + 0x14560) = &LAB_0164e828;
    puVar7 = local_18c;
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_18c[0] = 1;
    local_18c[1] = 2;
    local_18c[2] = 3;
    local_18c[3] = 0;
    iVar6 = FUN_0130222c(param_1 + 0x48,local_18c);
    if (iVar6 == 0) {
      puVar7 = local_174;
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_174[0] = 1;
      local_174[1] = 6;
      local_174[2] = 0x60f;
      local_174[3] = 0;
      iVar6 = FUN_0130222c(param_1 + 0x30,local_174);
      if (iVar6 != 0) {
        puVar7 = local_15c;
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        local_15c[0] = 1;
        local_15c[1] = 6;
        local_15c[2] = 0x3f;
        local_15c[3] = 0;
        iVar6 = FUN_0130222c(param_1 + 0x30,local_15c);
        if (iVar6 != 0) goto LAB_01a73ed2;
      }
      if ((((*(double *)(param_1 + 0x3518) == *(double *)(param_1 + 0x3718)) &&
           (*(double *)(param_1 + 0x3520) == *(double *)(param_1 + 0x3720))) &&
          (*(double *)(param_1 + 0x3510) == 0.0)) &&
         (((*(double *)(param_1 + 0x3530) == 0.0 && (*(double *)(param_1 + 0x3708) == 0.0)) &&
          (*(double *)(param_1 + 0x3728) == 0.0)))) {
        pcVar13 = FUN_0164e8c0;
        goto LAB_01a73c6b;
      }
    }
LAB_01a73ed2:
    puVar7 = local_144;
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_144[0] = 1;
    local_144[1] = 2;
    local_144[2] = 3;
    local_144[3] = 0;
    iVar6 = FUN_0130222c(param_1 + 0x48,local_144);
    pcVar13 = (code *)0x0;
    if (iVar6 != 0) goto LAB_01a73c6b;
    puVar7 = local_12c;
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_12c[0] = 1;
    local_12c[1] = 8;
    local_12c[2] = 0x63f;
    local_12c[3] = 0;
    iVar6 = FUN_0130222c(param_1 + 0x30,local_12c);
    pcVar13 = (code *)0x0;
    if (iVar6 != 0) goto LAB_01a73c6b;
    if (((*(double *)(param_1 + 0x3518) == *(double *)(param_1 + 0x3718)) &&
        (*(double *)(param_1 + 0x3520) == *(double *)(param_1 + 0x3720))) &&
       ((*(double *)(param_1 + 0x3510) == 0.0 &&
        ((((*(double *)(param_1 + 0x3530) == 0.0 && (*(double *)(param_1 + 0x3708) == 0.0)) &&
          (*(double *)(param_1 + 0x3728) == 0.0)) &&
         ((*(double *)(param_1 + 0x3540) == 0.0 && (*(double *)(param_1 + 0x3738) == 0.0)))))))) {
      pcVar13 = (code *)&LAB_0164e9a0;
      goto LAB_01a73c6b;
    }
  }
  else if (iVar8 == 9) {
    uVar5 = FUN_012fe5b8(iVar10 * iVar6,8);
    *(undefined4 *)(param_1 + 0xf508) = uVar5;
    puVar7 = (undefined4 *)FUN_012fe54c(8);
    *(undefined4 **)(param_1 + 0xf50c) = puVar7;
    local_2a8 = *(float **)(param_1 + 0xf508);
    if (local_2a8 == (float *)0x0) {
      return -0xc;
    }
    if (puVar7 == (undefined4 *)0x0) {
      return -0xc;
    }
    for (iVar8 = 0; iVar8 < iVar10; iVar8 = iVar8 + 1) {
      puVar15 = (undefined8 *)(param_1 + 0x3508 + iVar8 * 0x200);
      pfVar9 = local_2a8;
      for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
        *(undefined8 *)pfVar9 = *puVar15;
        puVar15 = puVar15 + 1;
        pfVar9 = (float *)((int)pfVar9 + 8);
      }
      local_2a8 = (float *)((int)local_2a8 + iVar6 * 8);
    }
    *puVar7 = 0;
    puVar7[1] = 0x3ff00000;
    *(undefined1 **)(param_1 + 0x14558) = &LAB_0164eb10;
    *(undefined1 **)(param_1 + 0x14560) = &LAB_0164eab8;
    puVar7 = local_204;
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_204[0] = 1;
    local_204[1] = 2;
    local_204[2] = 3;
    local_204[3] = 0;
    iVar6 = FUN_0130222c(param_1 + 0x48,local_204);
    if (iVar6 == 0) {
      puVar7 = local_1ec;
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_1ec[0] = 1;
      local_1ec[1] = 6;
      local_1ec[2] = 0x60f;
      local_1ec[3] = 0;
      iVar6 = FUN_0130222c(param_1 + 0x30,local_1ec);
      if (iVar6 != 0) {
        puVar7 = local_1d4;
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        local_1d4[0] = 1;
        local_1d4[1] = 6;
        local_1d4[2] = 0x3f;
        local_1d4[3] = 0;
        iVar6 = FUN_0130222c(param_1 + 0x30,local_1d4);
        if (iVar6 != 0) goto LAB_01a742ba;
      }
      if (((*(double *)(param_1 + 0x3518) == *(double *)(param_1 + 0x3718)) &&
          (*(double *)(param_1 + 0x3520) == *(double *)(param_1 + 0x3720))) &&
         ((*(double *)(param_1 + 0x3510) == 0.0 &&
          (((*(double *)(param_1 + 0x3530) == 0.0 && (*(double *)(param_1 + 0x3708) == 0.0)) &&
           (*(double *)(param_1 + 0x3728) == 0.0)))))) {
        pcVar13 = FUN_0164eb50;
        goto LAB_01a73c6b;
      }
    }
LAB_01a742ba:
    puVar7 = local_1bc;
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_1bc[0] = 1;
    local_1bc[1] = 2;
    local_1bc[2] = 3;
    local_1bc[3] = 0;
    iVar6 = FUN_0130222c(param_1 + 0x48,local_1bc);
    pcVar13 = (code *)0x0;
    if (iVar6 != 0) goto LAB_01a73c6b;
    puVar7 = local_1a4;
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_1a4[0] = 1;
    local_1a4[1] = 8;
    local_1a4[2] = 0x63f;
    local_1a4[3] = 0;
    iVar6 = FUN_0130222c(param_1 + 0x30,local_1a4);
    pcVar13 = (code *)0x0;
    if (iVar6 != 0) goto LAB_01a73c6b;
    if (((((*(double *)(param_1 + 0x3518) == *(double *)(param_1 + 0x3718)) &&
          (*(double *)(param_1 + 0x3520) == *(double *)(param_1 + 0x3720))) &&
         ((*(double *)(param_1 + 0x3510) == 0.0 &&
          ((*(double *)(param_1 + 0x3530) == 0.0 && (*(double *)(param_1 + 0x3708) == 0.0)))))) &&
        (*(double *)(param_1 + 0x3728) == 0.0)) &&
       ((*(double *)(param_1 + 0x3540) == 0.0 && (*(double *)(param_1 + 0x3738) == 0.0)))) {
      pcVar13 = FUN_0164ec34;
      goto LAB_01a73c6b;
    }
  }
  else {
    if (iVar8 != 7) {
      FUN_012fba88(0,0,"Assertion %s failed at %s:%d\n",&DAT_0211b20a,"libswresample/rematrix.c",
                   0x244);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar8 = FUN_012fe54c(4);
    *(int *)(param_1 + 0xf50c) = iVar8;
    if (iVar8 == 0) {
      return -0xc;
    }
    iVar8 = FUN_012fe5b8(iVar10 * iVar6,4);
    *(int *)(param_1 + 0xf508) = iVar8;
    if (iVar8 == 0) {
      FUN_012fe524(param_1 + 0xf50c);
      return -0xc;
    }
    local_2a4 = 0;
    for (local_2a8 = (float *)0x0; (int)local_2a8 < iVar10;
        local_2a8 = (float *)((int)local_2a8 + 1)) {
      pdVar11 = (double *)(param_1 + 0x3508 + (int)local_2a8 * 0x200);
      fVar1 = 0.0;
      iVar8 = local_2a4;
      for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
        fVar3 = (float)*pdVar11 * 32768.0 + fVar1;
        local_20 = (int)ROUND(fVar3);
        *(int *)(*(int *)(param_1 + 0xf508) + iVar8) = local_20;
        fVar1 = (fVar3 - (float)*(int *)(*(int *)(param_1 + 0xf508) + iVar8)) + fVar1;
        pdVar11 = pdVar11 + 1;
        iVar8 = iVar8 + 4;
      }
      local_2a4 = local_2a4 + iVar6 * 4;
    }
    **(undefined4 **)(param_1 + 0xf50c) = 0x8000;
    *(code **)(param_1 + 0x14558) = FUN_0164f46c;
    *(code **)(param_1 + 0x14560) = FUN_0164f3bc;
    puVar7 = local_27c;
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_27c[0] = 1;
    local_27c[1] = 2;
    local_27c[2] = 3;
    local_27c[3] = 0;
    iVar6 = FUN_0130222c(param_1 + 0x48,local_27c);
    if (iVar6 == 0) {
      puVar7 = local_264;
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_264[0] = 1;
      local_264[1] = 6;
      local_264[2] = 0x60f;
      local_264[3] = 0;
      iVar6 = FUN_0130222c(param_1 + 0x30,local_264);
      if (iVar6 != 0) {
        puVar7 = local_24c;
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        local_24c[0] = 1;
        local_24c[1] = 6;
        local_24c[2] = 0x3f;
        local_24c[3] = 0;
        iVar6 = FUN_0130222c(param_1 + 0x30,local_24c);
        if (iVar6 != 0) goto LAB_01a7471c;
      }
      if ((((*(double *)(param_1 + 0x3518) == *(double *)(param_1 + 0x3718)) &&
           (*(double *)(param_1 + 0x3520) == *(double *)(param_1 + 0x3720))) &&
          (*(double *)(param_1 + 0x3510) == 0.0)) &&
         (((*(double *)(param_1 + 0x3530) == 0.0 && (*(double *)(param_1 + 0x3708) == 0.0)) &&
          (*(double *)(param_1 + 0x3728) == 0.0)))) {
        pcVar13 = FUN_0164f4dc;
        goto LAB_01a73c6b;
      }
    }
LAB_01a7471c:
    puVar7 = local_234;
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_234[0] = 1;
    local_234[1] = 2;
    local_234[2] = 3;
    local_234[3] = 0;
    iVar6 = FUN_0130222c(param_1 + 0x48,local_234);
    pcVar13 = (code *)0x0;
    if (iVar6 != 0) goto LAB_01a73c6b;
    puVar7 = local_21c;
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_21c[0] = 1;
    local_21c[1] = 8;
    local_21c[2] = 0x63f;
    local_21c[3] = 0;
    iVar6 = FUN_0130222c(param_1 + 0x30,local_21c);
    pcVar13 = (code *)0x0;
    if (iVar6 != 0) goto LAB_01a73c6b;
    if (((*(double *)(param_1 + 0x3518) == *(double *)(param_1 + 0x3718)) &&
        (*(double *)(param_1 + 0x3520) == *(double *)(param_1 + 0x3720))) &&
       ((*(double *)(param_1 + 0x3510) == 0.0 &&
        ((((*(double *)(param_1 + 0x3530) == 0.0 && (*(double *)(param_1 + 0x3708) == 0.0)) &&
          (*(double *)(param_1 + 0x3728) == 0.0)) &&
         ((*(double *)(param_1 + 0x3540) == 0.0 && (*(double *)(param_1 + 0x3738) == 0.0)))))))) {
      pcVar13 = FUN_0164f64c;
      goto LAB_01a73c6b;
    }
  }
  pcVar13 = (code *)0x0;
LAB_01a73c6b:
  *(code **)(param_1 + 0x14568) = pcVar13;
  local_2a4 = param_1;
  local_2a8 = (float *)0x0;
  do {
    pdVar11 = (double *)(param_1 + 0x3508 + (int)local_2a8 * 0x200);
    piVar14 = (int *)(param_1 + 0xf518 + (int)local_2a8 * 0x100);
    iVar10 = 0;
    iVar6 = 0;
    do {
      local_20 = (int)ROUND((float)*pdVar11 * 32768.0);
      *piVar14 = local_20;
      iVar8 = iVar6;
      if (*pdVar11 != 0.0) {
        iVar8 = iVar6 + 1;
        *(char *)(iVar6 + 0x13519 + param_1 + (int)local_2a8 * 0x41) = (char)iVar10;
      }
      iVar10 = iVar10 + 1;
      pdVar11 = pdVar11 + 1;
      piVar14 = piVar14 + 1;
      iVar6 = iVar8;
    } while (iVar10 != 0x40);
    *(char *)(local_2a4 + 0x13518) = (char)iVar8;
    local_2a8 = (float *)((int)local_2a8 + 1);
    local_2a4 = local_2a4 + 0x41;
  } while (local_2a8 != (float *)0x40);
  iVar6 = FUN_01a751cc(param_1);
  return iVar6;
}


