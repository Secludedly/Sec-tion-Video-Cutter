/* FUN_004f11e8 @ 004f11e8  depth=2 */

undefined4 FUN_004f11e8(undefined4 param_1,undefined1 *param_2,size_t param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 *_Memory;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  ushort uVar10;
  ushort uVar11;
  size_t sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  uint *puVar21;
  uint local_5c;
  int local_54;
  uint local_44;
  uint local_28;
  
  _Memory = malloc(param_3);
  puVar19 = _Memory;
  for (sVar12 = param_3; sVar12 != 0; sVar12 = sVar12 - 1) {
    *(undefined1 *)puVar19 = *param_2;
    param_2 = param_2 + 1;
    puVar19 = (undefined4 *)((int)puVar19 + 1);
  }
  if ((int)param_3 < 0) {
    iVar14 = param_3 << 3;
    bVar3 = *(byte *)((int)_Memory + (param_3 - 1));
    if ((bVar3 & 1) == 0) goto LAB_004f126a;
LAB_004f1e18:
    uVar7 = 1;
LAB_004f12a2:
    uVar7 = iVar14 - uVar7;
    if (uVar7 < 0x7ffffdff) goto LAB_004f15a8;
LAB_004f12b0:
    uVar7 = 0;
    puVar19 = (undefined4 *)0x0;
  }
  else {
    if (param_3 != 0) {
      iVar6 = 0;
      iVar18 = 0;
      iVar14 = 0;
LAB_004f1234:
      do {
        iVar13 = iVar14;
        if (iVar18 == 2) {
          pbVar20 = (byte *)((int)_Memory + iVar6);
          bVar3 = *pbVar20;
          if (bVar3 < 3) {
LAB_004f1c40:
            iVar13 = -1;
            goto LAB_004f125a;
          }
          if (bVar3 == 3) {
            if (iVar6 < (int)(param_3 - 1)) {
              if (3 < *(byte *)((int)_Memory + iVar6 + 1)) goto LAB_004f1c40;
            }
            else if (iVar6 == param_3 - 1) {
              if (iVar13 != 0) goto LAB_004f125a;
              goto LAB_004f15a6;
            }
            iVar6 = iVar6 + 1;
            pbVar20 = (byte *)((int)_Memory + iVar6);
            bVar3 = *pbVar20;
            iVar18 = 0;
          }
        }
        else {
          pbVar20 = (byte *)((int)_Memory + iVar6);
          bVar3 = *pbVar20;
        }
        *(byte *)((int)_Memory + iVar13) = bVar3;
        if (*pbVar20 == 0) {
          iVar18 = iVar18 + 1;
          iVar6 = iVar6 + 1;
          iVar14 = iVar13 + 1;
          if ((int)param_3 <= iVar6) break;
          goto LAB_004f1234;
        }
        iVar18 = 0;
        iVar6 = iVar6 + 1;
        iVar14 = iVar13 + 1;
      } while (iVar6 < (int)param_3);
      iVar13 = iVar13 + 1;
LAB_004f125a:
      iVar14 = iVar13 << 3;
      bVar3 = *(byte *)((int)_Memory + iVar13 + -1);
      if ((bVar3 & 1) != 0) goto LAB_004f1e18;
LAB_004f126a:
      if ((bVar3 & 2) == 0) {
        if ((bVar3 & 4) == 0) {
          if ((bVar3 & 8) == 0) {
            if ((bVar3 & 0x10) == 0) {
              if ((bVar3 & 0x20) == 0) {
                if ((bVar3 & 0x40) == 0) {
                  uVar7 = -(uint)(bVar3 >> 7) & 8;
                }
                else {
                  uVar7 = 7;
                }
              }
              else {
                uVar7 = 6;
              }
            }
            else {
              uVar7 = 5;
            }
          }
          else {
            uVar7 = 4;
          }
        }
        else {
          uVar7 = 3;
        }
      }
      else {
        uVar7 = 2;
      }
      goto LAB_004f12a2;
    }
LAB_004f15a6:
    uVar7 = 0;
LAB_004f15a8:
    if (_Memory == (undefined4 *)0x0) goto LAB_004f12b0;
    puVar19 = _Memory;
  }
  if (DAT_0214e840 != (void *)0x0) {
    free(DAT_0214e840);
  }
  pbVar8 = malloc(0x1230);
  pbVar20 = pbVar8;
  DAT_0214e840 = pbVar8;
  for (iVar14 = 0x1230; iVar14 != 0; iVar14 = iVar14 + -1) {
    *pbVar20 = 0;
    pbVar20 = pbVar20 + 1;
  }
  DAT_01a94b50 = (uint)(((ushort)*puVar19 & 0xff) >> 4);
  if (((ushort)((short)*puVar19 << 8) & 0xfff) >> 10 == 3) {
    *(uint *)(pbVar8 + 4) =
         (((ushort)((ushort)*puVar19 << 8 | (ushort)*puVar19 >> 8) & 0x3ff) >> 4) + 1;
    uVar15 = ((ushort)((short)*(undefined4 *)((int)puVar19 + 1) << 8) & 0xfff) >> 9;
    uVar16 = uVar15 + 1;
    *(uint *)(pbVar8 + 8) = uVar16;
    *pbVar8 = *(byte *)((int)puVar19 + 1) & 1;
    uVar4 = (ushort)*(undefined4 *)((int)puVar19 + 2);
    if ((ushort)(uVar4 << 8 | uVar4 >> 8) == 0xffff) {
      if (uVar16 < 8) {
        pbVar20 = pbVar8 + 0xc;
        iVar14 = FUN_004ed674();
        if (-1 < iVar14) {
          if (uVar16 < 2) {
            iVar14 = 8;
          }
          else {
            iVar14 = 0x18;
          }
          if (iVar14 <= (int)(uVar7 - 0x20)) {
            local_28 = 0x28;
            pbVar8[0x3e] = (byte)puVar19[1];
            local_5c = local_28;
            if (uVar15 != 0) {
              uVar17 = 0;
              do {
                uVar9 = local_28 + 1;
                pbVar8[uVar17 + 0x1a4] =
                     (byte)(*(char *)((int)puVar19 + (local_28 >> 3)) << ((byte)local_28 & 7)) >> 7;
                local_28 = local_28 + 2;
                pbVar8[uVar17 + 0x1ab] =
                     (byte)(*(char *)((int)puVar19 + (uVar9 >> 3)) << ((byte)uVar9 & 7)) >> 7;
                uVar17 = uVar17 + 1;
              } while (uVar17 != uVar15);
              local_5c = uVar17 * 2 + 0x28;
            }
            if (1 < uVar16) {
              uVar16 = uVar15;
              do {
                local_5c = local_5c + 2;
                uVar16 = uVar16 + 1;
              } while ((int)uVar16 < 8);
              local_28 = local_5c;
            }
            if (uVar15 != 0) {
              iVar14 = 0;
              do {
                if ((pbVar8[iVar14 + 0x1a4] != 0) && (iVar6 = FUN_004ed674(), iVar6 < 0)) {
                  FUN_012fba88(0,0x10,"PTL information for sublayer %i too short\n",iVar14);
                  goto LAB_004f15e7;
                }
                if (pbVar8[iVar14 + 0x1ab] != 0) {
                  if ((int)(uVar7 - local_28) < 8) {
                    FUN_012fba88(0,0x10,"Not enough data for sublayer %i level_idc\n",iVar14);
                    goto LAB_004f15e7;
                  }
                  uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
                  uVar4 = (ushort)uVar1;
                  uVar5 = (ushort)((uint)uVar1 >> 0x10);
                  bVar3 = (byte)local_28;
                  local_28 = local_28 + 8;
                  pbVar20[0x65] =
                       (byte)((uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8) <<
                                    (bVar3 & 7)) >> 0x18);
                }
                iVar14 = iVar14 + 1;
                pbVar20 = pbVar20 + 0x33;
              } while (iVar14 < (int)uVar15);
            }
            uVar15 = local_28 >> 3;
            bVar3 = (byte)local_28;
            local_28 = local_28 + 1;
            uVar15 = (uint)((byte)(*(char *)((int)puVar19 + uVar15) << (bVar3 & 7)) >> 7);
            *(uint *)(pbVar8 + 0x1b4) = uVar15;
            if (uVar15 == 0) {
              iVar14 = *(int *)(pbVar8 + 8);
              local_54 = iVar14 + -1;
            }
            else {
              iVar14 = *(int *)(pbVar8 + 8);
              local_54 = 0;
            }
            if (local_54 < iVar14) {
              puVar21 = (uint *)(pbVar8 + local_54 * 4 + 0x1d4);
              do {
                uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
                uVar4 = (ushort)uVar1;
                uVar5 = (ushort)((uint)uVar1 >> 0x10);
                uVar1 = *(undefined4 *)((int)puVar19 + (local_28 + 0x10 >> 3));
                uVar10 = (ushort)uVar1;
                uVar11 = (ushort)((uint)uVar1 >> 0x10);
                iVar14 = FUN_01311560(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8) <<
                                      ((byte)local_28 & 7) & 0xffff0000U |
                                      (uint)(CONCAT22(uVar10 << 8 | uVar10 >> 8,
                                                      uVar11 << 8 | uVar11 >> 8) <<
                                            ((byte)(local_28 + 0x10) & 7)) >> 0x10);
                iVar14 = -iVar14;
                local_28 = iVar14 + 0x1f + local_28;
                iVar6 = iVar14 + 0x20;
                if (iVar6 == 0) {
                  uVar15 = 0;
                }
                else {
                  bVar3 = (byte)local_28;
                  if (iVar6 < 0x1a) {
                    uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
                    uVar4 = (ushort)uVar1;
                    uVar5 = (ushort)((uint)uVar1 >> 0x10);
                    local_44._0_1_ = (byte)iVar6;
                    uVar15 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8) <<
                                   (bVar3 & 7)) >> (-(byte)local_44 & 0x1f);
                    local_28 = local_28 + iVar6;
                  }
                  else {
                    uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
                    uVar4 = (ushort)uVar1;
                    uVar5 = (ushort)((uint)uVar1 >> 0x10);
                    uVar15 = local_28 + 0x10;
                    uVar1 = *(undefined4 *)((int)puVar19 + (uVar15 >> 3));
                    uVar10 = (ushort)uVar1;
                    uVar11 = (ushort)((uint)uVar1 >> 0x10);
                    local_44._0_1_ = (byte)(iVar14 + 0x10);
                    local_28 = uVar15 + iVar14 + 0x10;
                    uVar15 = ((uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8) <<
                                    (bVar3 & 7)) >> 0x10) << ((byte)local_44 & 0x1f) |
                             (uint)(CONCAT22(uVar10 << 8 | uVar10 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                                   ((byte)uVar15 & 7)) >> (-(byte)local_44 & 0x1f);
                  }
                }
                puVar21[-7] = uVar15;
                uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
                uVar4 = (ushort)uVar1;
                uVar5 = (ushort)((uint)uVar1 >> 0x10);
                uVar1 = *(undefined4 *)((int)puVar19 + (local_28 + 0x10 >> 3));
                uVar10 = (ushort)uVar1;
                uVar11 = (ushort)((uint)uVar1 >> 0x10);
                iVar14 = FUN_01311560(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8) <<
                                      ((byte)local_28 & 7) & 0xffff0000U |
                                      (uint)(CONCAT22(uVar10 << 8 | uVar10 >> 8,
                                                      uVar11 << 8 | uVar11 >> 8) <<
                                            ((byte)(local_28 + 0x10) & 7)) >> 0x10);
                iVar14 = -iVar14;
                local_28 = iVar14 + 0x1f + local_28;
                iVar6 = iVar14 + 0x20;
                if (iVar6 == 0) {
                  uVar15 = 0xffffffff;
                }
                else {
                  bVar3 = (byte)local_28;
                  if (iVar6 < 0x1a) {
                    uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
                    uVar4 = (ushort)uVar1;
                    uVar5 = (ushort)((uint)uVar1 >> 0x10);
                    local_44._0_1_ = (byte)iVar6;
                    local_28 = local_28 + iVar6;
                    uVar15 = ((uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8) <<
                                    (bVar3 & 7)) >> (-(byte)local_44 & 0x1f)) - 1;
                  }
                  else {
                    uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
                    uVar4 = (ushort)uVar1;
                    uVar5 = (ushort)((uint)uVar1 >> 0x10);
                    uVar15 = local_28 + 0x10;
                    uVar1 = *(undefined4 *)((int)puVar19 + (uVar15 >> 3));
                    uVar10 = (ushort)uVar1;
                    uVar11 = (ushort)((uint)uVar1 >> 0x10);
                    local_44._0_1_ = (byte)(iVar14 + 0x10);
                    local_28 = uVar15 + iVar14 + 0x10;
                    uVar15 = (((uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8) <<
                                     (bVar3 & 7)) >> 0x10) << ((byte)local_44 & 0x1f) |
                             (uint)(CONCAT22(uVar10 << 8 | uVar10 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                                   ((byte)uVar15 & 7)) >> (-(byte)local_44 & 0x1f)) - 1;
                  }
                }
                *puVar21 = uVar15;
                uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
                uVar4 = (ushort)uVar1;
                uVar5 = (ushort)((uint)uVar1 >> 0x10);
                uVar1 = *(undefined4 *)((int)puVar19 + (local_28 + 0x10 >> 3));
                uVar10 = (ushort)uVar1;
                uVar11 = (ushort)((uint)uVar1 >> 0x10);
                iVar14 = FUN_01311560(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8) <<
                                      ((byte)local_28 & 7) & 0xffff0000U |
                                      (uint)(CONCAT22(uVar10 << 8 | uVar10 >> 8,
                                                      uVar11 << 8 | uVar11 >> 8) <<
                                            ((byte)(local_28 + 0x10) & 7)) >> 0x10);
                iVar14 = -iVar14;
                local_28 = iVar14 + 0x1f + local_28;
                iVar6 = iVar14 + 0x20;
                if (iVar6 == 0) {
                  puVar21[7] = 0xfffffffe;
                  uVar15 = puVar21[-7];
                }
                else {
                  bVar3 = (byte)local_28;
                  if (iVar6 < 0x1a) {
                    uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
                    uVar4 = (ushort)uVar1;
                    uVar5 = (ushort)((uint)uVar1 >> 0x10);
                    local_44._0_1_ = (byte)iVar6;
                    uVar15 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8) <<
                                   (bVar3 & 7)) >> (-(byte)local_44 & 0x1f);
                    local_28 = local_28 + iVar6;
                  }
                  else {
                    uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
                    uVar4 = (ushort)uVar1;
                    uVar5 = (ushort)((uint)uVar1 >> 0x10);
                    uVar15 = local_28 + 0x10;
                    uVar1 = *(undefined4 *)((int)puVar19 + (uVar15 >> 3));
                    uVar10 = (ushort)uVar1;
                    uVar11 = (ushort)((uint)uVar1 >> 0x10);
                    local_44._0_1_ = (byte)(iVar14 + 0x10);
                    local_28 = uVar15 + iVar14 + 0x10;
                    uVar15 = ((uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8) <<
                                    (bVar3 & 7)) >> 0x10) << ((byte)local_44 & 0x1f) |
                             (uint)(CONCAT22(uVar10 << 8 | uVar10 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                                   ((byte)uVar15 & 7)) >> (-(byte)local_44 & 0x1f);
                  }
                  puVar21[7] = uVar15 - 2;
                  uVar15 = puVar21[-7];
                }
                uVar15 = uVar15 - 1;
                if (0xf < uVar15) {
                  FUN_012fba88(0,0x10,"vps_max_dec_pic_buffering_minus1 out of range: %d\n",uVar15);
                  goto LAB_004f15e7;
                }
                if (uVar15 < *puVar21) {
                  FUN_012fba88(0,0x18,"vps_max_num_reorder_pics out of range: %d\n",*puVar21);
                }
                local_54 = local_54 + 1;
                puVar21 = puVar21 + 1;
              } while (local_54 < *(int *)(pbVar8 + 8));
            }
            uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
            uVar4 = (ushort)uVar1;
            uVar5 = (ushort)((uint)uVar1 >> 0x10);
            uVar15 = local_28 + 6;
            *(uint *)(pbVar8 + 0x20c) =
                 (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8) <<
                       ((byte)local_28 & 7)) >> 0x1a;
            uVar16 = FUN_004ede30();
            iVar14 = uVar16 + 1;
            *(int *)(pbVar8 + 0x210) = iVar14;
            if (uVar16 < 0x400) {
              uVar17 = *(uint *)(pbVar8 + 0x20c);
              lVar2 = (ulonglong)uVar16 * (ulonglong)(uVar17 + 1);
              iVar6 = (int)((ulonglong)lVar2 >> 0x20) +
                      ((iVar14 >> 0x1f) + -1 + (uint)(iVar14 != 0)) * (uVar17 + 1) +
                      (((int)uVar17 >> 0x1f) + (uint)(0xfffffffe < uVar17)) * uVar16;
              iVar18 = (int)(uVar7 - uVar15) >> 0x1f;
              if ((iVar6 <= iVar18) && ((iVar6 < iVar18 || ((uint)lVar2 <= uVar7 - uVar15)))) {
                if (1 < iVar14) {
                  uVar9 = 0;
                  if ((int)uVar17 < 0) {
                    do {
                      if (uVar9 + 1 == uVar16) break;
                      uVar9 = uVar9 + 2;
                    } while (uVar9 != uVar16);
                  }
                  else {
                    do {
                      uVar15 = uVar17 + 1 + uVar15;
                      uVar9 = uVar9 + 1;
                    } while (uVar9 != uVar16);
                  }
                }
                bVar3 = -((char)(*(char *)((int)puVar19 + (uVar15 >> 3)) << ((byte)uVar15 & 7)) >> 7
                         );
                local_44 = uVar15 + 1;
                pbVar8[0x214] = bVar3;
                if (bVar3 != 0) {
                  uVar1 = *(undefined4 *)((int)puVar19 + (local_44 >> 3));
                  uVar4 = (ushort)uVar1;
                  uVar10 = (ushort)((uint)uVar1 >> 0x10);
                  uVar1 = *(undefined4 *)((int)puVar19 + (uVar15 + 0x11 >> 3));
                  uVar5 = (ushort)uVar1;
                  uVar11 = (ushort)((uint)uVar1 >> 0x10);
                  *(uint *)(pbVar8 + 0x218) =
                       CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar10 << 8 | uVar10 >> 8) <<
                       ((byte)local_44 & 7) & 0xffff0000U |
                       (uint)(CONCAT22(uVar5 << 8 | uVar5 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                             ((byte)(uVar15 + 0x11) & 7)) >> 0x10;
                  uVar1 = *(undefined4 *)((int)puVar19 + (uVar15 + 0x21 >> 3));
                  uVar4 = (ushort)uVar1;
                  uVar10 = (ushort)((uint)uVar1 >> 0x10);
                  uVar1 = *(undefined4 *)((int)puVar19 + (uVar15 + 0x31 >> 3));
                  uVar5 = (ushort)uVar1;
                  uVar11 = (ushort)((uint)uVar1 >> 0x10);
                  *(uint *)(pbVar8 + 0x21c) =
                       CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar10 << 8 | uVar10 >> 8) <<
                       ((byte)(uVar15 + 0x21) & 7) & 0xffff0000U |
                       (uint)(CONCAT22(uVar5 << 8 | uVar5 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                             ((byte)(uVar15 + 0x31) & 7)) >> 0x10;
                  bVar3 = -((char)(*(char *)((int)puVar19 + (uVar15 + 0x41 >> 3)) <<
                                  ((byte)(uVar15 + 0x41) & 7)) >> 7);
                  local_44 = uVar15 + 0x42;
                  pbVar8[0x220] = bVar3;
                  if (bVar3 != 0) {
                    iVar14 = FUN_004ede30();
                    *(int *)(pbVar8 + 0x224) = iVar14 + 1;
                  }
                  uVar15 = FUN_004ede30();
                  *(uint *)(pbVar8 + 0x228) = uVar15;
                  if (*(uint *)(pbVar8 + 0x210) < uVar15) {
                    FUN_012fba88(0,0x10,"vps_num_hrd_parameters %d is invalid\n",uVar15);
                    goto LAB_004f15e7;
                  }
                  if (0 < (int)uVar15) {
                    iVar14 = 0;
                    local_28 = local_44;
                    do {
                      uVar1 = *(undefined4 *)((int)puVar19 + (local_28 >> 3));
                      uVar4 = (ushort)uVar1;
                      uVar5 = (ushort)((uint)uVar1 >> 0x10);
                      uVar1 = *(undefined4 *)((int)puVar19 + (local_28 + 0x10 >> 3));
                      uVar10 = (ushort)uVar1;
                      uVar11 = (ushort)((uint)uVar1 >> 0x10);
                      iVar6 = FUN_01311560(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar5 << 8 | uVar5 >> 8)
                                           << ((byte)local_28 & 7) & 0xffff0000U |
                                           (uint)(CONCAT22(uVar10 << 8 | uVar10 >> 8,
                                                           uVar11 << 8 | uVar11 >> 8) <<
                                                 ((byte)(local_28 + 0x10) & 7)) >> 0x10);
                      iVar6 = -iVar6;
                      local_28 = iVar6 + 0x1f + local_28;
                      iVar18 = iVar6 + 0x20;
                      if (iVar18 != 0) {
                        if (iVar18 < 0x1a) {
                          local_28 = local_28 + iVar18;
                        }
                        else {
                          local_28 = iVar6 + 0x20 + local_28;
                        }
                      }
                      if (iVar14 != 0) {
                        local_28 = local_28 + 1;
                      }
                      FUN_004ee868();
                      iVar14 = iVar14 + 1;
                    } while (iVar14 < *(int *)(pbVar8 + 0x228));
                    local_44 = local_28;
                  }
                }
                iVar14 = uVar7 - (local_44 + 1);
                if (iVar14 < 0) {
                  FUN_012fba88(0,0x10,"Overread VPS by %d bits\n",-iVar14);
                }
                goto LAB_004f15e7;
              }
            }
            FUN_012fba88(0,0x10,"too many layer_id_included_flags\n");
            goto LAB_004f15e7;
          }
        }
        FUN_012fba88(0,0x10,"PTL information too short\n");
      }
      else {
        FUN_012fba88(0,0x10,"vps_max_sub_layers out of range: %d\n",uVar16);
      }
    }
    else {
      FUN_012fba88(0,0x10,"vps_reserved_ffff_16bits is not 0xffff\n");
    }
  }
  else {
    FUN_012fba88(0,0x10,"vps_reserved_three_2bits is not three\n");
  }
LAB_004f15e7:
  free(_Memory);
  return 0;
}


