/* FUN_004fe6d4 @ 004fe6d4  depth=2 */

/* WARNING: Removing unreachable block (ram,0x004ff104) */
/* WARNING: Removing unreachable block (ram,0x004ff114) */
/* WARNING: Removing unreachable block (ram,0x004ff125) */
/* WARNING: Removing unreachable block (ram,0x004ff11c) */
/* WARNING: Removing unreachable block (ram,0x004ff4fe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004fe6d4(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  int local_58;
  byte *local_50;
  uint local_4c;
  uint local_44;
  size_t local_40;
  
  if (param_2 < 1) {
    return param_2;
  }
  local_58 = param_2;
  local_4c = 0xffffffff;
  local_44 = 0;
  iVar8 = param_2 + -1;
  do {
    uVar9 = local_4c << 8;
    pbVar11 = (byte *)(param_1 + local_44);
    bVar2 = *pbVar11;
    uVar6 = (uint)bVar2;
    local_4c = uVar6 | uVar9;
    switch(uVar6 & 0xffffff9f | uVar9) {
    case 0x101:
    case 0x102:
      pbVar5 = (byte *)(param_1 + 1 + local_44);
      if ((char)*pbVar5 < '\0') {
        DAT_0214ebd8 = (int)(uVar6 & 0x7f) >> 5;
        DAT_0214ebdc = uVar6 & 0x1f;
      }
      puts("try to force");
      DAT_01a94030 = -1;
      DAT_01a94034 = 0xffffffff;
      DAT_01a94038 = -1;
      _DAT_01a9403c = 0xffffffff;
      DAT_01a94040 = -1;
      DAT_01a94044 = -1;
      iVar3 = iVar8 - local_44;
      DAT_0214ebb8 = pbVar5;
      if (iVar3 == 0) {
        _DAT_0214ebc8 = 8;
        _DAT_0214ebc4 = 0;
        _DAT_0214ebbc = pbVar5;
      }
      else {
        bVar2 = pbVar5[iVar3 + -1];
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
        _DAT_0214ebc4 = iVar3 * 8 - _DAT_0214ebc4;
        if (_DAT_0214ebc4 < 0x7ffffdff) {
          _DAT_0214ebc8 = _DAT_0214ebc4 + 8;
          _DAT_0214ebbc = pbVar5 + ((int)(_DAT_0214ebc4 + 7) >> 3);
        }
        else {
          _DAT_0214ebc8 = 8;
          _DAT_0214ebc4 = 0;
          DAT_0214ebb8 = (byte *)0x0;
          _DAT_0214ebbc = (byte *)0x0;
        }
      }
      DAT_0214ebc0 = 0;
      FUN_004f8d20();
      if ((DAT_0215af20 != 1) || (DAT_01a94030 != 0)) goto LAB_004fe9bb;
      if (DAT_0214ea04 != 0) {
        if (0 < iVar3) {
          iVar12 = 0;
          uVar6 = 0xffffffff;
LAB_004fec6c:
          uVar9 = uVar6 << 8;
          uVar6 = uVar9 | pbVar5[iVar12];
          switch(uVar9 | pbVar5[iVar12] & 0xffffff9f) {
          case 0x101:
          case 0x102:
          case 0x105:
          case 0x106:
          case 0x109:
            break;
          default:
            goto switchD_004fec89_caseD_103;
          case 0x107:
            if (uVar6 == 0x107) goto switchD_004fec89_caseD_103;
            break;
          case 0x108:
            if (uVar6 == 0x108) goto switchD_004fec89_caseD_103;
          }
          iVar12 = iVar12 + -3;
          if (-1 < iVar12) goto LAB_004fed31;
        }
LAB_004fed2e:
        iVar12 = iVar3;
LAB_004fed31:
        iVar12 = iVar12 + local_44;
        if (iVar12 <= (int)local_44) goto LAB_004fe9bb;
        bVar2 = *(byte *)(param_1 + iVar12);
        while (bVar2 == 0) {
          iVar12 = iVar12 + -1;
          if (iVar12 <= (int)local_44) goto LAB_004fe9bb;
          bVar2 = *(byte *)(param_1 + iVar12);
        }
        if ((bVar2 & 1) == 0) {
          if ((bVar2 & 2) == 0) {
            if ((bVar2 & 4) == 0) {
              if ((bVar2 & 8) == 0) {
                if ((bVar2 & 0x10) == 0) {
                  if ((bVar2 & 0x20) == 0) {
                    if ((bVar2 >> 6 & 1) == 0) {
                      iVar3 = ~-(uint)((bVar2 >> 6 & 2) == 0) + 8;
                    }
                    else {
                      iVar3 = 6;
                    }
                  }
                  else {
                    iVar3 = 5;
                  }
                }
                else {
                  iVar3 = 4;
                }
              }
              else {
                iVar3 = 3;
              }
            }
            else {
              iVar3 = 2;
            }
          }
          else {
            iVar3 = 1;
          }
        }
        else {
          iVar3 = 0;
        }
        iVar3 = ((~local_44 + iVar12) * 8 + 8) - iVar3;
        if (iVar3 <= DAT_01a94044) goto LAB_004fe9bb;
        DAT_01a94044 = iVar3;
      }
      puts("do force");
      *param_3 = *pbVar11 & 0xe0 | 5;
      uVar6 = DAT_01a94034;
      if ((int)DAT_01a94034 < 0) {
        uVar6 = DAT_01a94034 + 7;
      }
      pbVar11 = param_3 + 1;
      for (iVar3 = (int)uVar6 >> 3; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pbVar11 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        pbVar11 = pbVar11 + 1;
      }
      uVar6 = DAT_01a94034;
      if ((int)DAT_01a94034 < 0) {
        uVar6 = DAT_01a94034 + 7;
      }
      uVar9 = DAT_01a94034 & 0x80000007;
      if ((int)uVar9 < 0) {
        uVar9 = ((DAT_01a94034 & 0x80000007) - 1 | 0xfffffff8) + 1;
      }
      if (0 < (int)uVar9) {
        iVar3 = 0;
        do {
          while( true ) {
            iVar3 = iVar3 + 1;
            FUN_004f630c();
            uVar9 = DAT_01a94034 & 0x80000007;
            if (-1 < (int)uVar9) break;
            if ((int)((uVar9 - 1 | 0xfffffff8) + 1) <= iVar3) goto LAB_004feebd;
          }
        } while (iVar3 < (int)uVar9);
      }
LAB_004feebd:
      FUN_004f630c();
      uVar10 = DAT_01a94038 - DAT_01a94034;
      uVar9 = uVar10;
      if ((int)uVar10 < 0) {
        uVar9 = uVar10 + 7;
      }
      if (0 < (int)uVar9 >> 3) {
        iVar3 = 0;
        do {
          FUN_004f630c();
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)uVar9 >> 3);
      }
      local_40 = uVar10 & 0x80000007;
      if ((int)local_40 < 0) {
        local_40 = (local_40 - 1 | 0xfffffff8) + 1;
      }
      if (0 < (int)local_40) {
        iVar3 = 0;
        do {
          FUN_004f630c();
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)local_40);
      }
      FUN_004f630c();
      iVar3 = DAT_01a94040 - DAT_01a94038;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 7;
      }
      if (0 < iVar3 >> 3) {
        iVar12 = 0;
        do {
          iVar12 = iVar12 + 1;
        } while (iVar12 != iVar3 >> 3);
      }
      uVar10 = DAT_01a94044 - DAT_01a94040;
      uVar9 = uVar10;
      if ((int)uVar10 < 0) {
        uVar9 = uVar10 + 7;
      }
      if (0 < (int)uVar9 >> 3) {
        iVar3 = 0;
        do {
          FUN_004f630c();
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)uVar9 >> 3);
      }
      local_40 = uVar10 & 0x80000007;
      if ((int)local_40 < 0) {
        local_40 = (local_40 - 1 | 0xfffffff8) + 1;
      }
      if (0 < (int)local_40) {
        iVar3 = 0;
        do {
          FUN_004f630c();
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)local_40);
      }
      uVar10 = (DAT_01a94038 + DAT_01a94044 + 9) - DAT_01a94040;
      uVar9 = uVar10 & 0x80000007;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
      }
      if (uVar9 != 0) {
        iVar3 = 0;
        do {
          while (DAT_0214ea04 == 0) {
            FUN_004f630c();
            iVar3 = iVar3 + 1;
            if ((int)(8 - uVar9) <= iVar3) goto LAB_004ff0f6;
          }
          FUN_004f630c();
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(8 - uVar9));
      }
LAB_004ff0f6:
      iVar3 = uVar10 + 7;
      if (iVar3 < 0) {
        iVar3 = uVar10 + 0xe;
      }
      iVar12 = DAT_01a94044 + 7;
      if (iVar12 < 0) {
        iVar12 = DAT_01a94044 + 0xe;
      }
      uVar9 = DAT_01a94034;
      if ((int)DAT_01a94034 < 0) {
        uVar9 = DAT_01a94034 + 7;
      }
      local_44 = local_44 + 1 + ((int)uVar6 >> 3) + -((int)uVar9 >> 3) + (iVar12 >> 3);
      param_3 = param_3 + 1 + (iVar3 >> 3) + -((int)uVar9 >> 3) + ((int)uVar6 >> 3);
      local_58 = (local_58 + (iVar3 >> 3)) - (iVar12 >> 3);
      goto LAB_004feac8;
    case 0x103:
    case 0x104:
switchD_004fe72e_caseD_103:
      goto LAB_004feabc;
    case 0x105:
      puts("no need to continue");
LAB_004fe9bb:
      for (param_2 = param_2 - local_44; param_2 != 0; param_2 = param_2 + -1) {
        *param_3 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        param_3 = param_3 + 1;
      }
      return local_58;
    case 0x106:
      iVar3 = param_2 - local_44;
      if ((0 < iVar3) && (iVar3 != 1)) {
        iVar7 = 1;
        iVar4 = 1;
        iVar12 = 0;
        do {
          if (iVar12 == 2) {
            pbVar5 = pbVar11 + iVar4;
            bVar2 = *pbVar5;
            if (bVar2 < 3) break;
            if (bVar2 == 3) {
              if (iVar4 < iVar3 + -1) {
                if (3 < pbVar11[iVar4 + 1]) break;
              }
              else if (iVar4 == iVar3 + -1) break;
              iVar4 = iVar4 + 1;
              pbVar5 = pbVar11 + iVar4;
              bVar2 = *pbVar5;
              iVar12 = 0;
            }
          }
          else {
            pbVar5 = pbVar11 + iVar4;
            bVar2 = *pbVar5;
          }
          pbVar11[iVar7] = bVar2;
          if (*pbVar5 == 0) {
            iVar12 = iVar12 + 1;
          }
          else {
            iVar12 = 0;
          }
          if (iVar3 <= iVar4 + 1) break;
          iVar4 = iVar4 + 1;
          iVar7 = iVar7 + 1;
        } while( true );
      }
      bVar2 = pbVar11[1];
      if (bVar2 == 0x80) {
        pbVar5 = malloc(2);
        pbVar5[1] = pbVar11[1];
        local_40 = 2;
LAB_004fe94a:
        iVar12 = 1;
        iVar3 = 0;
        iVar4 = 1;
LAB_004fe958:
        bVar2 = pbVar5[iVar12];
        pbVar11[iVar4] = bVar2;
        if (bVar2 != 0) goto LAB_004fe990;
        do {
          iVar3 = iVar3 + 1;
          iVar7 = iVar4;
          while( true ) {
            iVar12 = iVar12 + 1;
            if ((int)local_40 <= iVar12) goto LAB_004fe99a;
            iVar4 = iVar7 + 1;
            if ((iVar3 != 2) || ((pbVar5[iVar12] & 0xfc) != 0)) goto LAB_004fe958;
            pbVar11[iVar4] = 3;
            iVar4 = iVar7 + 2;
            iVar3 = 0;
            bVar2 = pbVar5[iVar12];
            pbVar11[iVar4] = bVar2;
            if (bVar2 == 0) break;
LAB_004fe990:
            iVar3 = 0;
            iVar7 = iVar4;
          }
        } while( true );
      }
      iVar3 = 1;
      do {
        iVar3 = iVar3 + 1;
        if (bVar2 == 0xff) {
          iVar12 = 0;
          do {
            iVar12 = iVar12 + 0xff;
            bVar2 = pbVar11[iVar3];
            iVar3 = iVar3 + 1;
          } while (bVar2 == 0xff);
        }
        else {
          iVar12 = 0;
        }
        bVar1 = pbVar11[iVar3];
        iVar3 = iVar3 + 1;
        if (bVar1 == 0xff) {
          iVar4 = 0;
          do {
            iVar4 = iVar4 + 0xff;
            bVar1 = pbVar11[iVar3];
            iVar3 = iVar3 + 1;
          } while (bVar1 == 0xff);
        }
        else {
          iVar4 = 0;
        }
        iVar4 = (uint)bVar1 + iVar4;
        if ((uint)bVar2 + iVar12 == 6) {
          pbVar5 = pbVar11 + iVar3;
          if (iVar4 == 0) {
            _DAT_0214ebc4 = 0;
LAB_004febbe:
            if (pbVar5 == (byte *)0x0) {
              DAT_0214ebb8 = (byte *)0x0;
              local_50 = (byte *)0x0;
              _DAT_0214ebc8 = 8;
              _DAT_0214ebc4 = 0;
            }
            else {
              _DAT_0214ebc8 = _DAT_0214ebc4 + 8;
              local_50 = pbVar5 + ((int)(_DAT_0214ebc4 + 7) >> 3);
              DAT_0214ebb8 = pbVar5;
            }
          }
          else {
            bVar2 = pbVar5[iVar4 + -1];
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
            _DAT_0214ebc4 = iVar4 * 8 - _DAT_0214ebc4;
            if (_DAT_0214ebc4 < 0x7ffffdff) goto LAB_004febbe;
            local_50 = (byte *)0x0;
            _DAT_0214ebc8 = 8;
            _DAT_0214ebc4 = 0;
            DAT_0214ebb8 = (byte *)0x0;
          }
          _DAT_0214ebbc = local_50;
          DAT_0214ebc0 = 0;
          FUN_004f66c8();
          uVar6 = DAT_0214ebc0 + 1;
          uVar9 = uVar6;
          if ((int)uVar6 < 0) {
            uVar9 = DAT_0214ebc0 + 8;
          }
          uVar6 = uVar6 & 0x80000007;
          if ((int)uVar6 < 0) {
            uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
          }
          DAT_0214ebc0 = DAT_0214ebc0 + 4;
          pbVar5[(int)uVar9 >> 3] = pbVar5[(int)uVar9 >> 3] | (byte)(1 << (7U - (char)uVar6 & 0x1f))
          ;
        }
        iVar3 = iVar4 + iVar3;
        bVar2 = pbVar11[iVar3];
      } while (bVar2 != 0x80);
      local_40 = iVar3 + 1;
      pbVar5 = malloc(local_40);
      pbVar14 = pbVar5;
      pbVar13 = pbVar11;
      while( true ) {
        pbVar13 = pbVar13 + 1;
        pbVar14 = pbVar14 + 1;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        *pbVar14 = *pbVar13;
      }
      if (1 < (int)local_40) goto LAB_004fe94a;
LAB_004fe99a:
      free(pbVar5);
      bVar2 = *pbVar11;
      break;
    case 0x107:
      if (local_4c == 0x107) goto switchD_004fe72e_caseD_103;
      DAT_0214ebb8 = (byte *)(param_1 + local_44 + 1);
      iVar3 = iVar8 - local_44;
      if (iVar3 == 0) {
        _DAT_0214ebc4 = 0;
LAB_004fec92:
        if (DAT_0214ebb8 == (byte *)0x0) {
          _DAT_0214ebbc = (byte *)0x0;
          _DAT_0214ebc8 = 8;
          _DAT_0214ebc4 = 0;
        }
        else {
          _DAT_0214ebc8 = _DAT_0214ebc4 + 8;
          _DAT_0214ebbc = DAT_0214ebb8 + ((int)(_DAT_0214ebc4 + 7) >> 3);
        }
      }
      else {
        bVar2 = DAT_0214ebb8[iVar3 + -1];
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
        _DAT_0214ebc4 = iVar3 * 8 - _DAT_0214ebc4;
        if (_DAT_0214ebc4 < 0x7ffffdff) goto LAB_004fec92;
        _DAT_0214ebbc = (byte *)0x0;
        _DAT_0214ebc8 = 8;
        _DAT_0214ebc4 = 0;
        DAT_0214ebb8 = (byte *)0x0;
      }
      DAT_0214ebc0 = 0;
      FUN_004fbc50();
      bVar2 = *pbVar11;
      goto LAB_004feabc;
    case 0x108:
      if (local_4c != 0x108) {
        DAT_0214ebb8 = (byte *)(param_1 + local_44 + 1);
        iVar3 = iVar8 - local_44;
        if (iVar3 == 0) {
          _DAT_0214ebc4 = 0;
LAB_004fecd5:
          if (DAT_0214ebb8 == (byte *)0x0) {
            _DAT_0214ebbc = (byte *)0x0;
            _DAT_0214ebc8 = 8;
            _DAT_0214ebc4 = 0;
          }
          else {
            _DAT_0214ebc8 = _DAT_0214ebc4 + 8;
            _DAT_0214ebbc = DAT_0214ebb8 + ((int)(_DAT_0214ebc4 + 7) >> 3);
          }
        }
        else {
          bVar2 = DAT_0214ebb8[iVar3 + -1];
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
          _DAT_0214ebc4 = iVar3 * 8 - _DAT_0214ebc4;
          if (_DAT_0214ebc4 < 0x7ffffdff) goto LAB_004fecd5;
          _DAT_0214ebbc = (byte *)0x0;
          _DAT_0214ebc8 = 8;
          _DAT_0214ebc4 = 0;
          DAT_0214ebb8 = (byte *)0x0;
        }
        DAT_0214ebc0 = 0;
        FUN_004f807c();
        bVar2 = *pbVar11;
        goto LAB_004feabc;
      }
    }
LAB_004feabc:
    local_44 = local_44 + 1;
    *param_3 = bVar2;
    param_3 = param_3 + 1;
LAB_004feac8:
    if (param_2 <= (int)local_44) {
      return local_58;
    }
  } while( true );
switchD_004fec89_caseD_103:
  iVar12 = iVar12 + 1;
  if (iVar3 <= iVar12) goto LAB_004fed2e;
  goto LAB_004fec6c;
}


