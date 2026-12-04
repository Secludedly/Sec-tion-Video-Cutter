/* FUN_005002d0 @ 005002d0  depth=1 */

/* WARNING: Removing unreachable block (ram,0x00500c62) */
/* WARNING: Removing unreachable block (ram,0x00500c72) */
/* WARNING: Removing unreachable block (ram,0x00500c81) */
/* WARNING: Removing unreachable block (ram,0x00500c78) */
/* WARNING: Removing unreachable block (ram,0x0050121b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005002d0(undefined1 *param_1,size_t param_2,int param_3,int param_4,FILE *param_5)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar7;
  byte *pbVar5;
  uint *puVar6;
  int iVar8;
  int iVar9;
  int iVar10;
  size_t sVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  int iVar16;
  byte bVar17;
  undefined4 *puVar18;
  undefined1 *puVar19;
  uint *puVar20;
  int iVar21;
  byte *pbVar22;
  undefined *puVar23;
  int local_60;
  byte *local_4c;
  byte local_48;
  int local_44;
  uint local_40;
  undefined4 local_24;
  undefined4 local_20;
  
  FUN_005d5820(param_5);
  local_60 = DAT_0214ea0c;
  if (DAT_0214ea0c == 0) {
    puVar14 = param_1;
    puVar23 = PTR_DAT_01a94b80;
    for (sVar11 = param_2; sVar11 != 0; sVar11 = sVar11 - 1) {
      *puVar23 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar23 = puVar23 + 1;
    }
    _DAT_0214ea14 = param_3;
    DAT_0214ea0c = param_4;
    puVar14 = PTR_DAT_01a94b80 + param_3;
    puVar19 = &DAT_02805da0;
    for (; param_4 != 0; param_4 = param_4 + -1) {
      *puVar19 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar19 = puVar19 + 1;
    }
    iVar9 = fgetpos(param_5,(fpos_t *)&local_24);
    if (iVar9 != 0) {
      local_24 = 0xffffffff;
      local_20 = 0xffffffff;
    }
    DAT_01a94b88 = local_24;
    DAT_01a94b8c = local_20;
    fwrite(param_1,1,param_2,param_5);
    return;
  }
  iVar9 = DAT_0214ea10;
  if (DAT_0214ea10 == 0) {
    puVar14 = param_1;
    puVar23 = PTR_DAT_01a94b84;
    for (sVar11 = param_2; sVar11 != 0; sVar11 = sVar11 - 1) {
      *puVar23 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar23 = puVar23 + 1;
    }
    DAT_0214ea18 = param_3;
    DAT_0214ea10 = param_4;
    local_60 = DAT_0214ea0c;
    puVar14 = PTR_DAT_01a94b84 + param_3;
    puVar19 = &DAT_02805da0 + DAT_0214ea0c;
    for (iVar9 = param_4; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar19 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar19 = puVar19 + 1;
    }
    iVar9 = param_4;
  }
  puVar13 = (undefined4 *)&DAT_02805da0;
  puVar18 = &DAT_02805f40;
  for (iVar8 = 0x66; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar18 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar18 = puVar18 + 1;
  }
  DAT_0214ea08 = 0;
  local_40 = 0xffffffff;
  local_44 = 0;
  local_4c = (byte *)&DAT_02805f40;
  iVar8 = iVar9 + local_60 + -1;
LAB_00500348:
  if (local_44 <= local_60 + 2) {
    do {
      uVar12 = local_40 << 8;
      bVar2 = (&DAT_02805da0)[local_44];
      uVar4 = (uint)bVar2;
      local_40 = uVar4 | uVar12;
      switch(uVar4 & 0xffffff9f | uVar12) {
      case 0x101:
      case 0x102:
        goto switchD_00500371_caseD_101;
      case 0x105:
        bVar2 = (&DAT_02805da1)[local_44];
        bVar17 = bVar2 & 0x80;
        if (((bVar2 & 0x80) == 0) || (DAT_01a94b7c == -1)) goto joined_r0x00500a45;
        goto joined_r0x005010f9;
      case 0x107:
        if (local_40 == 0x107) goto switchD_00500371_caseD_103;
        DAT_0214ebb8 = &DAT_02805da1 + local_44;
        iVar10 = iVar8 - local_44;
        if (iVar10 == 0) {
          _DAT_0214ebc4 = 0;
LAB_00500e87:
          _DAT_0214ebc8 = _DAT_0214ebc4 + 8;
          _DAT_0214ebbc = DAT_0214ebb8 + ((int)(_DAT_0214ebc4 + 7) >> 3);
        }
        else {
          bVar2 = (&DAT_02805da0)[iVar10 + local_44];
          if ((bVar2 & 1) == 0) {
            if ((bVar2 & 2) == 0) {
              if ((bVar2 & 4) == 0) {
                if ((bVar2 & 8) == 0) {
                  if ((bVar2 & 0x10) == 0) {
                    if ((bVar2 & 0x20) == 0) {
                      if (((int)(uint)bVar2 >> 6 & 1U) == 0) {
                        _DAT_0214ebc4 = ~-(uint)(((int)(uint)bVar2 >> 6 & 2U) == 0) & 8;
                      }
                      else {
                        _DAT_0214ebc4 = 7;
                      }
                    }
                    else {
                      _DAT_0214ebc4 = 6;
                    }
                  }
                  else {
                    _DAT_0214ebc4 = 5;
                  }
                }
                else {
                  _DAT_0214ebc4 = 4;
                }
              }
              else {
                _DAT_0214ebc4 = 3;
              }
            }
            else {
              _DAT_0214ebc4 = 2;
            }
          }
          else {
            _DAT_0214ebc4 = 1;
          }
          _DAT_0214ebc4 = iVar10 * 8 - _DAT_0214ebc4;
          if (_DAT_0214ebc4 < 0x7ffffdff) goto LAB_00500e87;
          _DAT_0214ebbc = (byte *)0x0;
          _DAT_0214ebc8 = 8;
          _DAT_0214ebc4 = 0;
          DAT_0214ebb8 = (byte *)0x0;
        }
        DAT_0214ebc0 = 0;
        FUN_004fbc50();
        bVar2 = (&DAT_02805da0)[local_44];
        goto LAB_0050037c;
      case 0x108:
        if (local_40 != 0x108) {
          DAT_0214ebb8 = &DAT_02805da1 + local_44;
          iVar10 = iVar8 - local_44;
          if (iVar10 == 0) {
            _DAT_0214ebc4 = 0;
LAB_00500e74:
            _DAT_0214ebc8 = _DAT_0214ebc4 + 8;
            _DAT_0214ebbc = DAT_0214ebb8 + ((int)(_DAT_0214ebc4 + 7) >> 3);
          }
          else {
            bVar2 = (&DAT_02805da0)[iVar10 + local_44];
            if ((bVar2 & 1) == 0) {
              if ((bVar2 & 2) == 0) {
                if ((bVar2 & 4) == 0) {
                  if ((bVar2 & 8) == 0) {
                    if ((bVar2 & 0x10) == 0) {
                      if ((bVar2 & 0x20) == 0) {
                        if (((int)(uint)bVar2 >> 6 & 1U) == 0) {
                          _DAT_0214ebc4 = ~-(uint)(((int)(uint)bVar2 >> 6 & 2U) == 0) & 8;
                        }
                        else {
                          _DAT_0214ebc4 = 7;
                        }
                      }
                      else {
                        _DAT_0214ebc4 = 6;
                      }
                    }
                    else {
                      _DAT_0214ebc4 = 5;
                    }
                  }
                  else {
                    _DAT_0214ebc4 = 4;
                  }
                }
                else {
                  _DAT_0214ebc4 = 3;
                }
              }
              else {
                _DAT_0214ebc4 = 2;
              }
            }
            else {
              _DAT_0214ebc4 = 1;
            }
            _DAT_0214ebc4 = iVar10 * 8 - _DAT_0214ebc4;
            if (_DAT_0214ebc4 < 0x7ffffdff) goto LAB_00500e74;
            _DAT_0214ebbc = (byte *)0x0;
            _DAT_0214ebc8 = 8;
            _DAT_0214ebc4 = 0;
            DAT_0214ebb8 = (byte *)0x0;
          }
          DAT_0214ebc0 = 0;
          uVar4 = FUN_004f66c8();
          if (uVar4 < 0x100) {
            puVar6 = *(uint **)(&DAT_0214f1c8 + uVar4 * 4);
            if (puVar6 == (uint *)0x0) {
              puVar6 = (uint *)FUN_012fe54c(0x328);
              *(uint **)(&DAT_0214f1c8 + uVar4 * 4) = puVar6;
              if (puVar6 == (uint *)0x0) {
                FUN_012fba88(DAT_0214eaa0,0x10,"cannot allocate memory for %s\n",&DAT_01c08242);
                puVar6 = *(uint **)(&DAT_0214f1c8 + uVar4 * 4);
              }
            }
            DAT_0214ea98 = puVar6;
            if (puVar6 == (uint *)0x0) {
LAB_00500a16:
              bVar2 = (&DAT_02805da0)[local_44];
            }
            else {
              uVar4 = FUN_004f66c8();
              if ((uVar4 < 0x20) && (*(int *)(&DAT_0214eda8 + uVar4 * 4) != 0)) {
                *puVar6 = uVar4;
                pbVar5 = DAT_0214ebb8;
                bVar2 = DAT_0214ebb8[DAT_0214ebc0 >> 3];
                local_48 = (byte)DAT_0214ebc0 & 7;
                uVar4 = DAT_0214ebc0 + 1;
                puVar6[1] = ((uint)bVar2 << local_48) >> 7 & 1;
                DAT_0214ebc0 = DAT_0214ebc0 + 2;
                puVar6[2] = (uint)(CONCAT31((int3)(((uint)bVar2 << local_48) >> 8),
                                            pbVar5[uVar4 >> 3]) << ((byte)uVar4 & 7)) >> 7 & 1;
                iVar10 = FUN_004f66c8();
                puVar6[3] = iVar10 + 1U;
                if (1 < (int)(iVar10 + 1U)) {
                  uVar4 = FUN_004f66c8();
                  puVar6[4] = uVar4;
                  FUN_012fba88(DAT_0214eaa0,0x10,"FMO not supported\n");
                }
                iVar10 = FUN_004f66c8();
                puVar6[5] = iVar10 + 1;
                uVar12 = FUN_004f66c8();
                puVar6[6] = uVar12 + 1;
                uVar4 = DAT_0214ebc0;
                pbVar5 = DAT_0214ebb8;
                if ((puVar6[5] - 1 < 0x20) && (uVar12 < 0x20)) {
                  uVar12 = DAT_0214ebc0 + 1;
                  puVar6[7] = (uint)((byte)(DAT_0214ebb8[DAT_0214ebc0 >> 3] <<
                                           ((byte)DAT_0214ebc0 & 7)) >> 7);
                  uVar3 = (ushort)*(undefined4 *)(pbVar5 + (uVar12 >> 3));
                  uVar7 = (ushort)((uint)*(undefined4 *)(pbVar5 + (uVar12 >> 3)) >> 0x10);
                  uVar1 = DAT_0214ebc0 + 3;
                  DAT_0214ebc0 = uVar1;
                  puVar6[8] = (uint)(CONCAT22(uVar3 << 8 | uVar3 >> 8,uVar7 << 8 | uVar7 >> 8) <<
                                    ((byte)uVar12 & 7)) >> 0x1e;
                  uVar3 = (ushort)*(undefined4 *)(pbVar5 + (uVar1 >> 3));
                  uVar7 = (ushort)((uint)*(undefined4 *)(pbVar5 + (uVar1 >> 3)) >> 0x10);
                  uVar12 = CONCAT22(uVar3 << 8 | uVar3 >> 8,uVar7 << 8 | uVar7 >> 8) <<
                           ((byte)uVar1 & 7);
                  if (uVar12 < 0x8000000) {
                    iVar10 = FUN_01311560(uVar12);
                    uVar12 = (uVar4 + 0x22) - iVar10;
                    uVar3 = (ushort)*(undefined4 *)(pbVar5 + (uVar12 >> 3));
                    uVar7 = (ushort)((uint)*(undefined4 *)(pbVar5 + (uVar12 >> 3)) >> 0x10);
                    uVar4 = (uint)(CONCAT22(uVar3 << 8 | uVar3 >> 8,uVar7 << 8 | uVar7 >> 8) <<
                                  ((byte)uVar12 & 7)) >> ((byte)iVar10 & 0x1f);
                    DAT_0214ebc0 = (uVar12 - iVar10) + 0x20;
                    uVar12 = uVar4 & 1;
                    iVar10 = (uVar4 >> 1 ^ -uVar12) + uVar12;
                  }
                  else {
                    DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar12 >> 0x17] + uVar1;
                    iVar10 = (int)(char)(&DAT_01e57ae0)[uVar12 >> 0x17];
                  }
                  puVar6[9] = iVar10 + 0x1a;
                  uVar4 = DAT_0214ebc0;
                  uVar3 = (ushort)*(undefined4 *)(pbVar5 + (DAT_0214ebc0 >> 3));
                  uVar7 = (ushort)((uint)*(undefined4 *)(pbVar5 + (DAT_0214ebc0 >> 3)) >> 0x10);
                  uVar12 = CONCAT22(uVar3 << 8 | uVar3 >> 8,uVar7 << 8 | uVar7 >> 8) <<
                           ((byte)DAT_0214ebc0 & 7);
                  if (uVar12 < 0x8000000) {
                    iVar10 = FUN_01311560(uVar12);
                    uVar12 = (uVar4 + 0x1f) - iVar10;
                    uVar3 = (ushort)*(undefined4 *)(pbVar5 + (uVar12 >> 3));
                    uVar7 = (ushort)((uint)*(undefined4 *)(pbVar5 + (uVar12 >> 3)) >> 0x10);
                    uVar4 = (uint)(CONCAT22(uVar3 << 8 | uVar3 >> 8,uVar7 << 8 | uVar7 >> 8) <<
                                  ((byte)uVar12 & 7)) >> ((byte)iVar10 & 0x1f);
                    DAT_0214ebc0 = (uVar12 - iVar10) + 0x20;
                    uVar12 = uVar4 & 1;
                    iVar10 = (uVar4 >> 1 ^ -uVar12) + uVar12;
                  }
                  else {
                    DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar12 >> 0x17] + DAT_0214ebc0;
                    iVar10 = (int)(char)(&DAT_01e57ae0)[uVar12 >> 0x17];
                  }
                  puVar6[10] = iVar10 + 0x1a;
                  uVar4 = DAT_0214ebc0;
                  uVar3 = (ushort)*(undefined4 *)(pbVar5 + (DAT_0214ebc0 >> 3));
                  uVar7 = (ushort)((uint)*(undefined4 *)(pbVar5 + (DAT_0214ebc0 >> 3)) >> 0x10);
                  uVar12 = CONCAT22(uVar3 << 8 | uVar3 >> 8,uVar7 << 8 | uVar7 >> 8) <<
                           ((byte)DAT_0214ebc0 & 7);
                  if (uVar12 < 0x8000000) {
                    iVar10 = FUN_01311560(uVar12);
                    uVar4 = (uVar4 + 0x1f) - iVar10;
                    uVar3 = (ushort)*(undefined4 *)(pbVar5 + (uVar4 >> 3));
                    uVar7 = (ushort)((uint)*(undefined4 *)(pbVar5 + (uVar4 >> 3)) >> 0x10);
                    uVar12 = (uint)(CONCAT22(uVar3 << 8 | uVar3 >> 8,uVar7 << 8 | uVar7 >> 8) <<
                                   ((byte)uVar4 & 7)) >> ((byte)iVar10 & 0x1f);
                    DAT_0214ebc0 = (uVar4 - iVar10) + 0x20;
                    uVar4 = uVar12 & 1;
                    uVar4 = (uVar12 >> 1 ^ -uVar4) + uVar4;
                  }
                  else {
                    DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar12 >> 0x17] + DAT_0214ebc0;
                    uVar4 = (uint)(char)(&DAT_01e57ae0)[uVar12 >> 0x17];
                  }
                  puVar6[0xb] = uVar4;
                  puVar6[0xd] = (uint)((byte)(pbVar5[DAT_0214ebc0 >> 3] << ((byte)DAT_0214ebc0 & 7))
                                      >> 7);
                  uVar4 = DAT_0214ebc0 + 2;
                  puVar6[0xe] = (uint)((byte)(pbVar5[DAT_0214ebc0 + 1 >> 3] <<
                                             ((byte)(DAT_0214ebc0 + 1) & 7)) >> 7);
                  DAT_0214ebc0 = DAT_0214ebc0 + 3;
                  puVar6[0xf] = (uint)((byte)(pbVar5[uVar4 >> 3] << ((byte)uVar4 & 7)) >> 7);
                  puVar6[0x10] = 0;
                  _DAT_0215af10 = 0xffffffff;
                  puVar20 = puVar6 + 0x11;
                  for (iVar10 = 0x60; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(undefined1 *)puVar20 = 0x10;
                    puVar20 = (uint *)((int)puVar20 + 1);
                  }
                  puVar6 = puVar6 + 0x29;
                  for (iVar10 = 0x80; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(undefined1 *)puVar6 = 0x10;
                    puVar6 = (uint *)((int)puVar6 + 1);
                  }
                  goto LAB_00500a16;
                }
                FUN_012fba88(DAT_0214eaa0,0x10,"reference overflow (pps)\n");
                puVar6[6] = 1;
                puVar6[5] = 1;
                bVar2 = (&DAT_02805da0)[local_44];
              }
              else {
                FUN_012fba88(DAT_0214eaa0,0x10,"sps_id out of range\n");
                bVar2 = (&DAT_02805da0)[local_44];
              }
            }
          }
          else {
            FUN_012fba88(DAT_0214eaa0,0x10,"%s_id (%d) out of range\n",&DAT_01c08242,uVar4);
            DAT_0214ea98 = (uint *)0x0;
            bVar2 = (&DAT_02805da0)[local_44];
          }
          goto LAB_0050037c;
        }
      default:
switchD_00500371_caseD_103:
LAB_0050037c:
        local_44 = local_44 + 1;
        *local_4c = bVar2;
        local_4c = local_4c + 1;
        if (local_60 + 2 < local_44) goto LAB_0050038d;
      }
    } while( true );
  }
LAB_0050038d:
  DAT_0214ea08 = 1;
  goto joined_r0x005010f9;
switchD_00500371_caseD_101:
  bVar2 = (&DAT_02805da1)[local_44];
  bVar17 = 0;
joined_r0x00500a45:
  if ((char)bVar2 < '\0') {
    DAT_0214ebd8 = (int)(uVar4 & 0x7f) >> 5;
    DAT_0214ebdc = uVar4 & 0x1f;
  }
  DAT_01a94030 = 0xffffffff;
  DAT_01a94034 = 0xffffffff;
  DAT_01a94038 = 0xffffffff;
  _DAT_01a9403c = 0xffffffff;
  DAT_01a94040 = 0xffffffff;
  DAT_01a94044 = 0xffffffff;
  DAT_01a94b78 = 0xffffffff;
  pbVar5 = &DAT_02805da1 + local_44;
  iVar10 = iVar8 - local_44;
  if (iVar10 == 0) {
    _DAT_0214ebc4 = 0;
LAB_00500d06:
    _DAT_0214ebc8 = _DAT_0214ebc4 + 8;
    _DAT_0214ebbc = pbVar5 + ((int)(_DAT_0214ebc4 + 7) >> 3);
    DAT_0214ebb8 = pbVar5;
  }
  else {
    bVar2 = (&DAT_02805da0)[iVar10 + local_44];
    if ((bVar2 & 1) == 0) {
      if ((bVar2 & 2) == 0) {
        if ((bVar2 & 4) == 0) {
          if ((bVar2 & 8) == 0) {
            if ((bVar2 & 0x10) == 0) {
              if ((bVar2 & 0x20) == 0) {
                if (((int)(uint)bVar2 >> 6 & 1U) == 0) {
                  _DAT_0214ebc4 = ~-(uint)(((int)(uint)bVar2 >> 6 & 2U) == 0) & 8;
                }
                else {
                  _DAT_0214ebc4 = 7;
                }
              }
              else {
                _DAT_0214ebc4 = 6;
              }
            }
            else {
              _DAT_0214ebc4 = 5;
            }
          }
          else {
            _DAT_0214ebc4 = 4;
          }
        }
        else {
          _DAT_0214ebc4 = 3;
        }
      }
      else {
        _DAT_0214ebc4 = 2;
      }
    }
    else {
      _DAT_0214ebc4 = 1;
    }
    _DAT_0214ebc4 = iVar10 * 8 - _DAT_0214ebc4;
    if (_DAT_0214ebc4 < 0x7ffffdff) goto LAB_00500d06;
    _DAT_0214ebbc = (byte *)0x0;
    _DAT_0214ebc8 = 8;
    _DAT_0214ebc4 = 0;
    DAT_0214ebb8 = (byte *)0x0;
  }
  DAT_0214ebc0 = 0;
  FUN_004f8d20();
  iVar10 = DAT_0214ee7c;
  if (DAT_01a94b78 == 0xffffffff) {
    puts("-1 == poc_lsb_bit_index");
joined_r0x005010f9:
    if (local_44 < local_60) {
      pbVar5 = &DAT_02805da0 + local_44;
      for (local_60 = local_60 - local_44; local_60 != 0; local_60 = local_60 + -1) {
        *local_4c = *pbVar5;
        pbVar5 = pbVar5 + 1;
        local_4c = local_4c + 1;
      }
    }
    puVar13 = &DAT_02805f40;
    puVar14 = PTR_DAT_01a94b80 + _DAT_0214ea14;
    for (iVar9 = DAT_0214ea0c; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar14 = *(undefined1 *)puVar13;
      puVar13 = (undefined4 *)((int)puVar13 + 1);
      puVar14 = puVar14 + 1;
    }
    iVar9 = fgetpos(param_5,(fpos_t *)&local_24);
    if (iVar9 == 0) {
      DAT_02806c80 = local_24;
      DAT_02806c84 = local_20;
    }
    else {
      DAT_02806c80 = 0xffffffff;
      DAT_02806c84 = 0xffffffff;
    }
    FUN_0198afe0(param_5,DAT_01a94b88,DAT_01a94b8c,0);
    fwrite(PTR_DAT_01a94b80,1,param_2,param_5);
    FUN_0198afe0(param_5,DAT_02806c80,DAT_02806c84,0);
    puVar14 = (undefined1 *)((int)&DAT_02805f40 + DAT_0214ea0c);
    puVar19 = &DAT_02805da0;
    for (iVar9 = DAT_0214ea10; puVar23 = PTR_DAT_01a94b84, iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar19 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar19 = puVar19 + 1;
    }
    PTR_DAT_01a94b84 = PTR_DAT_01a94b80;
    PTR_DAT_01a94b80 = puVar23;
    _DAT_0214ea14 = DAT_0214ea18;
    DAT_0214ea0c = DAT_0214ea10;
    DAT_0214ea18 = 0;
    DAT_0214ea10 = 0;
    iVar9 = fgetpos(param_5,(fpos_t *)&local_24);
    if (iVar9 != 0) {
      local_24 = 0xffffffff;
      local_20 = 0xffffffff;
    }
    DAT_01a94b88 = local_24;
    DAT_01a94b8c = local_20;
    fwrite(param_1,1,param_2,param_5);
    return;
  }
  if (DAT_0214ee78 != 0) {
    puts("unsupported poc type");
    goto joined_r0x005010f9;
  }
  if (DAT_0215af44 < 0) {
    puts("0 > cur_poc 1");
    goto joined_r0x005010f9;
  }
  if (DAT_01a94b7c == -1) {
    if ((bVar17 == 0) || (DAT_0215af44 == 0)) goto joined_r0x005010f9;
    DAT_01a94b7c = DAT_0215af44;
  }
  local_48 = (byte)DAT_0214ee7c;
  iVar21 = 1 << (local_48 & 0x1f);
  if (((iVar21 + DAT_0215af44) - DAT_01a94b7c) % iVar21 < 0) {
    puts("0 > cur_poc 2");
    goto joined_r0x005010f9;
  }
  *local_4c = (&DAT_02805da0)[local_44];
  uVar4 = DAT_01a94b78;
  if ((int)DAT_01a94b78 < 0) {
    uVar4 = DAT_01a94b78 + 7;
  }
  pbVar15 = pbVar5;
  pbVar22 = local_4c + 1;
  for (iVar21 = (int)uVar4 >> 3; iVar21 != 0; iVar21 = iVar21 + -1) {
    *pbVar22 = *pbVar15;
    pbVar15 = pbVar15 + 1;
    pbVar22 = pbVar22 + 1;
  }
  uVar4 = DAT_01a94b78;
  if ((int)DAT_01a94b78 < 0) {
    uVar4 = DAT_01a94b78 + 7;
  }
  iVar16 = (int)uVar4 >> 3;
  local_44 = local_44 + 1 + iVar16;
  iVar21 = (iVar9 + local_60) - local_44;
  if ((iVar21 < 0) || (iVar21 != 0)) {
    bVar2 = pbVar5[iVar21 + iVar16 + -1];
    if ((bVar2 & 1) == 0) {
      if ((bVar2 & 2) == 0) {
        if ((bVar2 & 4) == 0) {
          if ((bVar2 & 8) == 0) {
            if ((bVar2 & 0x10) == 0) {
              if ((bVar2 & 0x20) == 0) {
                if (((int)(uint)bVar2 >> 6 & 1U) == 0) {
                  uVar4 = ~-(uint)(((int)(uint)bVar2 >> 6 & 2U) == 0) & 8;
                }
                else {
                  uVar4 = 7;
                }
              }
              else {
                uVar4 = 6;
              }
            }
            else {
              uVar4 = 5;
            }
          }
          else {
            uVar4 = 4;
          }
        }
        else {
          uVar4 = 3;
        }
      }
      else {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 1;
    }
    if (iVar21 * 8 - uVar4 < 0x7ffffdff) goto LAB_00500c11;
    if ((int)DAT_01a94b78 < 0) goto LAB_00500db6;
LAB_00500c22:
    if ((DAT_01a94b78 & 0x80000007) == 0) goto LAB_00500c2f;
  }
  else {
LAB_00500c11:
    if (-1 < (int)DAT_01a94b78) goto LAB_00500c22;
LAB_00500db6:
    if (((DAT_01a94b78 & 0x80000007) - 1 | 0xfffffff8) == 0xffffffff) goto LAB_00500c2f;
  }
  FUN_004f630c();
LAB_00500c2f:
  FUN_004f630c();
  uVar12 = iVar10 + DAT_01a94b78;
  uVar4 = uVar12 & 0x80000007;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
  }
  if (uVar4 != 0) {
    FUN_004f630c();
    uVar12 = iVar10 + DAT_01a94b78;
  }
  iVar10 = uVar12 + 7;
  if (iVar10 < 0) {
    iVar10 = uVar12 + 0xe;
  }
  local_44 = (iVar10 >> 3) + local_44;
  local_4c = local_4c + 1 + (iVar10 >> 3) + iVar16;
  goto LAB_00500348;
}


