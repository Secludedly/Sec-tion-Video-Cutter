/* FUN_0040eb44 @ 0040eb44  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040eb44(uint *param_1,int param_2,uint *param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  void *_Memory;
  ulonglong uVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  char cVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  void *pvVar16;
  uint *puVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  byte bVar24;
  char *pcVar25;
  byte *pbVar26;
  byte bVar27;
  int iVar28;
  int *piVar29;
  uint *puVar30;
  undefined4 *puVar31;
  byte bVar32;
  uint uVar33;
  int *piVar34;
  uint *puVar35;
  byte *pbVar36;
  bool bVar37;
  bool bVar38;
  uint *local_c8;
  uint *local_c4;
  int local_c0;
  undefined4 *local_bc;
  byte local_b6;
  byte local_b5;
  byte local_b4;
  bool local_b3;
  bool local_b2;
  byte local_b1;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_7c;
  uint local_78;
  undefined4 *local_6c;
  undefined1 local_5c [76];
  
  if ((param_1 == (uint *)0x0) && (param_2 != 0x554)) {
    return 0;
  }
  if (param_3 == (uint *)0x0) {
    if (param_2 == 0x555) goto switchD_0040eb95_caseD_555;
    if (param_2 != 0x541) {
      return 0;
    }
switchD_0040eb95_caseD_541:
    param_1[0xbdd] = 0;
    uVar14 = FUN_005a3888();
    param_1[0xbde] = uVar14;
    return 1;
  }
  switch(param_2) {
  case 0x510:
    *param_3 = *param_1;
    uVar13 = 1;
    break;
  case 0x511:
    *param_1 = (int)*param_3 % 2;
    param_1[0xbdd] = 1;
    uVar13 = 1;
    break;
  default:
    uVar13 = 0xffffffff;
    break;
  case 0x513:
    *param_3 = (param_1[1] + 0x700 & 0x7ff) + 0x100;
    uVar13 = 1;
    break;
  case 0x514:
    uVar14 = *param_3;
    if (0x835 < uVar14 - 100) {
      return 0;
    }
    goto LAB_0040f7df;
  case 0x515:
    uVar14 = param_1[1];
    iVar28 = (int)((uVar14 & 0xf) + 800 + ((int)uVar14 >> 8) * 100 + ((int)uVar14 >> 4 & 0xfU) * 10
                  + *param_3) % 800;
    uVar14 = ((iVar28 / 10) % 10 + (iVar28 / 100) * 0x10) * 0x10 + iVar28 % 10;
LAB_0040f7df:
    param_1[1] = uVar14 & 0x7ff;
    iVar28 = *(int *)(param_1[0xbce] + (uVar14 & 0x7ff) * 4);
    uVar14 = 0x3f7f;
    if (iVar28 != 0) {
      uVar14 = *(uint *)(iVar28 + 4);
    }
    param_1[2] = uVar14;
    param_1[4] = 0;
    param_1[0xbdd] = 1;
    uVar13 = 1;
    break;
  case 0x516:
    *param_3 = param_1[2];
    uVar13 = 1;
    break;
  case 0x517:
    param_1[4] = 0;
    uVar14 = *param_3;
    param_1[2] = uVar14;
    if (((int)uVar14 < 0) || (0x3f < (int)uVar14)) {
      param_1[2] = 0x3f;
    }
    goto LAB_0040f240;
  case 0x519:
    *param_3 = param_1[5];
    uVar13 = 1;
    break;
  case 0x51a:
    param_1[0xbdd] = 1;
    uVar14 = *param_3;
    FUN_0053cca8(0x2e,8,"teletext_set_format_is called. mode:%d\n",uVar14 & 3);
    param_1[5] = uVar14 & 3;
    param_1[4] = 0;
    uVar13 = 1;
    break;
  case 0x51c:
    uVar13 = 0;
    if (*param_1 != 0) {
      *param_3 = param_1[6];
      uVar13 = 1;
    }
    break;
  case 0x51d:
    uVar14 = (int)*param_3 % 3;
    if ((int)uVar14 < 0) {
      uVar14 = uVar14 + 3;
    }
    param_1[6] = uVar14;
    param_1[0xbdd] = 1;
    uVar13 = 1;
    break;
  case 0x540:
    iVar28 = FUN_005a3888();
    if (0xfa < iVar28 - param_1[0xbde]) {
      param_1[0xbdd] = 3;
    }
    *param_3 = param_1[0xbdd];
    uVar13 = 1;
    break;
  case 0x541:
    goto switchD_0040eb95_caseD_541;
  case 0x550:
    if ((((char *)*param_3 != (char *)0x0) && (*param_1 != 0)) &&
       ((cVar12 = *(char *)*param_3, (byte)(cVar12 - 0x30U) < 10 || (cVar12 == '-')))) {
      uVar14 = param_1[4];
      if (uVar14 == 0) {
        if (((cVar12 != '-') && (cVar12 != '0')) && (cVar12 != '9')) {
          param_1[4] = (uint)((short)cVar12 - 0x30U & 0xfff | 0x1000);
        }
      }
      else {
        uVar20 = (int)uVar14 >> 0xc & 0xf;
        if (cVar12 == '-') {
          iVar28 = uVar20 - 1;
          if (iVar28 == 0) goto LAB_0040fa36;
          param_1[4] = iVar28 * 0x1000 | (int)uVar14 >> 4 & 0xfffU;
        }
        else {
          iVar28 = uVar20 + 1;
          uVar14 = (int)cVar12 - 0x30U | uVar14 << 4;
          param_1[4] = uVar14 & 0xfff | iVar28 * 0x1000;
          if (iVar28 == 3) {
            uVar14 = uVar14 & 0x7ff;
            param_1[1] = uVar14;
            iVar28 = *(int *)(param_1[0xbce] + uVar14 * 4);
            uVar14 = 0x3f7f;
            if (iVar28 != 0) {
              uVar14 = *(uint *)(iVar28 + 4);
            }
            param_1[2] = uVar14;
LAB_0040fa36:
            param_1[4] = 0;
          }
        }
      }
    }
    goto LAB_0040f240;
  case 0x551:
    if (5 < *param_3 - 1) {
      return 0;
    }
    iVar28 = *(int *)(param_1[0xbce] + param_1[1] * 4);
    if (iVar28 == 0) {
      return 0;
    }
    iVar19 = *param_3 + 0x7d;
    uVar14 = *(uint *)(iVar28 + 8 + iVar19 * 8);
    if (uVar14 == 0) {
      return 0;
    }
    if (0x7ff < (int)uVar14) {
      return 0;
    }
    param_1[1] = uVar14;
    uVar20 = *(uint *)(iVar28 + 0xc + iVar19 * 8);
    if (uVar20 == 0x3f7f) {
      iVar28 = *(int *)(param_1[0xbce] + uVar14 * 4);
      uVar20 = 0x3f7f;
      if (iVar28 != 0) {
        uVar20 = *(uint *)(iVar28 + 4);
      }
    }
    param_1[2] = uVar20;
    goto LAB_0040f240;
  case 0x552:
    if (*param_1 == 0) {
      return 0;
    }
    uVar14 = param_1[2];
    FUN_0053cca8(0x2e,8,"dec_teletext: prepare_visible_page pg:0x%x, sub:0x%x\n",param_1[1],uVar14);
    if (param_1[2] == 0x3f7f) {
      uVar33 = param_1[1];
      uVar20 = param_1[0xbce];
      iVar28 = *(int *)(uVar20 + uVar33 * 4);
      uVar23 = 0x3f7f;
      if (iVar28 != 0) {
        uVar23 = *(uint *)(iVar28 + 4);
      }
      param_1[2] = uVar23;
    }
    else {
      uVar20 = param_1[0xbce];
      uVar33 = param_1[1];
    }
    local_78 = param_1[2];
    local_bc = *(undefined4 **)(uVar20 + uVar33 * 4);
    if ((local_bc != (undefined4 *)0x0) && (local_78 != local_bc[1])) {
      do {
        local_bc = (undefined4 *)local_bc[0xfd];
        if (local_bc == (undefined4 *)0x0) break;
      } while (local_78 != local_bc[1]);
    }
    local_7c = param_1[3];
    iVar28 = *(int *)(uVar20 + local_7c * 4);
    if (local_bc == (undefined4 *)0x0) {
      if (iVar28 == 0) {
        pcVar25 = "No teletext";
        iVar28 = 0;
        puVar17 = param_1;
        do {
          if (*pcVar25 == 0) break;
          uVar14 = (uint)(byte)*pcVar25;
          puVar17[10] = uVar14;
          if ((uVar14 & 0xc0) == 0x80) break;
          pcVar25 = pcVar25 + 1;
          uVar20 = (uVar14 & 0x80) >> 1;
          if (0xfd < uVar14) break;
          for (; uVar14 = puVar17[10], (uVar20 & uVar14) != 0; uVar20 = uVar20 << 5) {
            bVar24 = *pcVar25;
            pcVar25 = pcVar25 + 1;
            if (bVar24 - 0x80 >> 6 != 0) break;
            puVar17[10] = (bVar24 - 0x80) + uVar14 * 0x40;
          }
          puVar17[10] = uVar20 * 2 - 1 & uVar14;
          iVar28 = iVar28 + 1;
          puVar17 = puVar17 + 3;
        } while (iVar28 != 0x28);
        puVar17 = param_1 + iVar28 * 3 + 10;
        for (; iVar28 < 1000; iVar28 = iVar28 + 1) {
          puVar30 = &DAT_01bed080;
          puVar35 = puVar17;
          for (iVar19 = 3; iVar19 != 0; iVar19 = iVar19 + -1) {
            *puVar35 = *puVar30;
            puVar30 = puVar30 + 1;
            puVar35 = puVar35 + 1;
          }
          puVar17 = puVar17 + 3;
        }
LAB_0040f9d1:
        local_c4 = param_1 + 10;
        *param_3 = (uint)local_c4;
        return 1;
      }
    }
    else if (*(char *)((int)local_bc + 10) != '\0') {
      bVar24 = *(byte *)((int)local_bc + 0xb);
      local_c8 = param_1 + 10;
      iVar19 = 0;
      while (((&DAT_01bece80)[iVar19 * 8] != 0 &&
             ((uint)*(byte *)(local_bc + 2) != (uint)(byte)(&DAT_01bece80)[iVar19 * 8]))) {
        iVar19 = iVar19 + 1;
      }
      bVar2 = (&DAT_01bece81)[iVar19 * 8];
      iVar19 = 0;
      while (((&DAT_01bece80)[iVar19 * 8] != 0 &&
             ((uint)*(byte *)((int)local_bc + 9) != (uint)(byte)(&DAT_01bece80)[iVar19 * 8]))) {
        iVar19 = iVar19 + 1;
      }
      bVar3 = (&DAT_01bece81)[iVar19 * 8];
      local_c0 = 0;
      uVar20 = *(byte *)((int)local_bc + 9) & 7;
      iVar21 = uVar20 * 0xd;
      uVar33 = *(byte *)(local_bc + 2) & 7;
      iVar19 = uVar33 * 0xd;
      do {
        pbVar26 = (byte *)((int)local_bc + local_c0 + 0xc);
        pbVar18 = (byte *)((int)local_c8 + 0xb);
        local_a4 = 0;
        bVar9 = false;
        local_b5 = 0x20;
        local_b6 = 0;
        local_b3 = false;
        local_b4 = 0;
        local_b2 = false;
        local_b1 = 0;
        local_a0 = 0x20;
        bVar38 = false;
        local_7c = 0;
        local_78 = 7;
        bVar11 = 1;
        local_a8 = 0;
        bVar10 = false;
        local_ac = 0;
        iVar1 = 0;
        do {
          bVar32 = *pbVar26;
          uVar23 = (uint)bVar32;
          *pbVar18 = bVar32;
          if ((bVar32 & 0x80) == 0) {
            if ((bVar24 & 0x30) == 0) {
              pbVar18[-3] = 0;
            }
            else {
              pbVar18[-3] = local_ac == 0;
            }
            if (bVar10) {
              bVar27 = 2 - (local_a8 == 0);
            }
            else {
              bVar27 = 0;
            }
            pbVar18[-5] = bVar27;
            pbVar18[-1] = bVar11;
            bVar37 = (bVar32 & 0x60) == 0;
            pbVar18[-2] = bVar37;
            pbVar18[-7] = (byte)local_78;
            pbVar18[-6] = (byte)local_7c;
            pbVar18[-4] = bVar38;
            if ((bVar32 & 0x60) == 0) {
              if (uVar23 - 8 < 2) {
                bVar38 = uVar23 == 8;
                pbVar18[-4] = bVar38;
LAB_0040fe18:
                pbVar18[-2] = 1;
                bVar32 = (byte)local_7c;
                if (local_a4 == 0) goto LAB_0040fec7;
              }
              else {
                if (uVar23 - 10 < 2) {
                  local_ac = uVar23 & 1;
                  goto LAB_0040fe18;
                }
                if (uVar23 - 0xc < 4) goto LAB_0040fe18;
                if (0x17 < uVar23) {
                  if (uVar23 == 0x18) {
                    bVar9 = true;
                  }
                  else if (uVar23 < 0x1b) {
                    local_a8 = uVar23 & 1 ^ 1;
                  }
                  else if (uVar23 == 0x1b) {
                    bVar11 = bVar11 ^ 1;
                  }
                  else if (uVar23 < 0x1e) {
                    local_7c = 0;
                    if ((bVar32 & 1) != 0) {
                      local_7c = local_78;
                    }
                    pbVar18[-6] = (byte)local_7c;
                  }
                  else {
                    local_a4 = uVar23 & 1 ^ 1;
                  }
                  goto LAB_0040fe18;
                }
                local_78 = uVar23 & 0xf;
                if ((int)uVar23 >> 4 != 0) {
                  bVar9 = false;
                  bVar10 = true;
                  goto LAB_0040fe18;
                }
                pbVar18[-2] = 1;
                bVar9 = false;
                bVar10 = false;
LAB_0040fec7:
                if (uVar23 != 0x1f) {
                  *(uint *)(pbVar18 + -0xb) = -(uint)(pbVar18[-5] == 0) & 0x20;
                  local_a4 = 0;
                  goto LAB_0040fd13;
                }
                local_a4 = 0;
                bVar32 = (byte)local_7c;
              }
              *(uint *)(pbVar18 + -0xb) = local_a0;
              pbVar18[-5] = local_b1;
              pbVar18[-4] = local_b2;
              pbVar18[-3] = local_b4;
              pbVar18[-2] = local_b3;
              pbVar18[-1] = local_b6;
              *pbVar18 = local_b5;
              pbVar18[-7] = (byte)local_78;
              pbVar18[-6] = bVar32;
            }
            else {
              if (bVar9) {
                pbVar18[-5] = 0;
                pbVar18[-0xffffffff0000000b] = 0x20;
                pbVar18[-0xffffffff0000000a] = 0;
                pbVar18[-0xffffffff00000009] = 0;
                pbVar18[-0xffffffff00000008] = 0;
              }
              else if (bVar10) {
                local_a0 = uVar23 - 0x20;
                *(uint *)(pbVar18 + -0xb) = local_a0;
                if (0x3f < local_a0) {
                  local_a0 = uVar23 - 0x40;
                  *(uint *)(pbVar18 + -0xb) = local_a0;
                }
                local_b4 = pbVar18[-3];
                local_b6 = bVar11;
                local_b5 = bVar32;
                local_b3 = bVar37;
                local_b2 = bVar38;
                local_b1 = bVar27;
              }
              else {
                if (bVar11 == 0) {
                  if (0x5f < uVar23 - 0x20) goto LAB_00410066;
                  if (bVar3 == 0) {
                    if (uVar23 - 0x23 < 2) {
                      uVar13 = *(undefined4 *)(&DAT_01bed1c0 + (iVar21 + (uVar23 - 0x23)) * 4);
                    }
                    else if (uVar23 == 0x40) {
                      uVar13 = *(undefined4 *)(&DAT_01bed1c8 + uVar20 * 0x34);
                    }
                    else if (uVar23 - 0x5b < 6) {
                      uVar13 = *(undefined4 *)(&DAT_01bed1c0 + ((uVar23 - 0x58) + iVar21) * 4);
                    }
                    else {
                      if (3 < uVar23 - 0x7b) goto LAB_00410052;
                      uVar13 = *(undefined4 *)(&DAT_01bed1c0 + ((uVar23 - 0x72) + iVar21) * 4);
                    }
                  }
                  else {
LAB_00410052:
                    uVar13 = *(undefined4 *)
                              (&DAT_01bed360 + ((uint)bVar3 * 0x60 + (uVar23 - 0x20)) * 4);
                  }
                }
                else if (uVar23 - 0x20 < 0x60) {
                  if (bVar2 == 0) {
                    if (uVar23 - 0x23 < 2) {
                      uVar13 = *(undefined4 *)(&DAT_01bed1c0 + (iVar19 + (uVar23 - 0x23)) * 4);
                    }
                    else if (uVar23 == 0x40) {
                      uVar13 = *(undefined4 *)(&DAT_01bed1c8 + uVar33 * 0x34);
                    }
                    else if (uVar23 - 0x5b < 6) {
                      uVar13 = *(undefined4 *)(&DAT_01bed1c0 + ((uVar23 - 0x58) + iVar19) * 4);
                    }
                    else {
                      if (3 < uVar23 - 0x7b) goto LAB_0040ffb3;
                      uVar13 = *(undefined4 *)(&DAT_01bed1c0 + ((uVar23 - 0x72) + iVar19) * 4);
                    }
                  }
                  else {
LAB_0040ffb3:
                    uVar13 = *(undefined4 *)
                              (&DAT_01bed360 + ((uint)bVar2 * 0x60 + (uVar23 - 0x20)) * 4);
                  }
                }
                else {
LAB_00410066:
                  uVar13 = 0x20;
                }
                *(undefined4 *)(pbVar18 + -0xb) = uVar13;
              }
              pbVar18[-7] = (byte)local_78;
              pbVar18[-6] = (byte)local_7c;
            }
          }
          else {
            puVar31 = &DAT_01bed1a0;
            pbVar36 = pbVar18 + -0xb;
            for (iVar22 = 3; iVar22 != 0; iVar22 = iVar22 + -1) {
              *(undefined4 *)pbVar36 = *puVar31;
              puVar31 = puVar31 + 1;
              pbVar36 = pbVar36 + 4;
            }
          }
LAB_0040fd13:
          iVar1 = iVar1 + 1;
          pbVar26 = pbVar26 + 1;
          pbVar18 = pbVar18 + 0xc;
        } while (iVar1 != 0x28);
        local_c8 = local_c8 + 0x78;
        local_c0 = local_c0 + 0x28;
      } while (local_c0 != 1000);
      FUN_0053cca8(0x2e,8,"page #%x was decoded!\n",*local_bc,uVar14);
      local_78 = param_1[2];
      local_7c = param_1[3];
      goto LAB_0040f4ca;
    }
    iVar19 = 0;
    do {
      local_6c = &DAT_01bed080;
      puVar31 = (undefined4 *)((int)param_1 + iVar19 + 0x28);
      for (iVar21 = 3; iVar21 != 0; iVar21 = iVar21 + -1) {
        *puVar31 = *local_6c;
        local_6c = local_6c + 1;
        puVar31 = puVar31 + 1;
      }
      iVar19 = iVar19 + 0xc;
    } while (iVar19 != 12000);
LAB_0040f4ca:
    uVar14 = 0x38;
    if ((local_7c & 0x700) != 0) {
      uVar14 = (int)local_7c >> 8 & 0xf;
      if (uVar14 < 10) {
        uVar14 = uVar14 + 0x30;
      }
      else {
        uVar14 = uVar14 + 0x37;
      }
    }
    param_1[10] = uVar14;
    uVar14 = (int)local_7c >> 4 & 0xf;
    if (uVar14 < 10) {
      uVar14 = uVar14 + 0x30;
    }
    else {
      uVar14 = uVar14 + 0x37;
    }
    param_1[0xd] = uVar14;
    local_7c = local_7c & 0xf;
    if (local_7c < 10) {
      local_7c = local_7c + 0x30;
    }
    else {
      local_7c = local_7c + 0x37;
    }
    param_1[0x10] = local_7c;
    param_1[0x13] = 0x20;
    param_1[0x16] = 0x20;
    uVar14 = param_1[4];
    if ((int)uVar14 >> 0xc == 1) {
      param_1[0x19] = 0x5f;
      param_1[0x1c] = 0x5f;
    }
    else {
      if ((int)uVar14 >> 0xc == 2) {
        param_1[0x19] = 0x5f;
      }
      else {
        uVar14 = param_1[1];
        uVar20 = 0x38;
        if ((uVar14 & 0x700) != 0) {
          uVar20 = (int)uVar14 >> 8 & 0xf;
          if (uVar20 < 10) {
            uVar20 = uVar20 + 0x30;
          }
          else {
            uVar20 = uVar20 + 0x37;
          }
        }
        param_1[0x19] = uVar20;
      }
      uVar20 = (int)uVar14 >> 4 & 0xf;
      if (uVar20 < 10) {
        uVar20 = uVar20 + 0x30;
      }
      else {
        uVar20 = uVar20 + 0x37;
      }
      param_1[0x1c] = uVar20;
    }
    uVar14 = uVar14 & 0xf;
    if (uVar14 < 10) {
      uVar14 = uVar14 + 0x30;
    }
    else {
      uVar14 = uVar14 + 0x37;
    }
    param_1[0x1f] = uVar14;
    if (local_78 == 0x3f7f) {
      param_1[0x22] = 0x20;
      param_1[0x25] = 0x20;
      param_1[0x28] = 0x20;
    }
    else {
      param_1[0x22] = 0x2e;
      uVar14 = (int)local_78 >> 4 & 0xf;
      if (uVar14 < 10) {
        uVar14 = uVar14 + 0x30;
      }
      else {
        uVar14 = uVar14 + 0x37;
      }
      param_1[0x25] = uVar14;
      local_78 = local_78 & 0xf;
      if (local_78 < 10) {
        local_78 = local_78 + 0x30;
      }
      else {
        local_78 = local_78 + 0x37;
      }
      param_1[0x28] = local_78;
    }
    param_1[0x2b] = 0x20;
    iVar19 = 0x28;
    puVar17 = param_1;
    do {
      if (iVar19 < 0x1b) {
        bVar24 = *(byte *)(iVar28 + 0xc + iVar19);
        if ((((bVar24 & 0x60) == 0) || (bVar24 == 0x20)) || (iVar19 < 0xc)) goto LAB_0040f9d1;
LAB_0040f612:
        puVar17[0x82] = (uint)bVar24;
      }
      else {
        bVar24 = *(byte *)(iVar28 + 0xc + iVar19);
        if ((bVar24 & 0x60) != 0) goto LAB_0040f612;
        puVar17[0x82] = 0x20;
      }
      iVar19 = iVar19 + -1;
      puVar17 = puVar17 + -3;
    } while( true );
  case 0x553:
    param_1[4] = 0;
    param_1[0xbdc] = 5;
    uVar14 = param_1[0xbce];
    iVar28 = 0;
    do {
      while( true ) {
        pvVar16 = *(void **)(uVar14 + iVar28);
        if (pvVar16 == (void *)0x0) break;
        *(undefined4 *)(uVar14 + iVar28) = *(undefined4 *)((int)pvVar16 + 0x3f4);
        free(pvVar16);
        uVar14 = param_1[0xbce];
      }
      iVar28 = iVar28 + 4;
    } while (iVar28 != 0x2000);
    param_1[0xbd2] = 0;
    param_1[0xbd1] = 0;
    param_1[0xbd3] = 0;
    param_1[0xbd5] = 0;
    param_1[0xbd4] = 0;
    puVar17 = param_1 + 0xbd6;
    for (iVar28 = 0x15; iVar28 != 0; iVar28 = iVar28 + -1) {
      *(undefined1 *)puVar17 = 0;
      puVar17 = (uint *)((int)puVar17 + 1);
    }
    uVar4 = (ulonglong)((param_3[2] & 0x7ff) + 800) % 800;
    param_1[1] = ((int)((uVar4 / 10) % 10) + (int)(uVar4 / 100) * 0x10) * 0x10 + (int)(uVar4 % 10) &
                 0x7ff;
    param_1[5] = param_3[1];
    param_1[2] = 0x3f7f;
    param_1[0xbcc] = 0;
    param_1[0xbca] = 0;
    param_1[0xbcb] = 0;
    param_1[0xbc9] = 0;
    param_1[0xbc8] = 0xffffffff;
    param_1[0xbc7] = 0;
    FUN_0053cca8(0x2e,8,"pll_reset (auto)\n");
    uVar14 = param_3[3];
    if (uVar14 == 0xffffffff) {
      FUN_0053cca8(0x2e,4,"Supported Teletext languages:\n");
      cVar12 = '\x01';
      iVar28 = 0;
      do {
        FUN_0053cca8(0x2e,4,"  %3d  %s\n",cVar12,(&PTR_s_French_01bece84)[iVar28 * 2]);
        iVar28 = iVar28 + 1;
        cVar12 = (&DAT_01bece80)[iVar28 * 8];
      } while (cVar12 != '\0');
      FUN_0053cca8(0x2e,4,"  %3d  %s\n",0,(&PTR_s_French_01bece84)[iVar28 * 2]);
    }
    else {
      if (uVar14 == 1) {
        uVar20 = 1;
        iVar28 = 0;
      }
      else {
        iVar28 = 0;
        do {
          iVar28 = iVar28 + 1;
          uVar20 = (uint)(byte)(&DAT_01bece80)[iVar28 * 8];
          if ((&DAT_01bece80)[iVar28 * 8] == 0) break;
        } while (uVar14 != uVar20);
      }
      if (param_1[8] != uVar20) {
        FUN_0053cca8(0x2e,4,"Selected default teletext language: %s\n",
                     (&PTR_s_French_01bece84)[iVar28 * 2]);
        param_1[8] = uVar20;
      }
    }
    goto LAB_0040f240;
  case 0x554:
    piVar29 = (int *)*param_3;
    if (piVar29 == (int *)0x0) {
      return 0;
    }
    param_1 = calloc(1,0x2f7c);
    piVar15 = malloc(0x1c);
    param_1[0xbcd] = (uint)piVar15;
    piVar34 = piVar15;
    for (iVar28 = 7; iVar28 != 0; iVar28 = iVar28 + -1) {
      *piVar34 = *piVar29;
      piVar29 = piVar29 + 1;
      piVar34 = piVar34 + 1;
    }
    *param_3 = (uint)param_1;
    param_1[2] = 0x3f7f;
    param_1[4] = 0;
    iVar28 = 0;
    do {
      local_6c = &DAT_01bed080;
      puVar31 = (undefined4 *)((int)param_1 + iVar28 + 0x28);
      for (iVar19 = 3; iVar19 != 0; iVar19 = iVar19 + -1) {
        *puVar31 = *local_6c;
        local_6c = local_6c + 1;
        puVar31 = puVar31 + 1;
      }
      iVar28 = iVar28 + 0xc;
    } while (iVar28 != 12000);
    pvVar16 = calloc(8,8);
    param_1[7] = (uint)pvVar16;
    pvVar16 = calloc(0x800,4);
    param_1[0xbce] = (uint)pvVar16;
    uVar14 = 0;
    do {
      uVar20 = (uVar14 & 0x7f) * 2 ^ uVar14 & 0x7f;
      uVar20 = uVar20 * 4 ^ uVar20;
      (&DAT_02145200)[uVar14] = (char)uVar14 + 0x80U ^ ((byte)(uVar20 << 4) ^ (byte)uVar20) & 0x80;
      uVar14 = uVar14 + 1;
    } while (uVar14 != 0x100);
    dVar5 = 3.141592653589793 / (double)(int)param_1[0xbc2];
    _DAT_02145300 = 0;
    _DAT_02145304 = 0;
    _DAT_02145360 = 0;
    _DAT_02145364 = 0x3ff00000;
    dVar6 = dVar5 + 0.0;
    _DAT_02145308 = sin(dVar6);
    _DAT_02145368 = cos(dVar6);
    dVar6 = dVar6 + dVar5;
    _DAT_02145310 = sin(dVar6);
    _DAT_02145370 = cos(dVar6);
    dVar6 = dVar6 + dVar5;
    _DAT_02145318 = sin(dVar6);
    _DAT_02145378 = cos(dVar6);
    dVar6 = dVar6 + dVar5;
    _DAT_02145320 = sin(dVar6);
    _DAT_02145380 = cos(dVar6);
    dVar6 = dVar6 + dVar5;
    _DAT_02145328 = sin(dVar6);
    _DAT_02145388 = cos(dVar6);
    dVar6 = dVar6 + dVar5;
    _DAT_02145330 = sin(dVar6);
    _DAT_02145390 = cos(dVar6);
    dVar6 = dVar6 + dVar5;
    _DAT_02145338 = sin(dVar6);
    _DAT_02145398 = cos(dVar6);
    dVar6 = dVar6 + dVar5;
    _DAT_02145340 = sin(dVar6);
    _DAT_021453a0 = cos(dVar6);
    dVar6 = dVar6 + dVar5;
    _DAT_02145348 = sin(dVar6);
    _DAT_021453a8 = cos(dVar6);
    dVar6 = dVar6 + dVar5;
    _DAT_02145350 = sin(dVar6);
    _DAT_021453b0 = cos(dVar6);
    _DAT_02145358 = sin(dVar6 + dVar5);
    _DAT_021453b8 = cos(dVar6 + dVar5);
    fVar7 = (float)*piVar15;
    uVar14 = (uint)ROUND((fVar7 / 6.9375e+06) * 65536.0 + 0.5);
    param_1[0xbc2] = uVar14;
    iVar28 = piVar15[2];
    fVar8 = fVar7 * 9.2e-06 - (float)iVar28;
    if (fVar8 <= 0.0) {
      uVar20 = 0;
    }
    else {
      uVar20 = (uint)ROUND(fVar8);
    }
    param_1[0xbc3] = uVar20;
    fVar7 = fVar7 * 1.29e-05 - (float)iVar28;
    fVar8 = (float)(piVar15[1] - (int)(uVar14 * 0x158) / 0x10000);
    if (fVar8 < fVar7) {
      fVar7 = fVar8;
    }
    param_1[0xbc4] = (int)ROUND(fVar7);
    if ((int)((int)ROUND(fVar7) - uVar20) < (int)uVar14 / 0x1000) {
      param_1[0xbc3] = 0;
      param_1[0xbc4] = 0x5c;
    }
    param_1[0xbc5] = (int)ROUND((double)(int)uVar14 * 7.76 * 1.52587890625e-05);
    param_1[0xbc6] = (int)ROUND((double)(int)uVar14 * 8.24 * 1.52587890625e-05);
    param_1[0xbcc] = 0;
    param_1[0xbca] = 0;
    param_1[0xbcb] = 0;
    param_1[0xbc9] = 0;
    param_1[0xbc8] = 0xffffffff;
    param_1[0xbc7] = 0;
    FUN_0053cca8(0x2e,8,"pll_reset (auto)\n");
LAB_0040f240:
    param_1[0xbdd] = 1;
    uVar13 = 1;
    break;
  case 0x555:
switchD_0040eb95_caseD_555:
    if ((void *)param_1[7] != (void *)0x0) {
      free((void *)param_1[7]);
    }
    if ((void *)param_1[0xbcd] != (void *)0x0) {
      free((void *)param_1[0xbcd]);
    }
    pvVar16 = (void *)param_1[0xbce];
    if (pvVar16 != (void *)0x0) {
      param_1[0xbdc] = 5;
      iVar28 = 0;
      do {
        while( true ) {
          _Memory = *(void **)((int)pvVar16 + iVar28);
          if (_Memory == (void *)0x0) break;
          *(undefined4 *)((int)pvVar16 + iVar28) = *(undefined4 *)((int)_Memory + 0x3f4);
          free(_Memory);
          pvVar16 = (void *)param_1[0xbce];
        }
        iVar28 = iVar28 + 4;
      } while (iVar28 != 0x2000);
      param_1[0xbd2] = 0;
      param_1[0xbd1] = 0;
      param_1[0xbd3] = 0;
      param_1[0xbd5] = 0;
      param_1[0xbd4] = 0;
      puVar17 = param_1 + 0xbd6;
      for (iVar28 = 0x15; iVar28 != 0; iVar28 = iVar28 + -1) {
        *(undefined1 *)puVar17 = 0;
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      free(pvVar16);
      param_1[0xbce] = 0;
    }
    param_1[0xbdd] = 1;
    free(param_1);
    return 1;
  case 0x556:
    uVar14 = *param_3;
    FUN_0053cca8(0x2e,8,"vbi: vbi_decode\n");
    uVar20 = param_1[0xbdc];
    if (uVar20 == 0) {
      if (uVar14 + *(int *)(param_1[0xbcd] + 0x18) <= uVar14) {
        return 1;
      }
      uVar33 = uVar14;
      while( true ) {
        iVar28 = FUN_0040d508();
        if (0 < iVar28) {
          FUN_0040daac();
        }
        uVar20 = param_1[0xbdc];
        if (uVar20 != 0) break;
        uVar33 = uVar33 + *(int *)(param_1[0xbcd] + 4);
        if (*(int *)(param_1[0xbcd] + 0x18) + uVar14 <= uVar33) {
          return 1;
        }
      }
    }
    param_1[0xbdc] = uVar20 - 1;
    return 1;
  case 0x557:
    *param_3 = (uint)(param_1 + 0xbd6);
    uVar13 = 1;
    break;
  case 0x558:
    FUN_0053cca8(0x2e,8,"vbi: vbi_decode_dvb\n");
    iVar28 = 0;
    do {
      local_5c[iVar28] = (&DAT_01becf80)[*(byte *)((int)param_3 + iVar28 + 2)];
      iVar28 = iVar28 + 1;
    } while (iVar28 != 0x2a);
    FUN_0040daac();
    uVar13 = 1;
    if (param_1[0xbdc] != 0) {
      param_1[0xbdc] = param_1[0xbdc] - 1;
    }
  }
  return uVar13;
}


