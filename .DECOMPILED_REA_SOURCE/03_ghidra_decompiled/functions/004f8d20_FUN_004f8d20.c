/* FUN_004f8d20 @ 004f8d20  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f8d20(void)

{
  undefined4 uVar1;
  bool bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar11;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  undefined4 *puVar22;
  int *piVar23;
  uint *puVar24;
  char *pcVar25;
  int local_40;
  int local_3c;
  uint local_38;
  undefined *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  uint *local_24;
  undefined4 *local_20;
  
  FUN_004f66c8();
  if (DAT_0214ebd4 == 0) {
    DAT_0214eba4 = (undefined4 *)0x0;
  }
  uVar5 = FUN_004f66c8();
  if (9 < uVar5) {
    FUN_012fba88(DAT_0214eaa0,0x10,"slice type too large (%d) at %d %d\n",DAT_0215af20,DAT_0214ebb0,
                 DAT_0214ebb4);
    return 0xffffffff;
  }
  bVar2 = 4 < uVar5;
  if (bVar2) {
    uVar5 = uVar5 - 5;
  }
  _DAT_0215af24 = (uint)bVar2;
  uVar5 = (uint)(byte)(&DAT_01c09245)[uVar5];
  _DAT_0214ebac = uVar5;
  DAT_0215af20 = uVar5;
  uVar6 = FUN_004f66c8();
  if (0xff < uVar6) {
    pcVar25 = "pps_id out of range\n";
    goto LAB_004fa3ae;
  }
  if (*(undefined4 **)(&DAT_0214f1c8 + uVar6 * 4) == (undefined4 *)0x0) {
    pcVar25 = "non existing PPS referenced\n";
    goto LAB_004fa3ae;
  }
  puVar8 = *(undefined4 **)(&DAT_0214f1c8 + uVar6 * 4);
  puVar10 = &DAT_0214f5c8;
  for (iVar12 = 0xca; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  if (*(undefined4 **)(&DAT_0214eda8 + DAT_0214f5c8 * 4) == (undefined4 *)0x0) {
    pcVar25 = "non existing SPS referenced\n";
    goto LAB_004fa3ae;
  }
  puVar8 = *(undefined4 **)(&DAT_0214eda8 + DAT_0214f5c8 * 4);
  puVar10 = &DAT_0214ee28;
  for (iVar12 = 0xe8; uVar6 = DAT_0214ebd0, iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  uVar1 = *(undefined4 *)(DAT_0214ebb8 + (DAT_0214ebc0 >> 3));
  uVar4 = (ushort)uVar1;
  uVar11 = (ushort)((uint)uVar1 >> 0x10);
  uVar7 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                ((byte)DAT_0214ebc0 & 7)) >> (-(char)DAT_0214ee74 & 0x1fU);
  uVar21 = DAT_0214ee74 + DAT_0214ebc0;
  DAT_0214ebc0 = uVar21;
  if ((DAT_0214eea0 == 0) &&
     (DAT_0214ebc0 = uVar21 + 1,
     (char)(*(char *)(DAT_0214ebb8 + (uVar21 >> 3)) << ((byte)uVar21 & 7)) < '\0')) {
    uVar19 = DAT_0214ebc0 >> 3;
    bVar3 = (byte)DAT_0214ebc0;
    DAT_0214ebc0 = uVar21 + 2;
    DAT_0214ebd0 = ((byte)(*(char *)(DAT_0214ebb8 + uVar19) << (bVar3 & 7)) >> 7) + 1;
  }
  else {
    DAT_0214ebd0 = 3;
  }
  DAT_0215af58 = uVar7;
  if (DAT_0214ebd4 == 0) {
    if (DAT_0214eba4 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      assert("!s->current_picture_ptr","libmpdemux/parse_fac.c",0xa86);
    }
    DAT_0214ebd4 = (uint)(DAT_0214ebd0 != 3);
    DAT_0214eba4 = &DAT_021684c0;
  }
  else {
    if (DAT_0214eba4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      assert("s->current_picture_ptr","libmpdemux/parse_fac.c",0xa66);
    }
    if ((DAT_0214ebd0 == 3) || (uVar6 == DAT_0214ebd0)) {
      DAT_0214ebd4 = (uint)(DAT_0214ebd0 != 3);
    }
    else {
      if (((DAT_0214ebd8 == 0) || (DAT_0214eba4[9] == 0)) || (uVar7 == DAT_0214eba4[0x13])) {
        DAT_0214ebd4 = 0;
        goto LAB_004f8f03;
      }
      DAT_0214ebd4 = 1;
    }
    DAT_0214eba4 = &DAT_021684c0;
  }
LAB_004f8f03:
  puVar8 = DAT_0214eba4;
  DAT_0214eba4[9] = DAT_0214ebd8;
  puVar8[0x13] = uVar7;
  DAT_01a94034 = DAT_0214ebc0;
  if (DAT_0214ebdc == 5) {
    FUN_004f66c8();
  }
  if (DAT_0214ee78 == 0) {
    DAT_01a94b78 = DAT_0214ebc0;
    DAT_0215af44 = FUN_004f6460();
    if ((DAT_0214f5d0 == 1) && (DAT_0214ebd0 == 3)) {
      DAT_0215af4c = FUN_004f6748();
    }
  }
  if (((DAT_0214ee78 == 1) && (DAT_0214ee80 == 0)) &&
     ((_DAT_0215af50 = FUN_004f6748(), DAT_0214f5d0 == 1 && (DAT_0214ebd0 == 3)))) {
    _DAT_0215af54 = FUN_004f6748();
  }
  FUN_004f67e8();
  if (DAT_0214f604 != 0) {
    _DAT_0215dc94 = FUN_004f66c8();
  }
  DAT_0215dedc = DAT_0214f5dc;
  DAT_0215dee0 = DAT_0214f5e0;
  if ((DAT_0215af20 == 2) || (DAT_0215af20 == 6)) {
LAB_004f8fa9:
    uVar6 = DAT_0214ebc0 >> 3;
    bVar3 = (byte)DAT_0214ebc0;
    DAT_0214ebc0 = DAT_0214ebc0 + 1;
    if ((char)(*(char *)(DAT_0214ebb8 + uVar6) << (bVar3 & 7)) < '\0') {
      iVar12 = FUN_004f66c8();
      DAT_0215dedc = iVar12 + 1;
      if (DAT_0215af20 == 3) {
        iVar12 = FUN_004f66c8();
        DAT_0215dee0 = iVar12 + 1;
      }
      if ((0x1f < DAT_0215dedc - 1) || (0x1f < DAT_0215dee0 - 1)) {
        FUN_012fba88(DAT_0214eaa0,0x10,"reference overflow\n");
        DAT_0215dedc = 1;
        DAT_0215dee0 = 1;
        return 0xffffffff;
      }
    }
    DAT_0215dee4 = (DAT_0215af20 == 3) + 1;
  }
  else {
    if (DAT_0215af20 == 3) {
      uVar6 = DAT_0214ebc0 >> 3;
      bVar3 = (byte)DAT_0214ebc0;
      DAT_0214ebc0 = DAT_0214ebc0 + 1;
      DAT_0215dc98 = (uint)((byte)(*(char *)(DAT_0214ebb8 + uVar6) << (bVar3 & 7)) >> 7);
      goto LAB_004f8fa9;
    }
    DAT_0215dee4 = 0;
  }
  FUN_004f6ad8();
  if ((DAT_0215af20 != 1) && (DAT_0215af20 != 5)) {
    if (DAT_0215dee4 != 0) {
      local_38 = 0;
      do {
        local_24 = &DAT_02161ee8 + local_38 * 0xbd0;
        puVar20 = &DAT_0215dfe8 + local_38 * 0x1f80;
        piVar14 = (int *)local_24;
        for (iVar12 = (&DAT_0215dedc)[local_38] * 0xfc; iVar12 != 0; iVar12 = iVar12 + -1) {
          *(undefined1 *)piVar14 = *puVar20;
          puVar20 = puVar20 + 1;
          piVar14 = (int *)((int)piVar14 + 1);
        }
        local_34 = (undefined *)DAT_0214ebb8;
        uVar6 = DAT_0214ebc0 >> 3;
        bVar3 = (byte)DAT_0214ebc0;
        DAT_0214ebc0 = DAT_0214ebc0 + 1;
        if ((char)(*(char *)(DAT_0214ebb8 + uVar6) << (bVar3 & 7)) < '\0') {
          local_2c = (int *)DAT_0215af70;
          local_30 = &DAT_02161ee8 + local_38 * 0xbd0;
          local_28 = (int *)0x0;
          do {
            uVar6 = DAT_0214ebc0;
            uVar1 = *(undefined4 *)((int)local_34 + (DAT_0214ebc0 >> 3));
            uVar4 = (ushort)uVar1;
            uVar11 = (ushort)((uint)uVar1 >> 0x10);
            uVar21 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                     ((byte)DAT_0214ebc0 & 7);
            if (uVar21 < 0x8000000) {
              iVar12 = FUN_01311560(uVar21);
              iVar12 = iVar12 * 2 + -0x1f;
              DAT_0214ebc0 = (uVar6 + 0x20) - iVar12;
              if (6 < iVar12) {
                uVar6 = (uVar21 >> ((byte)iVar12 & 0x1f)) - 1;
                goto LAB_004f9224;
              }
              uVar6 = 0xbebbb1b7;
            }
            else {
              DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar21 >> 0x17] + DAT_0214ebc0;
              uVar6 = (uint)(byte)(&DAT_01e578e0)[uVar21 >> 0x17];
LAB_004f9224:
              if (uVar6 == 3) break;
            }
            uVar21 = DAT_0214ebc0;
            if ((&DAT_0215dedc)[local_38] <= local_28) {
              pcVar25 = "reference count overflow\n";
              goto LAB_004fa3ae;
            }
            if (2 < uVar6) {
              pcVar25 = "illegal reordering_of_pic_nums_idc\n";
              goto LAB_004fa3ae;
            }
            if (uVar6 != 2) {
              uVar1 = *(undefined4 *)((int)local_34 + (DAT_0214ebc0 >> 3));
              uVar4 = (ushort)uVar1;
              uVar11 = (ushort)((uint)uVar1 >> 0x10);
              uVar7 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                      ((byte)DAT_0214ebc0 & 7);
              if (uVar7 < 0x8000000) {
                iVar12 = FUN_01311560(uVar7);
                iVar12 = iVar12 * 2 + -0x1f;
                DAT_0214ebc0 = (uVar21 + 0x20) - iVar12;
                uVar21 = 0xbebbb1b7;
                if (6 < iVar12) {
                  uVar21 = (uVar7 >> ((byte)iVar12 & 0x1f)) - 1;
                }
              }
              else {
                DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar7 >> 0x17] + DAT_0214ebc0;
                uVar21 = (uint)(byte)(&DAT_01e578e0)[uVar7 >> 0x17];
              }
              uVar21 = uVar21 + 1;
              if (uVar21 <= DAT_0215af74) {
                if (uVar6 == 0) {
                  uVar21 = -uVar21;
                }
                uVar6 = DAT_0215af74 - 1 & (int)local_2c + uVar21;
                local_20 = (undefined4 *)DAT_0214ebd0;
                if (DAT_0214ebd0 == 3) {
                  uVar21 = uVar6;
                }
                else {
                  if ((uVar6 & 1) == 0) {
                    local_20 = (undefined4 *)(DAT_0214ebd0 ^ 3);
                  }
                  uVar21 = (int)uVar6 >> 1;
                }
                iVar12 = DAT_021680d4 + -1;
                local_2c = (int *)uVar6;
                if (-1 < iVar12) {
                  piVar14 = (int *)(&DAT_0215dee4)[DAT_021680d4];
                  uVar7 = piVar14[9];
                  while( true ) {
                    if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                      assert("ref->reference","libmpdemux/parse_fac.c",0x8fe);
                    }
                    if (piVar14[0x15] != 0) {
                    /* WARNING: Subroutine does not return */
                      assert("!ref->long_ref","libmpdemux/parse_fac.c",0x8ff);
                    }
                    if (((*piVar14 != 0) && (piVar14[0x13] == uVar21)) &&
                       (((uint)local_20 & uVar7) != 0)) {
                      piVar14[0x14] = uVar6;
                      goto LAB_004f92f0;
                    }
                    iVar12 = iVar12 + -1;
                    if (iVar12 == -1) break;
                    piVar14 = *(int **)(&DAT_0215dee8 + iVar12 * 4);
                    uVar7 = piVar14[9];
                  }
                }
                goto LAB_004f9194;
              }
              pcVar25 = "abs_diff_pic_num overflow\n";
              goto LAB_004fa3ae;
            }
            uVar1 = *(undefined4 *)((int)local_34 + (DAT_0214ebc0 >> 3));
            uVar4 = (ushort)uVar1;
            uVar11 = (ushort)((uint)uVar1 >> 0x10);
            uVar7 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                    ((byte)DAT_0214ebc0 & 7);
            if (uVar7 < 0x8000000) {
              iVar12 = FUN_01311560(uVar7);
              iVar12 = iVar12 * 2 + -0x1f;
              DAT_0214ebc0 = (uVar21 + 0x20) - iVar12;
              uVar6 = 0xbebbb1b7;
              if (6 < iVar12) {
                uVar6 = (uVar7 >> ((byte)iVar12 & 0x1f)) - 1;
              }
            }
            else {
              DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar7 >> 0x17] + DAT_0214ebc0;
              uVar6 = (uint)(byte)(&DAT_01e578e0)[uVar7 >> 0x17];
            }
            local_20 = (undefined4 *)DAT_0214ebd0;
            if (DAT_0214ebd0 == 3) {
              uVar21 = uVar6;
            }
            else {
              if ((uVar6 & 1) == 0) {
                local_20 = (undefined4 *)(DAT_0214ebd0 ^ 3);
              }
              uVar21 = (int)uVar6 >> 1;
            }
            if (0x1f < (int)uVar21) {
              pcVar25 = "long_term_pic_idx overflow\n";
              goto LAB_004fa3ae;
            }
            piVar14 = *(int **)(&DAT_0215df68 + uVar21 * 4);
            if (piVar14 == (int *)0x0) {
LAB_004f9194:
              FUN_012fba88(DAT_0214eaa0,0x10,"reference picture missing during reorder\n");
              puVar24 = local_24;
              for (iVar12 = 0xfc; iVar12 != 0; iVar12 = iVar12 + -1) {
                *(undefined1 *)puVar24 = 0;
                puVar24 = (uint *)((int)puVar24 + 1);
              }
              local_34 = (undefined *)DAT_0214ebb8;
            }
            else {
              if (piVar14[9] == 0) {
                    /* WARNING: Subroutine does not return */
                assert("!(ref && !ref->reference)","libmpdemux/parse_fac.c",0x913);
              }
              if (((uint)local_20 & piVar14[9]) == 0) goto LAB_004f9194;
              piVar14[0x14] = uVar6;
              if (piVar14[0x15] == 0) {
                    /* WARNING: Subroutine does not return */
                assert("ref->long_ref","libmpdemux/parse_fac.c",0x916);
              }
LAB_004f92f0:
              piVar15 = local_28;
              for (puVar24 = (uint *)(&DAT_02161f38 + local_38 * 0x2f40 + (int)local_28 * 0xfc);
                  ((int)piVar15 + 1U < (&DAT_0215dedc)[local_38] &&
                  ((piVar14[0x15] != puVar24[1] || (*puVar24 != uVar6)))); puVar24 = puVar24 + 0x3f)
              {
                piVar15 = (int *)((int)piVar15 + 1U);
              }
              if ((int)local_28 < (int)piVar15) {
                uVar6 = (int)piVar15 - 1;
                puVar8 = &DAT_02161ee8 + uVar6 * 0x3f + local_38 * 0xbd0;
                while( true ) {
                  puVar10 = puVar8;
                  puVar22 = puVar8 + 0x3f;
                  for (iVar12 = 0x3f; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *puVar22 = *puVar10;
                    puVar10 = puVar10 + 1;
                    puVar22 = puVar22 + 1;
                  }
                  puVar8 = puVar8 + -0x3f;
                  if ((int *)uVar6 == local_28) break;
                  uVar6 = uVar6 - 1;
                }
              }
              piVar15 = local_30;
              for (iVar12 = 0x3f; iVar12 != 0; iVar12 = iVar12 + -1) {
                *piVar15 = *piVar14;
                piVar14 = piVar14 + 1;
                piVar15 = piVar15 + 1;
              }
              if (DAT_0214ebd0 != 3) {
                if (local_20 == (undefined4 *)0x2) {
                  *local_24 = *local_24 + local_24[4];
                  local_24[9] = 2;
                  local_24[4] = local_24[4] << 1;
                  local_24[1] = local_24[1] + local_24[5];
                  local_24[5] = local_24[5] << 1;
                  local_24[2] = local_24[2] + local_24[6];
                  local_24[6] = local_24[6] << 1;
                  iVar12 = local_24[7];
                  local_24[3] = local_24[3] + iVar12;
                  local_34 = (undefined *)DAT_0214ebb8;
                }
                else {
                  local_24[9] = (uint)local_20;
                  local_24[4] = local_24[4] << 1;
                  local_24[5] = local_24[5] << 1;
                  local_24[6] = local_24[6] << 1;
                  iVar12 = local_24[7];
                }
                local_24[7] = iVar12 << 1;
              }
            }
            local_28 = (int *)((int)local_28 + 1);
            local_24 = local_24 + 0x3f;
            local_30 = local_30 + 0x3f;
          } while( true );
        }
        local_38 = local_38 + 1;
      } while (local_38 < DAT_0215dee4);
    }
    uVar6 = DAT_0215dee4;
    local_24 = (uint *)0x0;
    while( true ) {
      iVar12 = DAT_02164e70;
      uVar21 = DAT_0215dedc;
      puVar8 = DAT_0214eba4;
      if (local_24 == (uint *)uVar6) break;
      iVar12 = (&DAT_0215dedc)[(int)local_24];
      if (iVar12 != 0) {
        piVar14 = &DAT_02161ee8 + (int)local_24 * 0xbd0;
        iVar16 = 0;
        do {
          if (*piVar14 == 0) {
            piVar15 = &DAT_0214eaa8;
            piVar23 = piVar14;
            for (iVar13 = 0x3f; iVar13 != 0; iVar13 = iVar13 + -1) {
              *piVar23 = *piVar15;
              piVar15 = piVar15 + 1;
              piVar23 = piVar23 + 1;
            }
          }
          iVar16 = iVar16 + 1;
          piVar14 = piVar14 + 0x3f;
        } while (iVar16 != iVar12);
      }
      local_24 = (uint *)((int)local_24 + 1);
    }
    if ((DAT_0215af20 == 3) && (DAT_0215dc98 == 0)) {
      iVar16 = DAT_0214eba4[0x12];
      piVar14 = &DAT_02161f30;
      for (uVar6 = 0; uVar6 != uVar21; uVar6 = uVar6 + 1) {
        uVar7 = iVar12 - *piVar14;
        if ((int)uVar7 < -0x80) {
          uVar7 = 0xffffff80;
LAB_004faa2a:
          local_24 = (uint *)(iVar16 - *piVar14);
          if (0x7f < (int)local_24) {
            local_24 = (uint *)0x7f;
          }
          if ((int)local_24 < -0x80) {
            local_24 = (uint *)0xffffff80;
          }
          iVar13 = ((((int)(((int)uVar7 >> 0x1f ^ uVar7) - ((int)uVar7 >> 0x1f)) >> 1) + 0x4000) /
                   (int)uVar7) * (int)local_24 + 0x20 >> 6;
          if (0x3ff < iVar13) {
            iVar13 = 0x3ff;
          }
          if (iVar13 < -0x400) {
            iVar13 = -0x400;
          }
          (&DAT_0215dc9c)[uVar6] = iVar13;
        }
        else {
          if (0x7f < (int)uVar7) {
            uVar7 = 0x7f;
            goto LAB_004faa2a;
          }
          if (uVar7 != 0) goto LAB_004faa2a;
          (&DAT_0215dc9c)[uVar6] = 0x100;
        }
        piVar14 = piVar14 + 0x3f;
      }
      uVar6 = 0;
      if (DAT_0215af28 != 0) {
        for (; uVar6 != uVar21; uVar6 = uVar6 + 1) {
          uVar1 = (&DAT_0215dc9c)[uVar6];
          (&DAT_0215dce0)[uVar6 * 2] = uVar1;
          (&DAT_0215dcdc)[uVar6 * 2] = uVar1;
        }
      }
    }
    iVar12 = puVar8[8];
    if (iVar12 == 1) {
      puVar8[0x36] = 0;
LAB_004fa7a9:
      puVar8[0x37] = 0;
    }
    else if (iVar12 != 3) goto LAB_004fa7a9;
    iVar16 = 0;
    do {
      iVar13 = (&DAT_0215dedc)[iVar16];
      puVar8[iVar16 + 0x36] = iVar13;
      if (iVar13 != 0) {
        puVar22 = &DAT_02161f30 + iVar16 * 0xbd0;
        puVar10 = puVar8 + iVar16 * 0x10 + 0x16;
        iVar18 = 0;
        do {
          *puVar10 = *puVar22;
          iVar18 = iVar18 + 1;
          puVar22 = puVar22 + 0x3f;
          puVar10 = puVar10 + 1;
        } while (iVar13 != iVar18);
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 != 2);
    if ((iVar12 == 3) && (DAT_0215dc98 == 0)) {
      local_28 = &DAT_02161f30;
      iVar12 = 0;
      do {
        iVar16 = (&DAT_02164f00)[iVar12];
        local_24 = &DAT_0215dd5c + iVar12 * 0x10;
        local_2c = &DAT_02164e80 + iVar12 * 0x10;
        for (local_20 = (undefined4 *)0x0; (int)local_20 < iVar16;
            local_20 = (undefined4 *)((int)local_20 + 1)) {
          iVar13 = *local_2c;
          *local_24 = 0;
          if ((&DAT_0215dedc)[iVar12] != 0) {
            if (iVar13 == *local_28) {
              uVar6 = 0;
            }
            else {
              piVar14 = &DAT_0216202c + iVar12 * 0xbd0;
              uVar6 = 0;
              do {
                uVar6 = uVar6 + 1;
                if ((&DAT_0215dedc)[iVar12] <= uVar6) goto LAB_004fa898;
                iVar18 = *piVar14;
                piVar14 = piVar14 + 0x3f;
              } while (iVar13 != iVar18);
            }
            *local_24 = uVar6;
          }
LAB_004fa898:
          local_24 = local_24 + 1;
          local_2c = local_2c + 1;
        }
        iVar12 = iVar12 + 1;
        local_28 = local_28 + 0xbd0;
      } while (iVar12 != 2);
      iVar12 = 0;
      if (DAT_0215af28 != 0) {
        do {
          iVar16 = (&DAT_02164f00)[iVar12];
          piVar15 = &DAT_0215dd5c + iVar12 * 0x10;
          piVar14 = &DAT_0215dddc + iVar12 * 0x20;
          for (iVar13 = 0; iVar13 < iVar16; iVar13 = iVar13 + 1) {
            iVar18 = *piVar15;
            *piVar14 = iVar18 * 2;
            piVar14[1] = iVar18 * 2 + 1;
            piVar15 = piVar15 + 1;
            piVar14 = piVar14 + 2;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != 2);
      }
    }
  }
  uVar7 = DAT_0215dee0;
  uVar21 = DAT_0215dedc;
  uVar6 = DAT_0214ebc0;
  iVar12 = DAT_0214ebb8;
  if ((DAT_0214f5e4 == 0) || ((local_38 = DAT_0215af20, DAT_0215af20 != 2 && (DAT_0215af20 != 6))))
  {
    if (DAT_0214f5e8 == 1) {
      if (DAT_0215af20 != 3) goto LAB_004f974b;
      local_38 = 3;
      goto LAB_004f9d92;
    }
    if ((DAT_0214f5e8 == 2) && (DAT_0215af20 == 3)) {
      iVar12 = DAT_0214eba4[0x12];
      if (DAT_0215dedc == 1) {
        if ((DAT_0215dee0 != 1) || (DAT_02164e70 + DAT_02161f30 != iVar12 * 2)) goto LAB_004fa47c;
        DAT_0215af78 = 0;
        DAT_0215af7c = 0;
      }
      else {
        DAT_0215af78 = 2;
        DAT_0215af7c = 2;
        _DAT_0215af80 = 5;
        _DAT_0215af84 = 5;
        if (DAT_0215dedc != 0) {
LAB_004fa47c:
          _DAT_0215af84 = 5;
          _DAT_0215af80 = 5;
          DAT_0215af7c = 2;
          DAT_0215af78 = 2;
          local_30 = &DAT_02161f30;
          local_2c = (int *)0x0;
          do {
            iVar16 = *local_30;
            if (uVar7 != 0) {
              piVar14 = &DAT_02164e70;
              piVar15 = &DAT_0215b888 + (int)local_2c * 0x30;
              uVar6 = 0;
              iVar13 = iVar12 - iVar16;
              do {
                while (uVar19 = *piVar14 - iVar16, -0x81 < (int)uVar19) {
                  if (0x7f < (int)uVar19) {
                    iVar18 = 0x81;
                    goto LAB_004fa4fd;
                  }
                  if (uVar19 != 0) {
                    iVar18 = (((int)(((int)uVar19 >> 0x1f ^ uVar19) - ((int)uVar19 >> 0x1f)) >> 1) +
                             0x4000) / (int)uVar19;
                    goto LAB_004fa4fd;
                  }
LAB_004fa4d9:
                  *piVar15 = 0x20;
                  uVar6 = uVar6 + 1;
                  piVar14 = piVar14 + 0x3f;
                  piVar15 = piVar15 + 1;
                  if (uVar7 <= uVar6) goto LAB_004fa555;
                }
                iVar18 = -0x80;
LAB_004fa4fd:
                iVar17 = iVar13;
                if (0x7f < iVar13) {
                  iVar17 = 0x7f;
                }
                if (iVar17 < -0x80) {
                  iVar17 = -0x80;
                }
                iVar18 = iVar18 * iVar17 + 0x20;
                iVar17 = iVar18 >> 6;
                if (((iVar17 < -0x400) || (0x3ff < iVar17)) ||
                   (iVar18 = iVar18 >> 8, 0xc0 < iVar18 + 0x40U)) goto LAB_004fa4d9;
                *piVar15 = 0x40 - iVar18;
                uVar6 = uVar6 + 1;
                piVar14 = piVar14 + 0x3f;
                piVar15 = piVar15 + 1;
              } while (uVar6 < uVar7);
            }
LAB_004fa555:
            local_2c = (int *)((int)local_2c + 1);
            local_30 = local_30 + 0x3f;
          } while (local_2c < uVar21);
        }
      }
    }
    else {
LAB_004f974b:
      DAT_0215af78 = 0;
    }
  }
  else {
LAB_004f9d92:
    DAT_0215af78 = 0;
    DAT_0215af7c = 0;
    uVar1 = *(undefined4 *)(DAT_0214ebb8 + (DAT_0214ebc0 >> 3));
    uVar4 = (ushort)uVar1;
    uVar11 = (ushort)((uint)uVar1 >> 0x10);
    uVar21 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) << ((byte)DAT_0214ebc0 & 7)
    ;
    if (uVar21 < 0x8000000) {
      iVar16 = FUN_01311560(uVar21);
      iVar16 = iVar16 * 2 + -0x1f;
      DAT_0214ebc0 = (uVar6 + 0x20) - iVar16;
      uVar6 = 0xbebbb1b7;
      if (6 < iVar16) {
        uVar6 = (uVar21 >> ((byte)iVar16 & 0x1f)) - 1;
      }
    }
    else {
      DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar21 >> 0x17] + DAT_0214ebc0;
      uVar6 = (uint)(byte)(&DAT_01e578e0)[uVar21 >> 0x17];
    }
    uVar21 = DAT_0214ebc0;
    uVar1 = *(undefined4 *)(iVar12 + (DAT_0214ebc0 >> 3));
    uVar4 = (ushort)uVar1;
    uVar11 = (ushort)((uint)uVar1 >> 0x10);
    uVar7 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) << ((byte)DAT_0214ebc0 & 7);
    _DAT_0215af80 = uVar6;
    if (uVar7 < 0x8000000) {
      iVar16 = FUN_01311560(uVar7);
      iVar16 = iVar16 * 2 + -0x1f;
      DAT_0214ebc0 = (uVar21 + 0x20) - iVar16;
      _DAT_0215af84 = 0xbebbb1b7;
      if (6 < iVar16) {
        _DAT_0215af84 = (uVar7 >> ((byte)iVar16 & 0x1f)) - 1;
      }
    }
    else {
      DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar7 >> 0x17] + DAT_0214ebc0;
      _DAT_0215af84 = (uint)(byte)(&DAT_01e578e0)[uVar7 >> 0x17];
    }
    iVar13 = 1 << ((byte)uVar6 & 0x1f);
    iVar16 = 1 << ((byte)_DAT_0215af84 & 0x1f);
    local_3c = 0;
    do {
      if ((&DAT_0215dedc)[local_3c] != 0) {
        uVar21 = (&DAT_0215dedc)[local_3c];
        piVar14 = (int *)(&DAT_0215b288 + local_3c * 0x180);
        local_24 = (uint *)(&DAT_0215af88 + local_3c * 0xc0);
        local_28 = (int *)0x0;
        uVar6 = DAT_0214ebc0;
        do {
          DAT_0214ebc0 = uVar6 + 1;
          if ((char)(*(char *)(iVar12 + (uVar6 >> 3)) << ((byte)uVar6 & 7)) < '\0') {
            uVar1 = *(undefined4 *)(iVar12 + (DAT_0214ebc0 >> 3));
            uVar4 = (ushort)uVar1;
            uVar11 = (ushort)((uint)uVar1 >> 0x10);
            uVar7 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                    ((byte)DAT_0214ebc0 & 7);
            if (uVar7 < 0x8000000) {
              iVar18 = FUN_01311560(uVar7);
              uVar6 = (uVar6 + 0x20) - iVar18;
              uVar1 = *(undefined4 *)(iVar12 + (uVar6 >> 3));
              uVar4 = (ushort)uVar1;
              uVar11 = (ushort)((uint)uVar1 >> 0x10);
              uVar7 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                            ((byte)uVar6 & 7)) >> ((byte)iVar18 & 0x1f);
              DAT_0214ebc0 = (0x20 - iVar18) + uVar6;
              uVar6 = uVar7 & 1;
              iVar18 = (uVar7 >> 1 ^ -uVar6) + uVar6;
            }
            else {
              DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar7 >> 0x17] + DAT_0214ebc0;
              iVar18 = (int)(char)(&DAT_01e57ae0)[uVar7 >> 0x17];
            }
            uVar6 = DAT_0214ebc0;
            *local_24 = iVar18;
            uVar1 = *(undefined4 *)(iVar12 + (uVar6 >> 3));
            uVar4 = (ushort)uVar1;
            uVar11 = (ushort)((uint)uVar1 >> 0x10);
            uVar7 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) << ((byte)uVar6 & 7)
            ;
            if (uVar7 < 0x8000000) {
              iVar17 = FUN_01311560(uVar7);
              uVar7 = (uVar6 + 0x1f) - iVar17;
              uVar1 = *(undefined4 *)(iVar12 + (uVar7 >> 3));
              uVar4 = (ushort)uVar1;
              uVar11 = (ushort)((uint)uVar1 >> 0x10);
              local_20._0_1_ = (byte)iVar17;
              uVar6 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                            ((byte)uVar7 & 7)) >> ((byte)local_20 & 0x1f);
              DAT_0214ebc0 = (0x20 - iVar17) + uVar7;
              uVar7 = uVar6 & 1;
              iVar17 = (uVar6 >> 1 ^ -uVar7) + uVar7;
              local_24[0x60] = iVar17;
              if (iVar13 == iVar18) goto LAB_004fa343;
LAB_004fa252:
              DAT_0215af78 = 1;
            }
            else {
              DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar7 >> 0x17] + uVar6;
              iVar17 = (int)(char)(&DAT_01e57ae0)[uVar7 >> 0x17];
              local_24[0x60] = iVar17;
              if (iVar13 != iVar18) goto LAB_004fa252;
LAB_004fa343:
              if (iVar17 != 0) goto LAB_004fa252;
            }
            uVar7 = DAT_0214ebc0;
          }
          else {
            *local_24 = iVar13;
            local_24[0x60] = 0;
            uVar7 = DAT_0214ebc0;
          }
          uVar6 = uVar7 + 1;
          DAT_0214ebc0 = uVar6;
          if ((char)(*(char *)(iVar12 + (uVar7 >> 3)) << ((byte)uVar7 & 7)) < '\0') {
            uVar1 = *(undefined4 *)(iVar12 + (uVar6 >> 3));
            uVar4 = (ushort)uVar1;
            uVar11 = (ushort)((uint)uVar1 >> 0x10);
            uVar19 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                     ((byte)uVar6 & 7);
            if (uVar19 < 0x8000000) {
              iVar18 = FUN_01311560(uVar19);
              uVar6 = (uVar7 + 0x20) - iVar18;
              uVar1 = *(undefined4 *)(iVar12 + (uVar6 >> 3));
              uVar4 = (ushort)uVar1;
              uVar11 = (ushort)((uint)uVar1 >> 0x10);
              uVar7 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                            ((byte)uVar6 & 7)) >> ((byte)iVar18 & 0x1f);
              DAT_0214ebc0 = (0x20 - iVar18) + uVar6;
              uVar6 = uVar7 & 1;
              iVar18 = (uVar7 >> 1 ^ -uVar6) + uVar6;
            }
            else {
              DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar19 >> 0x17] + uVar6;
              iVar18 = (int)(char)(&DAT_01e57ae0)[uVar19 >> 0x17];
            }
            uVar6 = DAT_0214ebc0;
            *piVar14 = iVar18;
            uVar1 = *(undefined4 *)(iVar12 + (uVar6 >> 3));
            uVar4 = (ushort)uVar1;
            uVar11 = (ushort)((uint)uVar1 >> 0x10);
            uVar7 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) << ((byte)uVar6 & 7)
            ;
            if (uVar7 < 0x8000000) {
              iVar17 = FUN_01311560(uVar7);
              uVar6 = (uVar6 + 0x1f) - iVar17;
              uVar1 = *(undefined4 *)(iVar12 + (uVar6 >> 3));
              uVar4 = (ushort)uVar1;
              uVar11 = (ushort)((uint)uVar1 >> 0x10);
              local_20._0_1_ = (byte)iVar17;
              uVar7 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                            ((byte)uVar6 & 7)) >> ((byte)local_20 & 0x1f);
              uVar6 = (0x20 - iVar17) + uVar6;
              uVar19 = uVar7 & 1;
              iVar17 = (uVar7 >> 1 ^ -uVar19) + uVar19;
              DAT_0214ebc0 = uVar6;
              piVar14[0xc0] = iVar17;
              if (iVar16 == iVar18) goto LAB_004fa2e9;
LAB_004fa039:
              DAT_0215af7c = 1;
            }
            else {
              uVar6 = (byte)(&DAT_01e576e0)[uVar7 >> 0x17] + uVar6;
              iVar17 = (int)(char)(&DAT_01e57ae0)[uVar7 >> 0x17];
              DAT_0214ebc0 = uVar6;
              piVar14[0xc0] = iVar17;
              if (iVar16 != iVar18) goto LAB_004fa039;
LAB_004fa2e9:
              if (iVar17 != 0) goto LAB_004fa039;
            }
            uVar1 = *(undefined4 *)(iVar12 + (uVar6 >> 3));
            uVar4 = (ushort)uVar1;
            uVar11 = (ushort)((uint)uVar1 >> 0x10);
            uVar7 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) << ((byte)uVar6 & 7)
            ;
            if (uVar7 < 0x8000000) {
              iVar18 = FUN_01311560(uVar7);
              uVar6 = (uVar6 + 0x1f) - iVar18;
              uVar1 = *(undefined4 *)(iVar12 + (uVar6 >> 3));
              uVar4 = (ushort)uVar1;
              uVar11 = (ushort)((uint)uVar1 >> 0x10);
              uVar7 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                            ((byte)uVar6 & 7)) >> ((byte)iVar18 & 0x1f);
              DAT_0214ebc0 = (0x20 - iVar18) + uVar6;
              uVar6 = uVar7 & 1;
              iVar18 = (uVar7 >> 1 ^ -uVar6) + uVar6;
            }
            else {
              DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar7 >> 0x17] + uVar6;
              iVar18 = (int)(char)(&DAT_01e57ae0)[uVar7 >> 0x17];
            }
            uVar6 = DAT_0214ebc0;
            piVar14[1] = iVar18;
            uVar1 = *(undefined4 *)(iVar12 + (uVar6 >> 3));
            uVar4 = (ushort)uVar1;
            uVar11 = (ushort)((uint)uVar1 >> 0x10);
            uVar7 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) << ((byte)uVar6 & 7)
            ;
            if (uVar7 < 0x8000000) {
              iVar17 = FUN_01311560(uVar7);
              uVar6 = (uVar6 + 0x1f) - iVar17;
              uVar1 = *(undefined4 *)(iVar12 + (uVar6 >> 3));
              uVar4 = (ushort)uVar1;
              uVar11 = (ushort)((uint)uVar1 >> 0x10);
              local_20._0_1_ = (byte)iVar17;
              uVar7 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                            ((byte)uVar6 & 7)) >> ((byte)local_20 & 0x1f);
              uVar6 = (0x20 - iVar17) + uVar6;
              uVar19 = uVar7 & 1;
              iVar17 = (uVar7 >> 1 ^ -uVar19) + uVar19;
              DAT_0214ebc0 = uVar6;
              piVar14[0xc1] = iVar17;
            }
            else {
              uVar6 = (byte)(&DAT_01e576e0)[uVar7 >> 0x17] + uVar6;
              iVar17 = (int)(char)(&DAT_01e57ae0)[uVar7 >> 0x17];
              DAT_0214ebc0 = uVar6;
              piVar14[0xc1] = iVar17;
            }
            if ((iVar16 != iVar18) || (iVar17 != 0)) {
              DAT_0215af7c = 1;
            }
          }
          else {
            *piVar14 = iVar16;
            piVar14[0xc0] = 0;
            piVar14[1] = iVar16;
            piVar14[0xc1] = 0;
          }
          local_28 = (int *)((int)local_28 + 1);
          piVar14 = piVar14 + 2;
          local_24 = local_24 + 1;
        } while (local_28 < uVar21);
      }
    } while ((local_38 == 3) && (local_3c = local_3c + 1, local_3c != 2));
    uVar6 = 1;
    if (DAT_0215af78 == 0) {
      uVar6 = (uint)(DAT_0215af7c != 0);
    }
    DAT_0215af78 = uVar6;
  }
  uVar6 = DAT_0214ebd0;
  iVar12 = DAT_0214ebb8;
  if (DAT_0214ebd8 != 0) {
    bVar3 = (byte)DAT_0214ebc0;
    if (DAT_0214ebdc == 5) {
      DAT_01a94030 = 1;
      uVar6 = DAT_0214ebc0 + 1;
      _DAT_0214ebcc =
           ((byte)(*(char *)(DAT_0214ebb8 + (DAT_0214ebc0 >> 3)) << (bVar3 & 7)) >> 7) - 1;
      DAT_0214ebc0 = DAT_0214ebc0 + 2;
      uVar6 = (uint)((byte)(*(char *)(DAT_0214ebb8 + (uVar6 >> 3)) << ((byte)uVar6 & 7)) >> 7);
      _DAT_02167dbc = uVar6 - 1;
      if (uVar6 == 0) {
        _DAT_021680cc = 0;
      }
      else {
        DAT_02167db4 = 6;
        _DAT_021680cc = 1;
      }
    }
    else {
      DAT_01a94030 = 0;
      DAT_01a94038 = DAT_0214ebc0;
      _DAT_01a9403c = 0;
      DAT_01a94040 = 0;
      uVar21 = DAT_0214ebc0 >> 3;
      DAT_0214ebc0 = DAT_0214ebc0 + 1;
      if ((char)(*(char *)(DAT_0214ebb8 + uVar21) << (bVar3 & 7)) < '\0') {
        _DAT_01a9403c = 1;
        iVar16 = DAT_0215af70 - 1;
        uVar21 = DAT_0215af74 - 1;
        puVar24 = (uint *)&DAT_02167dbc;
        local_24 = (uint *)0x0;
        do {
          uVar7 = DAT_0214ebc0;
          uVar1 = *(undefined4 *)(iVar12 + (DAT_0214ebc0 >> 3));
          uVar4 = (ushort)uVar1;
          uVar11 = (ushort)((uint)uVar1 >> 0x10);
          uVar19 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                   ((byte)DAT_0214ebc0 & 7);
          if (uVar19 < 0x8000000) {
            iVar13 = FUN_01311560(uVar19);
            iVar13 = iVar13 * 2 + -0x1f;
            DAT_0214ebc0 = (uVar7 + 0x20) - iVar13;
            if (6 < iVar13) {
              local_28 = (int *)((uVar19 >> ((byte)iVar13 & 0x1f)) - 1);
              goto LAB_004f9a1b;
            }
            puVar24[-2] = 0xbebbb1b7;
            local_28 = (int *)0xbebbb1b7;
LAB_004fa75a:
            FUN_012fba88(DAT_0214eaa0,0x10,"illegal memory management control operation %d\n",
                         local_28);
            goto LAB_004f9763;
          }
          DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar19 >> 0x17] + DAT_0214ebc0;
          local_28 = (int *)(uint)(byte)(&DAT_01e578e0)[uVar19 >> 0x17];
LAB_004f9a1b:
          uVar7 = DAT_0214ebc0;
          puVar24[-2] = (uint)local_28;
          if ((local_28 == (int *)0x1) || (local_28 == (int *)0x3)) {
            uVar1 = *(undefined4 *)(iVar12 + (uVar7 >> 3));
            uVar4 = (ushort)uVar1;
            uVar11 = (ushort)((uint)uVar1 >> 0x10);
            uVar19 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                     ((byte)uVar7 & 7);
            if (uVar19 < 0x8000000) {
              iVar13 = FUN_01311560(uVar19);
              iVar13 = iVar13 * 2 + -0x1f;
              DAT_0214ebc0 = (uVar7 + 0x20) - iVar13;
              uVar9 = 0xbebbb1b7;
              if (6 < iVar13) {
                uVar9 = (uVar19 >> ((byte)iVar13 & 0x1f)) - 1;
              }
            }
            else {
              DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar19 >> 0x17] + uVar7;
              uVar9 = (uint)(byte)(&DAT_01e578e0)[uVar19 >> 0x17];
            }
            uVar7 = DAT_0214ebc0;
            puVar24[-1] = uVar21 & iVar16 - uVar9;
          }
          if ((((int)local_28 - 2U < 2) || (local_28 == (int *)0x6)) || (local_28 == (int *)0x4)) {
            uVar1 = *(undefined4 *)(iVar12 + (uVar7 >> 3));
            uVar4 = (ushort)uVar1;
            uVar11 = (ushort)((uint)uVar1 >> 0x10);
            uVar19 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) <<
                     ((byte)uVar7 & 7);
            if (uVar19 < 0x8000000) {
              iVar13 = FUN_01311560(uVar19);
              iVar13 = iVar13 * 2 + -0x1f;
              DAT_0214ebc0 = (uVar7 + 0x20) - iVar13;
              if (6 < iVar13) {
                uVar7 = (uVar19 >> ((byte)iVar13 & 0x1f)) - 1;
                goto LAB_004f9ac4;
              }
            }
            else {
              DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar19 >> 0x17] + uVar7;
              uVar7 = (uint)(byte)(&DAT_01e578e0)[uVar19 >> 0x17];
LAB_004f9ac4:
              if ((uVar7 < 0x20) && ((uVar7 < 0x10 || ((local_28 == (int *)0x2 && (uVar6 != 3))))))
              {
                *puVar24 = uVar7;
                goto LAB_004f99b2;
              }
            }
            FUN_012fba88(DAT_0214eaa0,0x10,
                         "illegal long ref in memory management control operation %d\n",local_28);
            goto LAB_004f9763;
          }
LAB_004f99b2:
          if (6 < local_28) goto LAB_004fa75a;
          if (local_28 == (int *)0x0) break;
          local_24 = (uint *)((int)local_24 + 1);
          puVar24 = puVar24 + 3;
        } while (local_24 != (uint *)0x42);
        _DAT_021680cc = (int)local_24;
      }
      else {
        if (DAT_0214ee90 < DAT_021680d0 + DAT_021680d4) {
                    /* WARNING: Subroutine does not return */
          assert("h->long_ref_count + h->short_ref_count <= h->sps.ref_frame_count",
                 "libmpdemux/parse_fac.c",0xa07);
        }
        if ((DAT_021680d4 == 0) || (DAT_021680d0 + DAT_021680d4 != DAT_0214ee90)) {
LAB_004fa630:
          _DAT_021680cc = 0;
        }
        else if (DAT_0214ebd0 == 3) {
          DAT_02167db4 = 1;
          DAT_02167db8 = *(int *)((&DAT_0215dee4)[DAT_021680d4] + 0x4c);
          _DAT_021680cc = 1;
        }
        else {
          if ((DAT_0214ebd4 == 0) && (DAT_0214eba4[9] != 0)) goto LAB_004fa630;
          DAT_02167db4 = 1;
          DAT_02167db8 = *(int *)((&DAT_0215dee4)[DAT_021680d4] + 0x4c) * 2;
          DAT_02167dc0 = 1;
          DAT_02167dc4 = DAT_02167db8 + 1;
          _DAT_021680cc = 2;
        }
      }
      DAT_01a94040 = DAT_0214ebc0;
    }
  }
LAB_004f9763:
  if (DAT_0215af28 != 0) {
    local_38 = 0;
    local_40 = 0;
    local_3c = 0;
    do {
      if ((&DAT_0215dedc)[local_3c] != 0) {
        iVar12 = (int)&DAT_0214eaa0 + local_40;
        local_30 = (int *)(&DAT_0215af88 + local_3c * 0xc0);
        local_34 = &DAT_0215b108 + local_3c * 0xc0;
        local_2c = (int *)(&DAT_0215b288 + local_3c * 0x180);
        local_28 = (int *)(&DAT_0215b588 + local_3c * 0x180);
        uVar6 = 0;
        local_24 = (uint *)local_28;
        local_20 = local_2c;
        do {
          puVar8 = (undefined4 *)((int)&DAT_02161ee8 + uVar6 * 0xfc + local_40);
          puVar10 = puVar8;
          puVar22 = (undefined4 *)(iVar12 + 0x14408);
          for (iVar16 = 0x3f; iVar16 != 0; iVar16 = iVar16 + -1) {
            *puVar22 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar22 = puVar22 + 1;
          }
          *(int *)(iVar12 + 0x14418) = *(int *)(iVar12 + 0x14418) << 1;
          *(int *)(iVar12 + 0x1441c) = *(int *)(iVar12 + 0x1441c) << 1;
          *(int *)(iVar12 + 0x14420) = *(int *)(iVar12 + 0x14420) << 1;
          *(undefined4 *)(iVar12 + 0x1442c) = 1;
          puVar10 = (undefined4 *)(iVar12 + 0x14408);
          puVar22 = (undefined4 *)(iVar12 + 0x14504);
          for (iVar16 = 0x3f; iVar16 != 0; iVar16 = iVar16 + -1) {
            *puVar22 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar22 = puVar22 + 1;
          }
          *(int *)(iVar12 + 0x14504) = *(int *)(iVar12 + 0x14504) + puVar8[4];
          *(int *)(iVar12 + 0x14508) = *(int *)(iVar12 + 0x14508) + puVar8[5];
          *(int *)(iVar12 + 0x1450c) = *(int *)(iVar12 + 0x1450c) + puVar8[6];
          *(undefined4 *)(iVar12 + 0x14528) = 2;
          uVar1 = *(undefined4 *)(&DAT_0215af88 + uVar6 * 4 + local_38);
          *(undefined4 *)((int)local_30 + 0x44) = uVar1;
          *(undefined4 *)((int)local_30 + 0x40) = uVar1;
          uVar1 = *(undefined4 *)(&DAT_0215b108 + uVar6 * 4 + local_38);
          *(undefined4 *)(local_34 + 0x44) = uVar1;
          *(undefined4 *)(local_34 + 0x40) = uVar1;
          uVar1 = *local_2c;
          local_20[0x22] = uVar1;
          local_20[0x20] = uVar1;
          uVar1 = *local_28;
          local_24[0x22] = uVar1;
          local_24[0x20] = uVar1;
          uVar1 = local_2c[1];
          local_20[0x23] = uVar1;
          local_20[0x21] = uVar1;
          uVar1 = local_28[1];
          local_24[0x23] = uVar1;
          local_24[0x21] = uVar1;
          uVar6 = uVar6 + 1;
          iVar12 = iVar12 + 0x1f8;
          local_30 = (int *)((int)local_30 + 8);
          local_34 = local_34 + 8;
          local_2c = local_2c + 2;
          local_20 = local_20 + 4;
          local_28 = local_28 + 2;
          local_24 = local_24 + 4;
        } while (uVar6 < (&DAT_0215dedc)[local_3c]);
      }
      local_3c = local_3c + 1;
      local_40 = local_40 + 0x2f40;
      local_38 = local_38 + 0xc0;
    } while (local_3c != 2);
    if (DAT_0215dee0 != 0) {
      local_20 = &DAT_0215c488;
      local_24 = (uint *)0x0;
      do {
        uVar6 = DAT_0215dedc;
        if (DAT_0215dedc != 0) {
          puVar8 = &DAT_0215b888 + (int)local_24 * 0x30;
          puVar10 = (undefined4 *)(&DAT_0215b8cc + (int)local_24 * 0xc0);
          uVar21 = 0;
          do {
            uVar1 = *puVar8;
            *puVar10 = uVar1;
            puVar10[-1] = uVar1;
            uVar21 = uVar21 + 1;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 2;
          } while (uVar21 != uVar6);
        }
        puVar8 = &DAT_0215b888 + (int)local_24 * 0x30;
        puVar10 = local_20;
        for (iVar12 = 0x30; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        puVar8 = &DAT_0215b888 + (int)local_24 * 0x30;
        puVar10 = &DAT_0215c548 + (int)local_24 * 0x60;
        for (iVar12 = 0x30; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        local_24 = (uint *)((int)local_24 + 1);
        local_20 = local_20 + 0x60;
      } while (local_24 < DAT_0215dee0);
    }
  }
  if (((DAT_0215af20 != 1) && (DAT_0215af20 != 5)) && (DAT_0214f5cc != 0)) {
    uVar6 = FUN_004f66c8();
    if (2 < uVar6) {
      pcVar25 = "cabac_init_idc overflow\n";
LAB_004fa3ae:
      FUN_012fba88(DAT_0214eaa0,0x10,pcVar25);
      return 0xffffffff;
    }
    _DAT_021682d4 = uVar6;
  }
  iVar16 = DAT_0214f5ec;
  uVar6 = DAT_0214ebc0;
  iVar12 = DAT_0214ebb8;
  _DAT_021682ec = 0;
  uVar1 = *(undefined4 *)(DAT_0214ebb8 + (DAT_0214ebc0 >> 3));
  uVar4 = (ushort)uVar1;
  uVar11 = (ushort)((uint)uVar1 >> 0x10);
  uVar21 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) << ((byte)DAT_0214ebc0 & 7);
  if (uVar21 < 0x8000000) {
    iVar13 = FUN_01311560(uVar21);
    uVar6 = (uVar6 + 0x1f) - iVar13;
    uVar1 = *(undefined4 *)(iVar12 + (uVar6 >> 3));
    uVar4 = (ushort)uVar1;
    uVar11 = (ushort)((uint)uVar1 >> 0x10);
    uVar21 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar11 << 8 | uVar11 >> 8) << ((byte)uVar6 & 7)
                   ) >> ((byte)iVar13 & 0x1f);
    DAT_0214ebc0 = (uVar6 - iVar13) + 0x20;
    uVar6 = uVar21 & 1;
    iVar12 = (uVar21 >> 1 ^ -uVar6) + uVar6;
  }
  else {
    DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar21 >> 0x17] + DAT_0214ebc0;
    iVar12 = (int)(char)(&DAT_01e57ae0)[uVar21 >> 0x17];
  }
  uVar6 = iVar12 + iVar16;
  if (0x33 < uVar6) {
    pcVar25 = "QP %u out of range\n";
    goto LAB_004fabaf;
  }
  _DAT_0214ebfc = (uint)(byte)(&DAT_0214f6ec)[uVar6 & 0xff];
  _DAT_0214ec00 = (uint)(byte)(&DAT_0214f7ec)[uVar6 & 0xff];
  _DAT_0214eba8 = uVar6;
  if (DAT_0215af20 == 6) {
    DAT_0214ebc0 = DAT_0214ebc0 + 1;
LAB_004f9d2d:
    FUN_004f6748();
  }
  else if (DAT_0215af20 - 5 < 2) goto LAB_004f9d2d;
  _DAT_0215dc88 = 1;
  _DAT_0215dc8c = 0;
  _DAT_0215dc90 = 0;
  if (DAT_0214f5fc != 0) {
    uVar6 = FUN_004f66c8();
    if (2 < uVar6) {
      pcVar25 = "deblocking_filter_idc %u out of range\n";
LAB_004fabaf:
      FUN_012fba88(DAT_0214eaa0,0x10,pcVar25,uVar6);
      return 0xffffffff;
    }
    _DAT_0215dc88 = uVar6;
    if ((uVar6 == 2) || (_DAT_0215dc88 = uVar6 ^ 1, _DAT_0215dc88 != 0)) {
      _DAT_0215dc8c = FUN_004f6748();
      _DAT_0215dc8c = _DAT_0215dc8c << 1;
      _DAT_0215dc90 = FUN_004f6748();
      _DAT_0215dc90 = _DAT_0215dc90 << 1;
    }
  }
  _DAT_0216848c = uVar5;
  DAT_02168480 = DAT_02168480 + 1;
  _DAT_0215af14 = DAT_02168480;
  _DAT_0214ed94 = -(uint)((DAT_0214eaa4 & 0x4000) == 0) & 0x10;
  _DAT_0214ed90 = _DAT_0214ed94;
  if ((DAT_0215af28 != 0) || (DAT_0214ebd0 != 3)) {
    _DAT_0214ed94 = 0;
  }
  DAT_01a94044 = DAT_0214ebc0;
  return 0;
}


