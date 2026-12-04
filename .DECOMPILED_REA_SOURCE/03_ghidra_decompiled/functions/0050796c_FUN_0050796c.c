/* FUN_0050796c @ 0050796c  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0050796c(int *param_1,float *param_2,int *param_3,int param_4)

{
  float fVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  longlong lVar6;
  undefined8 uVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  FILE *_File;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  double dVar25;
  double dVar26;
  uint local_7c;
  int iStack_78;
  uint local_74;
  int local_70;
  float local_6c;
  uint local_5c;
  uint local_58;
  undefined8 local_54;
  uint local_48;
  undefined8 local_44;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  float local_20 [4];
  
  puVar2 = (uint *)*param_1;
  uVar3 = puVar2[0x15];
  local_20[0] = 1.0;
  local_24 = 0;
  iVar10 = FUN_00506568();
  param_1[5] = (uint)(iVar10 != 5);
  *param_3 = 0;
  if (iVar10 == 0) {
    bVar9 = false;
    local_74 = 0xffffffff;
    local_70 = 0;
    local_54._0_4_ = 0xffffffff;
    local_54._4_4_ = 0xffffffff;
    bVar8 = false;
    local_5c = 0xffffffff;
    local_58 = 0xffffffff;
    local_6c = 0.0;
    _File = (FILE *)(_iob_exref + 0x40);
    fVar1 = 0.0;
LAB_00507a12:
    if (DAT_0214e9e4 < 0xc7ffc) {
      iVar11 = FUN_004f5e78(puVar2);
      iVar14 = DAT_0214e9e4;
      if (!bVar9) {
        if (iVar11 == 0x100) {
          uVar21 = puVar2[8] - 4;
          uVar16 = *puVar2;
          local_5c = uVar21 + uVar16;
          local_58 = (puVar2[9] - 1) + (uint)(3 < puVar2[8]) + ((int)uVar16 >> 0x1f) +
                     (uint)CARRY4(uVar21,uVar16);
          local_6c = (float)*(double *)(puVar2 + 4);
          puVar2[4] = 0;
          puVar2[5] = 0;
        }
        else {
          if (iVar11 - 0x101U < 0xaf) goto LAB_00507bc5;
          if (iVar11 == 0) {
            return -1;
          }
        }
      }
      else {
        if (0xae < iVar11 - 0x101U) {
          if (iVar11 == 0) {
            puts("meet end of file");
          }
          if (1 < DAT_02806da4 - 1U) goto LAB_00507a97;
          if (bVar8) {
            local_24 = local_74;
            DAT_02806db8 = DAT_02806db8 + local_70;
            local_5c = (uint)local_54;
            local_58 = local_54._4_4_;
            local_6c = fVar1;
            goto LAB_00507a97;
          }
          local_74 = local_24;
          local_70 = DAT_02806db8;
          local_54._0_4_ = local_5c;
          local_54._4_4_ = local_58;
          bVar9 = false;
          bVar8 = true;
          fVar1 = local_6c;
          goto LAB_00507a12;
        }
LAB_00507bc5:
        bVar9 = true;
      }
      iVar12 = FUN_004f5f4c(puVar2);
      if (iVar12 == 0) {
        return -1;
      }
      iVar14 = iVar14 + 4;
      if (iVar11 == 0x1b2) {
        iVar11 = DAT_0214e9e4 - iVar14;
        pbVar15 = (byte *)(iVar14 + DAT_0214e9e0);
        if (iVar11 < 3) {
LAB_00508475:
          if (1 < DAT_02182e80) {
            fprintf(_File,"user_data: len=%3d  %02X %02X %02X %02X \'",iVar11,(uint)*pbVar15,
                    (uint)pbVar15[1],(uint)pbVar15[2],(uint)pbVar15[3]);
            if (0 < iVar11) {
              iVar14 = 0;
              do {
                while ((pbVar15[iVar14] & 0x60) != 0) {
                  fputc(pbVar15[iVar14] & 0x7f,_File);
                  iVar14 = iVar14 + 1;
                  if (iVar11 <= iVar14) goto LAB_0050850e;
                }
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar11);
            }
LAB_0050850e:
            fwrite(&DAT_01c09b5a,1,2,_File);
          }
        }
        else {
          if ((*pbVar15 == 0x43) && (pbVar15[1] == 0x43)) {
            FUN_0054c874(pbVar15 + 2,iVar11 + -2);
          }
          if ((*pbVar15 != 0x54) || (pbVar15[1] != 0x59)) goto LAB_00508475;
          FUN_004d2110(pbVar15 + 2,iVar11 + -2);
        }
      }
      else if (iVar11 < 0x1b3) {
        if (iVar11 == 0x100) {
          local_24 = *(byte *)(DAT_0214e9e0 + 1 + iVar14) >> 3 & 7;
        }
      }
      else if (iVar11 == 0x1b3) {
        FUN_004dffec(&DAT_02806d80,iVar14 + DAT_0214e9e0);
      }
      else if (iVar11 == 0x1b5) {
        FUN_004e00c8(&DAT_02806d80,iVar14 + DAT_0214e9e0);
      }
      goto LAB_00507a12;
    }
LAB_00507a97:
    iVar14 = DAT_0214e9e4;
    fVar5 = ((float)_DAT_02806d98 * _DAT_02806d94) / (float)_DAT_02806d9c;
    *param_3 = DAT_0214e9e0;
    fVar1 = (float)param_1[0x11b];
    if ((((byte)(fVar1 < fVar5 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar5)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar5) << 0xe) >> 8)) != 0x40) && (param_4 == 0))
       && (DAT_02182144 == 0)) {
      FUN_0053cca8(1,2,"Warning! FPS changed %5.3f -> %5.3f  (%f) [%d]  \n",(double)fVar1,
                   (double)fVar5,(double)(fVar1 - fVar5),DAT_02806d90);
      param_1[0x11b] = (int)fVar5;
      param_1[0x11c] = (int)(1.0 / fVar5);
    }
    local_20[0] = (float)DAT_02806db8 * 0.01;
    DAT_02806db8 = 100;
    DAT_0214e9e4 = 0;
    _DAT_01a94be8 = (local_20[0] - 1.25) + _DAT_01a94be8 * 0.9;
    dVar26 = (double)_DAT_01a94be8;
    dVar25 = (double)local_20[0];
    FUN_0053cca8(0xd,7,"\r telecine = %3.1f  %5.3f     \n",dVar25,dVar26);
    if (DAT_02182144 != 0) {
      local_20[0] = 1.0;
      if ((_DAT_01a94be8 < -1.5) || (1.5 < _DAT_01a94be8)) {
        FUN_0053cca8(0xd,4,
                     "\ndemux_mpg: 30000/1001fps NTSC content detected, switching framerate.\n",
                     dVar25,dVar26);
        DAT_02182144 = 0;
      }
      else {
        local_20[0] = 1.0;
      }
      goto LAB_00507e76;
    }
    if ((_DAT_01a94be8 <= -0.5) || (0.5 <= _DAT_01a94be8)) goto LAB_00507e76;
    if (param_4 == 0) {
      param_1[0x11b] = (int)(((float)param_1[0x11b] * 4.0) / 5.0);
      param_1[0x11c] = (int)((float)param_1[0x11c] * 5.0 * 0.25);
      FUN_0053cca8(0xd,4,
                   "\ndemux_mpg: 24000/1001fps progressive NTSC content detected, switching framerate.\n"
                   ,dVar25,dVar26);
      DAT_02182144 = 1;
      param_1[0x11] = (int)((float)param_1[0x11] + local_20[0]);
      param_1[0x12] = param_1[0x12] + 1;
      local_20[0] = local_20[0] * (float)param_1[0x11c];
      goto LAB_00507e95;
    }
    param_1[0x11] = (int)((float)param_1[0x11] + local_20[0]);
    param_1[0x12] = param_1[0x12] + 1;
    local_20[0] = local_20[0] * (float)param_1[0x11c];
    fVar23 = (float10)local_6c;
    _DAT_02806e00 = 0;
LAB_00507f68:
    *(double *)(param_1 + 8) = (double)((float)*(double *)(param_1 + 8) + local_20[0]);
    local_48 = local_24;
    if (local_24 == 1) {
      puVar2[0xd] = puVar2[0xd] | 1;
LAB_00508088:
      dVar26 = *(double *)(param_1 + 0x14);
      if ((byte)(dVar26 < 0.0 | (byte)((ushort)((ushort)NAN(dVar26) << 10) >> 8) |
                (byte)((ushort)((ushort)(dVar26 == 0.0) << 0xe) >> 8)) != 0x40) {
        *(double *)(param_1 + 8) = dVar26;
        *(double *)(param_1 + 0x14) = (double)fVar23;
        goto LAB_00507fd5;
      }
    }
    else if ((int)local_24 < 3) goto LAB_00508088;
    if ((byte)(local_6c < 0.0 | (byte)((ushort)((ushort)NAN(local_6c) << 10) >> 8) |
              (byte)((ushort)((ushort)(local_6c == 0.0) << 0xe) >> 8)) != 0x40) {
      if ((int)local_24 < 3) {
        *(double *)(param_1 + 0x14) = (double)fVar23;
      }
      else {
        *(double *)(param_1 + 8) = (double)fVar23;
      }
    }
LAB_00507fd5:
    if (param_2 != (float *)0x0) {
      *param_2 = local_20[0];
    }
    DAT_02806de0 = local_5c;
    DAT_02806de4 = local_58;
    _DAT_02806df0 = (double)fVar23;
    if ((DAT_01a94be0 & DAT_01a94be4) == 0xffffffff) {
      _DAT_02806df8 = (longlong)ROUND(fVar23 * (float10)1000.0);
    }
    else {
      _DAT_02806df8 = CONCAT44(DAT_01a94be4,DAT_01a94be0);
    }
    DAT_01a94be0 = (int)_DAT_02806e00;
    DAT_01a94be4 = (int)((ulonglong)_DAT_02806e00 >> 0x20);
    _DAT_02806e08 = local_48;
    _DAT_02806e0c = local_20[0];
    _DAT_02806e10 = 0;
    return iVar14;
  }
  if (iVar10 == 1) {
    do {
      iVar14 = DAT_0214e9e4;
      if (0xc7ffb < DAT_0214e9e4) goto LAB_00507d4e;
      iVar14 = FUN_004f5e78(puVar2);
      if (iVar14 == 0) {
        return -1;
      }
      iVar11 = FUN_004f5f4c(puVar2);
      if (iVar11 == 0) {
        return -1;
      }
    } while (iVar14 != 0x1b6);
    iVar14 = DAT_0214e9e4;
LAB_00507d4e:
    *param_3 = DAT_0214e9e0;
    DAT_0214e9e4 = 0;
    local_5c = 0xffffffff;
    local_58 = 0xffffffff;
    local_6c = 0.0;
  }
  else if (iVar10 == 2) {
    bVar8 = false;
    local_5c = 0xffffffff;
    local_58 = 0xffffffff;
    local_6c = 0.0;
LAB_005085d0:
    do {
      do {
        if (0xc7ffb < DAT_0214e9e4) goto LAB_005087e3;
        uVar21 = FUN_004f5e78(puVar2);
        iVar14 = DAT_0214e9e4;
        if (uVar21 == 0) {
LAB_00508abc:
          if (!bVar8) {
            return -1;
          }
          goto LAB_005087e3;
        }
        uVar16 = *puVar2;
        if ((int)uVar16 < (int)puVar2[1]) {
LAB_00508605:
          local_74 = (uint)*(byte *)(puVar2[2] + uVar16);
        }
        else {
          iVar11 = FUN_004d9724(puVar2);
          if (iVar11 != 0) {
            uVar16 = *puVar2;
            goto LAB_00508605;
          }
          uVar16 = *puVar2;
          local_74 = 0xffffffff;
        }
        uVar13 = puVar2[8];
        uVar4 = puVar2[9];
        fVar1 = (float)*(double *)(puVar2 + 4);
        if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) && (!bVar8)) {
          puVar2[4] = 0;
          puVar2[5] = 0;
          local_6c = fVar1;
        }
        iVar11 = FUN_004f5f4c(puVar2);
        if (iVar11 == 0) goto LAB_00508abc;
        iVar11 = iVar14 + 4;
        uVar19 = uVar13 - 4;
        uVar20 = uVar19 + uVar16;
        uVar16 = (uVar4 - 1) + (uint)(3 < uVar13) + ((int)uVar16 >> 0x1f) +
                 (uint)CARRY4(uVar19,uVar16);
        local_44._0_4_ = uVar21 & 0xffffff9f;
        if ((uVar21 & 0xffffff9f) == 0x107) {
          if (uVar21 != 0x107) {
            FUN_005020d8(iVar11 + DAT_0214e9e0,DAT_0214e9e4 - iVar11,local_28,local_2c);
            FUN_00502268();
            if (param_1[0x12] == 0) {
              DAT_01a94bd0 = uVar20;
              _DAT_01a94bd4 = uVar16;
            }
          }
        }
        else if ((uint)local_44 == 0x108) {
          if (uVar21 != 0x108) {
            FUN_005026cc(iVar11 + DAT_0214e9e0,DAT_0214e9e4 - iVar11);
            if (DAT_02182dd4 != 0) {
              pbVar15 = (byte *)(iVar14 + DAT_0214e9e0);
              iVar14 = (DAT_0214e9e4 + 4) - iVar11;
              if (0 < iVar14) {
                uVar13 = *pbVar15 | 0xffffff00;
                iVar12 = 0;
                do {
                  iVar17 = iVar12;
                  iVar12 = iVar17 + 1;
                  if (iVar14 <= iVar12) goto LAB_00508951;
                  uVar13 = uVar13 << 8 | (uint)pbVar15[iVar12];
                } while (uVar13 != 1);
                iVar14 = iVar17 + -2;
              }
LAB_00508951:
              FUN_00536918(pbVar15,iVar14);
            }
          }
        }
        else if ((uint)local_44 == 0x106) {
          if (!bVar8) {
            if (DAT_021456f0 == 0) {
              DAT_02182140 = 0;
            }
            if (((DAT_021456e0 == 0) || (DAT_02182140 != 0)) ||
               (*(char *)(DAT_0214e9e0 + iVar11) != '\x05')) {
              fVar23 = (float10)FUN_0050283c(iVar14 + 3 + DAT_0214e9e0,(DAT_0214e9e4 + 1) - iVar11);
              if ((float10)1e-06 < fVar23) {
                local_20[0] = (float)(fVar23 * (float10)_DAT_02806d94);
              }
            }
            else {
              pbVar15 = (byte *)(DAT_0214e9e0 + -4 + iVar11);
              iVar14 = (DAT_0214e9e4 + 4) - iVar11;
              if (0 < iVar14) {
                uVar13 = *pbVar15 | 0xffffff00;
                iVar12 = 0;
                do {
                  iVar17 = iVar12;
                  iVar12 = iVar17 + 1;
                  if (iVar14 <= iVar12) goto LAB_00508c05;
                  uVar13 = uVar13 << 8 | (uint)pbVar15[iVar12];
                } while (uVar13 != 1);
                iVar14 = iVar17 + -2;
              }
LAB_00508c05:
              FUN_00423158(pbVar15,iVar14);
            }
          }
        }
        if (((uVar21 & 0xffffff9f) - 0x101 < 2) || ((uint)local_44 == 0x105)) {
          if (!bVar8) {
            iVar14 = FUN_00502808(uVar21,local_74);
            _DAT_02806e14 = (uint)(iVar14 != 0);
            _DAT_02806e1c = iVar11 >> 0x1f;
            bVar8 = true;
            _DAT_02806e18 = iVar11;
            local_5c = uVar20;
            local_58 = uVar16;
          }
        }
        else if (!bVar8) goto LAB_005085d0;
        uVar21 = FUN_004f5e78(puVar2);
        uVar21 = uVar21 & 0xffffff9f;
        if (((uVar21 == 0) || (uVar21 == 0x106)) || (uVar21 == 0x109)) goto LAB_005087e3;
      } while ((1 < uVar21 - 0x101) && (uVar21 != 0x105));
      if ((int)*puVar2 < (int)puVar2[1]) {
        bVar18 = *(byte *)(puVar2[2] + *puVar2) >> 7;
      }
      else {
        iVar14 = FUN_004d9724(puVar2);
        bVar18 = 1;
        if (iVar14 != 0) {
          bVar18 = (byte)(*(char *)(puVar2[2] + *puVar2) >> 7) >> 7;
        }
      }
    } while (bVar18 == 0);
LAB_005087e3:
    if (DAT_021456f0 != 0) {
      DAT_02182140 = 1;
    }
    *param_3 = DAT_0214e9e0;
    iVar14 = DAT_0214e9e4;
    DAT_0214e9e4 = 0;
  }
  else {
    if (iVar10 == 3) {
      bVar8 = false;
      local_5c = 0xffffffff;
      local_58 = 0xffffffff;
      local_6c = 0.0;
LAB_005081fc:
      if (DAT_0214e9e4 < 0xc7ffc) {
        do {
          iVar11 = FUN_004f5e78(puVar2);
          iVar14 = DAT_0214e9e4;
          if (iVar11 == 0) {
LAB_00508cdc:
            if (!bVar8) {
              return -1;
            }
LAB_00508ce9:
            iVar14 = DAT_0214e9e4;
            goto LAB_00508375;
          }
          uVar21 = iVar11 >> 1 & 0x3f;
          if (bVar8) {
            if (uVar21 - 0x20 < 4) goto LAB_00508ce9;
            if ((((uVar21 != 0x27) && (3 < uVar21 - 0x29)) && (7 < uVar21 - 0x30)) &&
               ((9 < uVar21 && (5 < uVar21 - 0x10)))) goto LAB_0050826c;
            goto LAB_00508375;
          }
LAB_0050826c:
          uVar7 = *(undefined8 *)(puVar2 + 8);
          uVar16 = *puVar2;
          fVar1 = (float)*(double *)(puVar2 + 4);
          if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) && (!bVar8)) {
            puVar2[4] = 0;
            puVar2[5] = 0;
            local_6c = fVar1;
          }
          iVar11 = FUN_004f5f4c(puVar2);
          if (iVar11 == 0) goto LAB_00508cdc;
          iVar14 = iVar14 + 5;
          local_7c = (uint)uVar7;
          iStack_78 = (int)((ulonglong)uVar7 >> 0x20);
          uVar13 = (local_7c - 4) + uVar16;
          uVar16 = iStack_78 + -1 + (uint)(3 < local_7c) + ((int)uVar16 >> 0x1f) +
                   (uint)CARRY4(local_7c - 4,uVar16);
          if (uVar21 == 0x20) {
            FUN_004f11e8(&DAT_02806d80,iVar14 + DAT_0214e9e0,DAT_0214e9e4 - iVar14);
            if (param_1[0x12] == 0) {
              DAT_01a94bd0 = uVar13;
              _DAT_01a94bd4 = uVar16;
            }
LAB_0050859e:
            if (5 < uVar21 - 0x10) goto LAB_005081fc;
          }
          else {
            if (uVar21 == 0x21) {
              FUN_004f3bc8(&DAT_02806d80,iVar14 + DAT_0214e9e0,DAT_0214e9e4 - iVar14);
              goto LAB_0050859e;
            }
            if (uVar21 == 0x22) {
              FUN_004f42a4(&DAT_02806d80,iVar14 + DAT_0214e9e0,DAT_0214e9e4 - iVar14);
              goto LAB_005081fc;
            }
            if (uVar21 == 0x27) {
              fVar23 = (float10)FUN_004f49bc(0x27,iVar14 + DAT_0214e9e0,DAT_0214e9e4 - iVar14);
              if ((float10)1e-06 < fVar23) {
                local_20[0] = (float)(fVar23 * (float10)_DAT_02806d94);
              }
              goto LAB_005081fc;
            }
            if (9 < uVar21) goto LAB_0050859e;
          }
          if (bVar8) goto LAB_00508444;
          _DAT_02806e14 = (uint)(uVar21 - 0x13 < 2);
          _DAT_02806e1c = iVar14 >> 0x1f;
          bVar8 = true;
          DAT_01a94b44 = uVar21;
          _DAT_02806e18 = iVar14;
          local_5c = uVar13;
          local_58 = uVar16;
          if (0xc7ffb < DAT_0214e9e4) break;
        } while( true );
      }
      iVar14 = DAT_0214e9e4;
LAB_00508375:
      *param_3 = DAT_0214e9e0;
      DAT_0214e9e4 = 0;
      goto LAB_00507e76;
    }
    if (iVar10 == 4) {
      local_5c = 0xffffffff;
      local_58 = 0xffffffff;
      local_6c = 0.0;
      while (iVar14 = DAT_0214e9e4, DAT_0214e9e4 < 0xc7ffc) {
        iVar14 = FUN_004f5e78(puVar2);
        if (iVar14 == 0) {
          return -1;
        }
        if (iVar14 == 0x10d) {
          local_44._0_4_ = DAT_0214e9e4 + 4;
          fVar1 = (float)*(double *)(puVar2 + 4);
          if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
            puVar2[4] = 0;
            puVar2[5] = 0;
            local_6c = fVar1;
          }
          uVar21 = puVar2[8] - 4;
          uVar16 = *puVar2;
          local_5c = uVar21 + uVar16;
          local_58 = (puVar2[9] - 1) + (uint)(3 < puVar2[8]) + ((int)uVar16 >> 0x1f) +
                     (uint)CARRY4(uVar21,uVar16);
        }
        iVar11 = FUN_004f5f4c(puVar2);
        if (iVar11 == 0) {
          return -1;
        }
        if (iVar14 == 0x10d) {
          FUN_005032dc((uint)local_44 + DAT_0214e9e0,DAT_0214e9e4 - (uint)local_44,&local_24,
                       local_20);
          if (0.001 <= local_20[0]) {
            local_20[0] = local_20[0] * _DAT_02806d94;
            if (((DAT_01a94bd0 & _DAT_01a94bd4) == 0xffffffff) && (local_24 == 1)) {
              DAT_01a94bd0 = local_5c;
              _DAT_01a94bd4 = local_58;
            }
            iVar14 = DAT_0214e9e4;
            break;
          }
          puts("empty vc1 frame in read frame");
        }
      }
      *param_3 = DAT_0214e9e0;
      DAT_0214e9e4 = 0;
    }
    else {
      iVar14 = FUN_004da4ac(puVar2,param_3);
      local_24 = (puVar2[0xd] != 1) + 1;
      if (*(int *)(uVar3 + 100) == 3) {
        local_5c = puVar2[0xc] - 1;
        local_58 = (int)local_5c >> 0x1f;
      }
      else {
        local_5c = puVar2[8];
        local_58 = puVar2[9];
      }
      local_6c = (float)*(double *)(puVar2 + 4);
      if (iVar14 < 0) {
        return -1;
      }
    }
  }
LAB_00507e76:
  param_1[0x11] = (int)((float)param_1[0x11] + local_20[0]);
  param_1[0x12] = param_1[0x12] + 1;
  local_20[0] = local_20[0] * (float)param_1[0x11c];
  if (param_4 == 0) {
LAB_00507e95:
    switch(*(undefined4 *)(uVar3 + 100)) {
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xe:
    case 0x12:
      goto switchD_00507ea7_caseD_6;
    default:
      break;
    case 0xb:
    case 0x1c:
    case 0x1f:
    case 0x23:
    case 0x2c:
    case 0x32:
      fVar22 = (float10)FUN_004da65c(puVar2);
      fVar23 = -(float10)1;
      if ((byte)(fVar22 < fVar23 | (byte)((ushort)((ushort)(NAN(fVar22) || NAN(fVar23)) << 10) >> 8)
                | (byte)((ushort)((ushort)(fVar22 == fVar23) << 0xe) >> 8)) == 0x40) {
        lVar6 = *(longlong *)(uVar3 + 0x20);
        local_54._0_4_ = (uint)lVar6;
        local_54._4_4_ = (uint)((ulonglong)lVar6 >> 0x20);
        local_44._0_4_ = (uint)(longlong)ROUND(local_6c * 1000.0);
        local_44._4_4_ = (int)((ulonglong)(longlong)ROUND(local_6c * 1000.0) >> 0x20);
        local_44 = CONCAT44((local_54._4_4_ - local_44._4_4_) -
                            (uint)((uint)local_54 < (uint)local_44),(uint)local_54 - (uint)local_44)
        ;
        local_54 = lVar6;
        goto LAB_00507f19;
      }
LAB_005080f2:
      fVar23 = (float10)local_6c;
      local_20[0] = (float)(fVar22 - fVar23);
      _DAT_02806e00 = (longlong)ROUND(fVar22 * (float10)1000.0);
      goto LAB_00507fb9;
    }
  }
  fVar23 = (float10)local_6c;
  _DAT_02806e00 = 0;
  fVar22 = (float10)0;
LAB_00507fb9:
  if (iVar10 == 0) {
LAB_00507f41:
    _DAT_02806e00 = (longlong)ROUND(fVar22 * (float10)1000.0);
    goto LAB_00507f68;
  }
LAB_00507fc6:
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(puVar2 + 4);
  local_48 = local_24;
  goto LAB_00507fd5;
LAB_00508444:
  bVar8 = true;
  goto LAB_005081fc;
switchD_00507ea7_caseD_6:
  fVar22 = (float10)FUN_004da65c(puVar2);
  fVar23 = (float10)-9.223372e+18;
  if ((byte)(fVar22 < fVar23 | (byte)((ushort)((ushort)(NAN(fVar22) || NAN(fVar23)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar22 == fVar23) << 0xe) >> 8)) != 0x40) goto LAB_005080f2;
  local_54 = *(longlong *)(uVar3 + 0x20);
  if (*(int *)(uVar3 + 100) == 7) {
    fVar23 = (float10)FUN_00495e88();
    local_54 = (longlong)ROUND((float10)1000.0 * fVar23);
  }
  local_44 = local_54 - (longlong)ROUND(local_6c * 1000.0);
LAB_00507f19:
  fVar23 = (float10)local_6c;
  fVar24 = (float10)1000.0;
  local_20[0] = (float)((float10)local_44 / fVar24);
  fVar22 = (float10)local_54 / fVar24;
  _DAT_02806e00 = (longlong)ROUND(fVar24 * fVar22);
  if (iVar10 == 0) goto LAB_00507f41;
  goto LAB_00507fc6;
}


