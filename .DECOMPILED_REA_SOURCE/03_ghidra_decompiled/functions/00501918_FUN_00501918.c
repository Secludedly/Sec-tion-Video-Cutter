/* FUN_00501918 @ 00501918  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00501918(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar8;
  uint uVar7;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  
  if (param_2 == 0) {
    _DAT_0214ebc4 = 0;
LAB_00501c4a:
    if (param_1 == 0) {
      _DAT_0214ebbc = 0;
      _DAT_0214ebc8 = 8;
      _DAT_0214ebc4 = 0;
    }
    else {
      _DAT_0214ebc8 = _DAT_0214ebc4 + 8;
      _DAT_0214ebbc = param_1 + ((int)(_DAT_0214ebc4 + 7) >> 3);
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + -1 + param_2);
    if ((bVar1 & 1) == 0) {
      if ((bVar1 & 2) == 0) {
        if ((bVar1 & 4) == 0) {
          if ((bVar1 & 8) == 0) {
            if ((bVar1 & 0x10) == 0) {
              if ((bVar1 & 0x20) == 0) {
                if ((bVar1 & 0x40) == 0) {
                  _DAT_0214ebc4 = -(uint)(bVar1 >> 7) & 8;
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
    _DAT_0214ebc4 = param_2 * 8 - _DAT_0214ebc4;
    if (_DAT_0214ebc4 < 0x7ffffdff) goto LAB_00501c4a;
    _DAT_0214ebbc = 0;
    _DAT_0214ebc8 = 8;
    _DAT_0214ebc4 = 0;
    param_1 = 0;
  }
  DAT_0214ebc0 = 0;
  DAT_0214ebb8 = param_1;
  FUN_004f66c8();
  if (DAT_0214ebd4 == 0) {
    DAT_0214eba4 = (undefined4 *)0x0;
  }
  uVar6 = FUN_004f66c8();
  if (uVar6 < 10) {
    bVar3 = 4 < uVar6;
    if (bVar3) {
      uVar6 = uVar6 - 5;
    }
    _DAT_0215af24 = (uint)bVar3;
    _DAT_0214ebac = (uint)(byte)(&DAT_01c09240)[uVar6];
    DAT_0215af20 = _DAT_0214ebac;
    uVar6 = FUN_004f66c8();
    if (uVar6 < 0x100) {
      if (*(undefined4 **)(&DAT_0214f1c8 + uVar6 * 4) == (undefined4 *)0x0) {
        FUN_012fba88(DAT_0214eaa0,0x10,"non existing PPS referenced\n");
      }
      else {
        puVar10 = *(undefined4 **)(&DAT_0214f1c8 + uVar6 * 4);
        puVar11 = &DAT_0214f5c8;
        for (iVar9 = 0xca; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        if (*(undefined4 **)(&DAT_0214eda8 + DAT_0214f5c8 * 4) == (undefined4 *)0x0) {
          FUN_012fba88(DAT_0214eaa0,0x10,"non existing SPS referenced\n");
        }
        else {
          puVar10 = *(undefined4 **)(&DAT_0214eda8 + DAT_0214f5c8 * 4);
          puVar11 = &DAT_0214ee28;
          for (iVar9 = 0xe8; iVar4 = DAT_0214ebd0, iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          uVar2 = *(undefined4 *)(DAT_0214ebb8 + (DAT_0214ebc0 >> 3));
          uVar5 = (ushort)uVar2;
          uVar8 = (ushort)((uint)uVar2 >> 0x10);
          uVar7 = (uint)(CONCAT22(uVar5 << 8 | uVar5 >> 8,uVar8 << 8 | uVar8 >> 8) <<
                        ((byte)DAT_0214ebc0 & 7)) >> (-(char)DAT_0214ee74 & 0x1fU);
          uVar6 = DAT_0214ee74 + DAT_0214ebc0;
          DAT_0214ebc0 = uVar6;
          DAT_0215af58 = uVar7;
          if ((DAT_0214eea0 == 0) &&
             (DAT_0214ebc0 = uVar6 + 1,
             (char)(*(char *)(DAT_0214ebb8 + (uVar6 >> 3)) << ((byte)uVar6 & 7)) < '\0')) {
            uVar12 = DAT_0214ebc0 >> 3;
            bVar1 = (byte)DAT_0214ebc0;
            DAT_0214ebc0 = uVar6 + 2;
            DAT_0214ebd0 = ((byte)(*(char *)(DAT_0214ebb8 + uVar12) << (bVar1 & 7)) >> 7) + 1;
            if (DAT_0214ebd4 != 0) goto LAB_00501b20;
LAB_00501c81:
            if (DAT_0214eba4 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
              assert("!s->current_picture_ptr","libmpdemux/parse_fac.c",0x73f);
            }
            DAT_0214ebd4 = (uint)(DAT_0214ebd0 != 3);
            DAT_0214eba4 = &DAT_021684c0;
            DAT_021684e4 = DAT_0214ebd8;
            DAT_0216850c = uVar7;
            if (DAT_0214ebdc != 5) goto LAB_00501b71;
LAB_00501cc4:
            FUN_004f66c8();
            iVar9 = DAT_0214ea00;
          }
          else {
            DAT_0214ebd0 = 3;
            if (DAT_0214ebd4 == 0) goto LAB_00501c81;
LAB_00501b20:
            if (DAT_0214eba4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
              assert("s->current_picture_ptr","libmpdemux/parse_fac.c",0x71f);
            }
            if ((DAT_0214ebd0 == 3) || (DAT_0214ebd0 == iVar4)) {
              DAT_0214ebd4 = (uint)(DAT_0214ebd0 != 3);
LAB_00501e59:
              DAT_0214eba4 = &DAT_021684c0;
            }
            else {
              if (((DAT_0214ebd8 != 0) && (DAT_0214eba4[9] != 0)) && (uVar7 != DAT_0214eba4[0x13]))
              {
                DAT_0214ebd4 = 1;
                goto LAB_00501e59;
              }
              DAT_0214ebd4 = 0;
            }
            puVar10 = DAT_0214eba4;
            DAT_0214eba4[9] = DAT_0214ebd8;
            puVar10[0x13] = uVar7;
            if (DAT_0214ebdc == 5) goto LAB_00501cc4;
LAB_00501b71:
            iVar9 = 0;
            if (DAT_0214ea00 != 0) {
              FUN_004f66c8();
              DAT_0214ea00 = 0;
              iVar9 = DAT_0214ea00;
            }
          }
          DAT_0214ea00 = iVar9;
          if (((DAT_0214ee78 == 0) && (DAT_0215af44 = FUN_004f6460(), DAT_0214f5d0 == 1)) &&
             (DAT_0214ebd0 == 3)) {
            DAT_0215af4c = FUN_004f6748();
          }
          if (((DAT_0214ee78 == 1) && (DAT_0214ee80 == 0)) &&
             ((_DAT_0215af50 = FUN_004f6748(), DAT_0214f5d0 == 1 && (DAT_0214ebd0 == 3)))) {
            _DAT_0215af54 = FUN_004f6748();
          }
          FUN_004f67e8();
        }
      }
    }
    else {
      FUN_012fba88(DAT_0214eaa0,0x10,"pps_id out of range\n");
    }
  }
  else {
    FUN_012fba88(DAT_0214eaa0,0x10,"slice type too large (%d) at %d %d\n",DAT_0215af20,DAT_0214ebb0,
                 DAT_0214ebb4);
  }
  iVar9 = DAT_021684bc;
  puVar10 = DAT_0214eba4;
  if (DAT_0214ee78 == 0) {
    if (DAT_0214ebd0 == 3) {
      uVar6 = DAT_0214eba4[0x12];
      goto LAB_00501dfb;
    }
    if (DAT_021684bc == 0) {
      DAT_021684bc = 1;
      uVar6 = DAT_0214eba4[0x12];
      DAT_01a94bc0 = uVar6;
    }
    else {
      if ((DAT_0215af44 & 1) == 0) {
        puts("find : previous second field lost");
        DAT_01a94bc0 = puVar10[0x12];
        uVar6 = DAT_01a94bc0;
        goto LAB_00501d6d;
      }
      DAT_021684bc = 0;
      uVar6 = DAT_01a94bc0;
    }
  }
  else {
    if (DAT_0214ee78 == 2) {
      uVar6 = DAT_0215af58;
    }
    else {
      uVar6 = DAT_0214eba4[0x12];
    }
LAB_00501d6d:
    if (DAT_0214ebd0 == 3) {
LAB_00501dfb:
      param_3[4] = DAT_0215af20;
      param_3[6] = uVar6;
      if ((float)param_3[5] < 0.001) {
        param_3[5] = 0x3d23d70a;
      }
      goto LAB_00501dca;
    }
    iVar9 = 0;
  }
  if (DAT_01a94bbc == -0x7b5) {
    DAT_028058e0 = *param_3;
    DAT_028058e4 = param_3[1];
    _DAT_028058e8 = param_3[2];
    _DAT_028058ec = param_3[3];
    _DAT_028058f0 = DAT_0215af20;
    _DAT_028058f8 = uVar6;
    _DAT_028058fc = param_3[7];
    _DAT_028058f4 = (float)param_3[5];
    DAT_01a94bbc = uVar6;
    return 0;
  }
  if (iVar9 == 0) {
    puts("avc_find_frame : previous second field lost");
    puVar10 = &DAT_028058e0;
    puVar11 = param_3;
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    DAT_021684b8 = DAT_021684b8 + 1;
    DAT_028058e0 = *param_3;
    DAT_028058e4 = param_3[1];
    _DAT_028058e8 = param_3[2];
    _DAT_028058ec = param_3[3];
    _DAT_028058f0 = DAT_0215af20;
    _DAT_028058f8 = uVar6;
    _DAT_028058fc = param_3[7];
    _DAT_028058f4 = (float)param_3[5];
    DAT_01a94bbc = uVar6;
    return 1;
  }
  _DAT_028058f4 = _DAT_028058f4 + (float)param_3[5];
  if (_DAT_028058f4 < 0.001) {
    _DAT_028058f4 = 0.04;
  }
  puVar10 = &DAT_028058e0;
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *param_3 = *puVar10;
    puVar10 = puVar10 + 1;
    param_3 = param_3 + 1;
  }
LAB_00501dca:
  DAT_01a94bbc = 0xfffff84b;
  DAT_021684b8 = DAT_021684b8 + 1;
  return 1;
}


