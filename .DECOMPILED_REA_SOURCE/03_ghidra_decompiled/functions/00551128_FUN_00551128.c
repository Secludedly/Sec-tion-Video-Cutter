/* FUN_00551128 @ 00551128  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00551128(char *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  char cVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  void *_Memory;
  void *pvVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  undefined **ppuVar23;
  int iVar24;
  int iVar25;
  uint *puVar26;
  char **ppcVar27;
  undefined1 *puVar28;
  uint *puVar29;
  undefined *puVar30;
  int local_84;
  int local_7c;
  void *local_78;
  size_t local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  int local_58;
  uint local_54;
  void *local_50;
  int local_4c;
  int local_44;
  uint local_40;
  char *local_30 [3];
  int local_24;
  int local_20 [4];
  
  local_24 = 0;
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  local_20[0] = 0;
  iVar6 = FUN_0055a24c(param_1,0,local_20);
  if (iVar6 == 0) {
    return (undefined4 *)0x0;
  }
  DAT_01a9aebc = 0xffffffff;
  DAT_01a9aebc = FUN_0054ed9c();
  FUN_0055afa4(iVar6);
  uVar13 = *(uint *)(iVar6 + 0x30);
  iVar14 = *(int *)(iVar6 + 0x34);
  if (((iVar14 < 1) && ((iVar14 < 0 || (uVar13 == 0)))) ||
     ((int)(-(uint)(*(uint *)(iVar6 + 0x28) < uVar13) - iVar14) < 0)) {
    FUN_00559924(iVar6,0,0);
  }
  else {
    *(uint *)(iVar6 + 0x24) = *(uint *)(iVar6 + 0x28) - uVar13;
  }
  local_40 = DAT_01a9aebc;
  local_54 = 0;
  if (DAT_01a9aebc == -1) {
    DAT_01a9aebc = FUN_0054ed9c();
    FUN_0055afa4(iVar6);
    uVar13 = *(uint *)(iVar6 + 0x30);
    iVar14 = *(int *)(iVar6 + 0x34);
    if (((iVar14 < 1) && ((iVar14 < 0 || (uVar13 == 0)))) ||
       ((int)(-(uint)(*(uint *)(iVar6 + 0x28) < uVar13) - iVar14) < 0)) {
      FUN_00559924(iVar6,0,0);
    }
    else {
      *(uint *)(iVar6 + 0x24) = *(uint *)(iVar6 + 0x28) - uVar13;
    }
    local_40 = DAT_01a9aebc;
    local_54 = 1;
    if (DAT_01a9aebc == -1) {
      DAT_01a9aebc = FUN_0054ed9c();
      FUN_0055afa4(iVar6);
      uVar13 = *(uint *)(iVar6 + 0x30);
      iVar14 = *(int *)(iVar6 + 0x34);
      if ((iVar14 < 0) ||
         (((iVar14 < 1 && (uVar13 == 0)) ||
          ((int)(-(uint)(*(uint *)(iVar6 + 0x28) < uVar13) - iVar14) < 0)))) {
        FUN_00559924(iVar6,0,0);
      }
      else {
        *(uint *)(iVar6 + 0x24) = *(uint *)(iVar6 + 0x28) - uVar13;
      }
      local_40 = DAT_01a9aebc;
      local_54 = 2;
    }
  }
  _DAT_01a9aec0 = 0x42c80000;
  if (local_24 == 0) {
    _DAT_01a9aec0 = 0x3f800000;
  }
  DAT_01a9aebc = local_40;
  if (local_40 == -1) {
    FUN_0053cca8(0x24,2,"SUB: Could not determine file format\n");
    return (undefined4 *)0x0;
  }
  puVar30 = (&PTR_s_microdvd_01c936c8)[local_40 * 3];
  FUN_0053cca8(0x24,6,"SUB: Detected subtitle file format: %s\n",puVar30);
  DAT_02183fcc = DAT_021821bc;
  uVar13 = 0xffffffff;
  pcVar11 = param_1;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar2 != '\0');
  uVar13 = ~uVar13 - 1;
  if ((int)uVar13 < 5) {
LAB_00551350:
    if (DAT_02183fc0 != 0) {
      DAT_01a9aed0 = FUN_006bd580("UTF-8",DAT_02183fc0);
      if (DAT_01a9aed0 == -1) {
        FUN_0053cca8(0x24,1,"SUB: error opening iconv descriptor.\n",puVar30);
      }
      else {
        FUN_0053cca8(0x24,6,"SUB: opened iconv descriptor.\n",puVar30);
        DAT_021821bc = 2;
      }
    }
  }
  else {
    ppuVar23 = &PTR_DAT_01c9377c;
    ppcVar27 = local_30;
    for (iVar14 = 3; iVar14 != 0; iVar14 = iVar14 + -1) {
      *ppcVar27 = *ppuVar23;
      ppuVar23 = ppuVar23 + 1;
      ppcVar27 = ppcVar27 + 1;
    }
    uVar15 = 0xffffffff;
    pcVar11 = local_30[2];
    do {
      if (uVar15 == 0) break;
      uVar15 = uVar15 - 1;
      cVar2 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar2 != '\0');
    if ((uVar13 < ~uVar15 - 1) ||
       (iVar14 = _stricmp(param_1 + (uVar13 - (~uVar15 - 1)),local_30[2]), iVar14 != 0)) {
      uVar15 = 0xffffffff;
      pcVar11 = local_30[1];
      do {
        if (uVar15 == 0) break;
        uVar15 = uVar15 - 1;
        cVar2 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\0');
      if ((uVar13 < ~uVar15 - 1) ||
         (iVar14 = _stricmp(param_1 + (uVar13 - (~uVar15 - 1)),local_30[1]), iVar14 != 0)) {
        uVar15 = 0xffffffff;
        pcVar11 = local_30[0];
        do {
          if (uVar15 == 0) break;
          uVar15 = uVar15 - 1;
          cVar2 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar2 != '\0');
        if ((uVar13 < ~uVar15 - 1) ||
           (iVar14 = _stricmp(param_1 + (uVar13 - (~uVar15 - 1)),local_30[0]), iVar14 != 0))
        goto LAB_00551350;
      }
    }
    DAT_021821bc = 1;
  }
  local_50 = malloc(0x1500);
  if (local_50 == (void *)0x0) {
    FUN_00550f8c();
    DAT_021821bc = DAT_02183fcc;
    return (undefined4 *)0x0;
  }
  piVar7 = malloc(0xa8);
  DAT_02807138 = 0;
  local_44 = 0;
  local_70 = 0;
  local_58 = 0x20;
  iVar14 = local_40 * 0xc;
  pcVar3 = (code *)(&PTR_FUN_01c936c0)[local_40 * 3];
  piVar8 = piVar7;
  while( true ) {
    iVar25 = local_70;
    piVar17 = piVar8;
    for (iVar16 = 0xa8; iVar16 != 0; iVar16 = iVar16 + -1) {
      *(undefined1 *)piVar17 = 0;
      piVar17 = (int *)((int)piVar17 + 1);
    }
    piVar8 = (int *)(*pcVar3)(iVar6,piVar8,local_54);
    if (piVar8 == (int *)0x0) break;
    if ((piVar8 == (int *)0xffffffff) ||
       ((DAT_021821bc == 2 && (piVar8 = (int *)FUN_00550fcc(piVar8), piVar8 == (int *)0xffffffff))))
    {
      if (DAT_01a9aed0 != -1) {
        FUN_006bcd70(DAT_01a9aed0);
        DAT_01a9aed0 = -1;
        FUN_0053cca8(0x24,6,"SUB: closed iconv descriptor.\n");
      }
      if (local_50 != (void *)0x0) {
        free(local_50);
      }
      free(piVar7);
      return (undefined4 *)0x0;
    }
    if ((DAT_02183fc4 == 0) && (*(code **)(&DAT_01c936c4 + iVar14) != (code *)0x0)) {
      (**(code **)(&DAT_01c936c4 + iVar14))(piVar8);
    }
    if (local_70 == 0) {
      uVar13 = piVar8[1];
LAB_00551461:
      piVar17 = (int *)((int)local_50 + local_44);
      piVar17[1] = uVar13;
      piVar17[2] = piVar8[2];
      *piVar17 = *piVar8;
      *(char *)(piVar17 + 0x28) = (char)piVar8[0x28];
      local_20[0] = 0;
      iVar25 = *piVar8;
      if (0 < iVar25) {
        local_20[0] = 0;
        do {
          piVar17[local_20[0] + 3] = piVar8[local_20[0] + 3];
          local_20[0] = local_20[0] + 1;
        } while (local_20[0] != iVar25);
      }
      if (DAT_02807138 != 0) {
        *(int *)((int)local_50 + local_44 + -0xa0) = DAT_02807138;
        DAT_02807138 = 0;
      }
    }
    else {
      uVar13 = piVar8[1];
      if (*(uint *)((int)local_50 + local_44 + -0xa4) <= uVar13) goto LAB_00551461;
      piVar17 = (int *)((int)local_50 + local_44);
      uVar13 = local_70;
      do {
        iVar16 = uVar13;
        piVar19 = piVar17;
        local_40 = iVar16 + -1;
        piVar19[1] = piVar19[-0x29];
        piVar19[2] = piVar19[-0x28];
        iVar25 = piVar19[-0x2a];
        *piVar19 = iVar25;
        *(char *)(piVar19 + 0x28) = (char)piVar19[-2];
        if (0 < iVar25) {
          iVar9 = 0;
          do {
            piVar19[iVar9 + 3] = piVar19[iVar9 + -0x27];
            iVar9 = iVar9 + 1;
          } while (iVar9 != iVar25);
        }
        if (local_40 == 0) break;
        piVar17 = piVar19 + -0x2a;
        uVar13 = local_40;
      } while ((uint)piVar8[1] < (uint)piVar19[-0x53]);
      piVar19[-0x29] = piVar8[1];
      piVar19[-0x28] = piVar8[2];
      piVar19[-0x2a] = *piVar8;
      *(char *)(piVar19 + -2) = (char)piVar8[0x28];
      piVar19[-0x27] = piVar8[3];
      piVar19[-0x26] = piVar8[4];
      piVar19[-0x25] = piVar8[5];
      piVar19[-0x24] = piVar8[6];
      piVar19[-0x23] = piVar8[7];
      piVar19[-0x22] = piVar8[8];
      piVar19[-0x21] = piVar8[9];
      piVar19[-0x20] = piVar8[10];
      piVar19[-0x1f] = piVar8[0xb];
      piVar19[-0x1e] = piVar8[0xc];
      piVar19[-0x1d] = piVar8[0xd];
      piVar19[-0x1c] = piVar8[0xe];
      local_20[0] = 0xc;
      if (DAT_02807138 != 0) {
        iVar16 = iVar16 + -2;
        piVar19[-0x28] = *(int *)((int)local_50 + iVar16 * 0xa8 + 8);
        *(int *)((int)local_50 + iVar16 * 0xa8 + 8) = DAT_02807138;
        DAT_02807138 = 0;
      }
    }
    local_70 = local_70 + 1;
    if (local_58 <= local_70) {
      local_58 = local_58 + 0x10;
      local_50 = realloc(local_50,local_58 * 0xa8);
    }
    local_44 = local_44 + 0xa8;
  }
  FUN_0055b1c8(iVar6);
  if (DAT_01a9aed0 != -1) {
    FUN_006bcd70(DAT_01a9aed0);
    DAT_01a9aed0 = -1;
    FUN_0053cca8(0x24,6,"SUB: closed iconv descriptor.\n");
  }
  free(piVar7);
  FUN_0053cca8(0x24,6,"SUB: Read %i subtitles, %i bad line(s).\n",local_70,0);
  if (local_70 == 0) {
    free(local_50);
    return (undefined4 *)0x0;
  }
  if ((DAT_01a9717c == 2) || ((DAT_01a9717c != 0 && ((DAT_01a9aebc == 0xc || (DAT_01a9aebc == 6)))))
     ) {
    FUN_0054f284(param_2,local_24);
    local_70 = 0;
    local_78 = (void *)0x0;
    local_68 = 0;
LAB_005517f4:
    piVar8 = (int *)((int)local_50 + local_68 * 0xa8);
    local_40 = piVar8[1];
    uVar13 = piVar8[2];
    iVar6 = *piVar8;
    iVar14 = 0;
    for (piVar7 = (int *)((int)local_50 + (local_68 + 1) * 0xa8);
        (iVar14 + local_68 + 1 < iVar25 && (uVar15 = piVar7[1], uVar15 < uVar13));
        piVar7 = piVar7 + 0x2a) {
      iVar14 = iVar14 + 1;
      iVar6 = iVar6 + *piVar7;
      if (uVar15 < local_40) {
        local_40 = uVar15;
      }
      if (uVar13 < (uint)piVar7[2]) {
        uVar13 = piVar7[2];
      }
    }
    iVar16 = iVar14 * 2 + 1;
    _Memory = malloc(iVar16 * 4);
    local_20[0] = 0;
    do {
      iVar9 = local_20[0];
      pvVar12 = malloc(iVar6 << 2);
      *(void **)((int)_Memory + iVar9 * 4) = pvVar12;
      if (0 < iVar6) {
        iVar9 = 0;
        do {
          *(undefined4 *)(*(int *)((int)_Memory + local_20[0] * 4) + iVar9 * 4) = 0xffffffff;
          iVar9 = iVar9 + 1;
        } while (iVar9 != iVar6);
      }
      local_20[0] = local_20[0] + 1;
    } while (local_20[0] < iVar16);
    local_60 = local_40 - 1;
    local_6c = iVar6;
    if (0xc < iVar6) {
      local_6c = 0xc;
    }
    local_74 = (local_70 + 1) * 0xa8;
    local_84 = local_70;
    local_44 = 0;
    local_7c = 0;
    puVar26 = (uint *)(piVar8 + 1);
LAB_0055193b:
    uVar15 = local_60 + 1;
    iVar16 = 0;
    puVar22 = puVar26;
    local_60 = uVar13;
    do {
      uVar18 = *puVar22 - 1;
      if (((uVar15 < uVar18) && (uVar18 < local_60)) ||
         ((uVar18 = puVar22[1], uVar15 < uVar18 && (uVar18 < local_60)))) {
        local_60 = uVar18;
      }
      iVar16 = iVar16 + 1;
      puVar22 = puVar22 + 0x2a;
    } while (iVar16 <= iVar14);
    if (-1 < iVar14) {
      iVar16 = 0;
      puVar22 = puVar26;
      do {
        while ((iVar9 = local_68 + iVar16, local_60 < *puVar22 || (puVar22[1] <= uVar15))) {
LAB_00551a2c:
          iVar16 = iVar16 + 1;
          puVar22 = puVar22 + 0x2a;
          if (iVar14 < iVar16) goto LAB_00551a3c;
        }
        uVar18 = puVar22[-1];
        if (local_44 != 0) {
          local_20[0] = 0;
          if (iVar6 < 1) {
            local_20[0] = 0;
            goto LAB_00551d8f;
          }
          iVar24 = *(int *)((int)_Memory + local_44 * 4 + -4);
          bVar4 = false;
          while( true ) {
            if (*(int *)(iVar24 + local_20[0] * 4) == iVar9) {
              *(int *)(*(int *)((int)_Memory + local_44 * 4) + local_20[0] * 4) = iVar9;
              bVar4 = true;
            }
            if (iVar6 <= local_20[0] + 1) break;
            local_20[0] = local_20[0] + 1;
          }
          local_20[0] = local_20[0] + 1;
          if (!bVar4) goto LAB_00551c76;
          goto LAB_00551a2c;
        }
        local_20[0] = 0;
        if (iVar6 < 1) {
LAB_00551d8f:
          FUN_0053cca8(0x24,2,
                       "SUB: we could not find a suitable position for an overlapping subtitle\n");
          iVar16 = 0xe;
          local_7c = 0xd;
          goto LAB_00551a40;
        }
LAB_00551c76:
        local_20[0] = 0;
        local_54 = iVar6 + 1;
        piVar7 = *(int **)((int)_Memory + local_44 * 4);
        local_64 = -1;
        uVar21 = 0;
        iVar24 = local_20[0];
        do {
          while (local_20[0] = iVar24, *piVar7 != -1) {
            if (uVar21 == uVar18) {
              local_64 = local_20[0] - uVar18;
              goto LAB_00551d00;
            }
            uVar20 = uVar21;
            if (uVar21 != 0) {
              if ((uVar18 < uVar21) && (uVar21 < local_54)) {
                local_64 = local_20[0] - uVar21;
                uVar20 = 0;
                local_54 = uVar21;
              }
              else {
                uVar20 = 0;
              }
            }
            piVar7 = piVar7 + 1;
            uVar21 = uVar20;
            iVar24 = local_20[0] + 1;
            if (iVar6 <= local_20[0] + 1) goto LAB_00551ce6;
          }
          uVar20 = uVar21 + 1;
          piVar7 = piVar7 + 1;
          uVar21 = uVar20;
          iVar24 = local_20[0] + 1;
        } while (local_20[0] + 1 < iVar6);
LAB_00551ce6:
        local_20[0] = local_20[0] + 1;
        if (((uVar20 != 0) && (uVar18 <= uVar20)) && (uVar20 < local_54)) {
          local_64 = local_20[0] - uVar20;
        }
LAB_00551d00:
        if (local_64 == -1) goto LAB_00551d8f;
        if (uVar18 == 0) goto LAB_00551a2c;
        piVar7 = (int *)(local_64 * 4 + *(int *)((int)_Memory + local_44 * 4));
        uVar21 = 0;
        do {
          *piVar7 = iVar9;
          uVar21 = uVar21 + 1;
          piVar7 = piVar7 + 1;
        } while (uVar21 < uVar18);
        iVar16 = iVar16 + 1;
        puVar22 = puVar22 + 0x2a;
      } while (iVar16 <= iVar14);
    }
LAB_00551a3c:
    iVar16 = local_7c + 1;
LAB_00551a40:
    if (iVar16 < iVar6) {
      iVar9 = *(int *)((int)_Memory + local_44 * 4);
      if (*(int *)(iVar9 + iVar16 * 4) != -1) {
        while ((iVar24 = iVar16 + 1, iVar24 < iVar6 && (*(int *)(iVar9 + iVar24 * 4) != -1))) {
          iVar16 = iVar24;
        }
        local_7c = iVar16;
      }
    }
    if (local_7c < 0xc) goto code_r0x00551a78;
    local_70 = iVar14 + 1 + local_84;
    local_78 = realloc(local_78,local_70 * 0xa8);
    if (-1 < iVar14) {
      puVar22 = (uint *)(local_84 * 0xa8 + (int)local_78);
      local_40 = 0;
      do {
        puVar29 = puVar22;
        for (iVar6 = 0xa8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined1 *)puVar29 = 0;
          puVar29 = (uint *)((int)puVar29 + 1);
        }
        puVar22[1] = *puVar26;
        puVar22[2] = puVar26[1];
        uVar13 = puVar26[-1];
        *puVar22 = uVar13;
        *(char *)(puVar22 + 0x28) = (char)puVar26[0x27];
        if (0 < (int)uVar13) {
          iVar6 = 0;
          do {
            pcVar11 = _strdup((char *)puVar26[iVar6 + 2]);
            puVar22[iVar6 + 3] = (uint)pcVar11;
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)*puVar22);
        }
        local_40 = local_40 + 1;
        puVar22 = puVar22 + 0x2a;
        puVar26 = puVar26 + 0x2a;
      } while ((int)local_40 <= iVar14);
    }
    local_68 = local_68 + iVar14;
    goto LAB_00551bbe;
  }
  FUN_0054f284(param_2,local_24);
LAB_00551785:
  if (local_50 == (void *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar10 = malloc(0x14);
  pcVar11 = _strdup(param_1);
  puVar10[1] = pcVar11;
  puVar10[2] = local_24;
  puVar10[3] = local_70;
  puVar10[4] = 0;
  *puVar10 = local_50;
  return puVar10;
code_r0x00551a78:
  local_84 = local_84 + 1;
  local_78 = realloc(local_78,local_74);
  puVar1 = (undefined1 *)((int)local_78 + (local_74 - 0xa8));
  puVar28 = puVar1;
  for (iVar16 = 0xa8; iVar16 != 0; iVar16 = iVar16 + -1) {
    *puVar28 = 0;
    puVar28 = puVar28 + 1;
  }
  *(uint *)(puVar1 + 4) = uVar15;
  *(uint *)(puVar1 + 8) = local_60;
  puVar1[0xa0] = (char)piVar8[0x28];
  local_20[0] = 0;
  if (0 < local_6c) {
    local_54 = 0;
    do {
      iVar24 = local_20[0];
      iVar16 = *(int *)((int)_Memory + local_44 * 4);
      iVar9 = *(int *)(iVar16 + local_54 * 4);
      if (iVar9 == -1) {
        pcVar11 = _strdup(" ");
        *(char **)(puVar1 + iVar24 * 4 + 0xc) = pcVar11;
        local_20[0] = iVar24 + 1;
      }
      else {
        iVar9 = *(int *)((int)local_50 + iVar9 * 0xa8);
        if (0 < iVar9) {
          iVar24 = 0;
          while( true ) {
            iVar5 = local_20[0];
            pcVar11 = _strdup(*(char **)((int)local_50 +
                                        iVar24 * 4 + *(int *)(iVar16 + local_54 * 4) * 0xa8 + 0xc));
            *(char **)(puVar1 + iVar5 * 4 + 0xc) = pcVar11;
            local_20[0] = iVar5 + 1;
            iVar24 = iVar24 + 1;
            if (iVar9 <= iVar24) break;
            iVar16 = *(int *)((int)_Memory + local_44 * 4);
          }
        }
        local_54 = local_54 + -1 + iVar9;
      }
      local_54 = local_54 + 1;
    } while ((int)local_54 < local_6c);
  }
  local_44 = local_44 + 1;
  local_74 = local_74 + 0xa8;
  if (uVar13 <= local_60) goto code_r0x00551b8a;
  goto LAB_0055193b;
code_r0x00551b8a:
  piVar8 = (int *)((int)local_78 + local_70 * 0xa8);
  iVar6 = 0;
  do {
    *piVar8 = local_7c + 1;
    iVar6 = iVar6 + 1;
    piVar8 = piVar8 + 0x2a;
  } while (iVar6 != local_44);
  local_70 = local_84;
LAB_00551bbe:
  local_4c = iVar14 + 1;
  local_20[0] = 0;
  do {
    free(*(void **)((int)_Memory + local_20[0] * 4));
    local_20[0] = local_20[0] + 1;
  } while (local_20[0] <= iVar14 * 2);
  free(_Memory);
  local_68 = local_68 + local_4c;
  if (iVar25 <= local_68) goto code_r0x00551c00;
  goto LAB_005517f4;
code_r0x00551c00:
  iVar25 = iVar25 + -1;
  if (-1 < iVar25) {
    piVar8 = (int *)(iVar25 * 0xa8 + (int)local_50);
    do {
      iVar6 = *piVar8;
      while (local_20[0] = iVar6 + -1, -1 < local_20[0]) {
        free((void *)piVar8[iVar6 + 2]);
        iVar6 = local_20[0];
      }
      piVar8 = piVar8 + -0x2a;
      iVar25 = iVar25 + -1;
    } while (-1 < iVar25);
  }
  free(local_50);
  local_50 = local_78;
  goto LAB_00551785;
}


