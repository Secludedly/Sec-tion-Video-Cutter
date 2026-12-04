/* FUN_005d772c @ 005d772c  depth=0 */
/*   str: ./ffmpeg/libavcodec/put_bits.h */
/*   str: s->buf_ptr < s->buf_end */
/*   str: Assertion %s failed at %s:%d\n */
/*   str: why N <= 0, is_start %d\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005d772c(undefined1 *param_1,int param_2,uint param_3,int param_4,FILE *param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint local_78;
  byte *local_70;
  byte *local_50;
  byte *local_4c;
  uint local_48;
  byte *local_44;
  int local_3c;
  byte *local_2c;
  byte *local_24;
  int local_20;
  
  local_4c = (byte *)((byte)param_1[1] & 0x40);
  uVar10 = ((byte)param_1[1] & 0x1f) << 8 | (uint)(byte)param_1[2];
  if (DAT_021ba4bc == 0) {
    if (uVar10 != DAT_01a9b9bc) {
      iVar1 = FUN_005d74a4(uVar10,DAT_01a9b9c8,DAT_01a9b9cc,param_5,param_1,param_2);
      if (iVar1 != 0) {
        return 1;
      }
      local_4c = (byte *)((byte)param_1[1] & 0x40);
    }
    if (((byte)param_1[3] >> 4 & 3) == 0) {
      iVar1 = 0;
    }
    else {
      if (((byte)param_1[3] >> 4 & 3) != 2) {
        iVar1 = 0;
        do {
          if ((&DAT_02809a60)[iVar1 * 2] == 0xffffffff) {
            (&DAT_02809a60)[iVar1 * 2] = uVar10;
            (&DAT_02809a64)[iVar1 * 2] = 0xffffffff;
            uVar6 = 0;
LAB_005d77ff:
            (&DAT_02809a64)[iVar1 * 2] = uVar6;
LAB_005d7806:
            if (uVar6 < 0x10) {
              param_1[3] = param_1[3] & 0xf0 | (byte)uVar6;
            }
            break;
          }
          if (uVar10 == (&DAT_02809a60)[iVar1 * 2]) {
            uVar6 = (&DAT_02809a64)[iVar1 * 2] + 1 & 0x8000000f;
            if ((int)uVar6 < 0) {
              uVar6 = (uVar6 - 1 | 0xfffffff0) + 1;
            }
            goto LAB_005d77ff;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 != 0x14);
        goto LAB_005d7816;
      }
      iVar1 = 0;
    }
    do {
      if ((&DAT_02809a60)[iVar1 * 2] == 0xffffffff) {
        (&DAT_02809a60)[iVar1 * 2] = uVar10;
        (&DAT_02809a64)[iVar1 * 2] = 0xffffffff;
        break;
      }
      if (uVar10 == (&DAT_02809a60)[iVar1 * 2]) {
        uVar6 = (&DAT_02809a64)[iVar1 * 2];
        goto LAB_005d7806;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x14);
  }
LAB_005d7816:
  if ((uVar10 < 2) || (uVar10 - 0x10 < 0x1fef)) {
    uVar6 = (byte)param_1[3] >> 4 & 3;
    puVar11 = param_1 + 4;
    if (uVar6 - 2 < 2) {
      uVar4 = (uint)(byte)param_1[4];
      puVar11 = param_1 + 5;
      if (uVar4 != 0) {
        if ((param_1[5] & 0x10) != 0) {
          if (DAT_021ba370 != 0) {
            return 1;
          }
          if ((param_4 != 0 || param_3 != 0) || (DAT_021ba4bc != 0)) {
            uVar3 = (uint)(byte)param_1[9] << 1 |
                    (uint)((byte)param_1[10] >> 7) | (uint)(byte)param_1[6] << 0x19 |
                    (uint)(byte)param_1[7] << 0x11 | (uint)(byte)param_1[8] << 9;
            local_24 = (byte *)(uVar3 + param_3);
            local_20 = (uint)((byte)param_1[6] >> 7) + param_4 + (uint)CARRY4(uVar3,param_3);
            if ((local_20 <= DAT_01a9bdc4) &&
               ((local_20 < DAT_01a9bdc4 || (local_24 < DAT_01a9bdc0)))) {
              local_24 = (byte *)(DAT_01a9bdc0 + 0x708);
              local_20 = DAT_01a9bdc4 + (uint)(0xfffff8f7 < DAT_01a9bdc0);
            }
            DAT_01a9bdc0 = (uint)local_24;
            DAT_01a9bdc4 = local_20;
            param_1[6] = (byte)((uint)local_24 >> 0x19) | (byte)(local_20 << 7);
            param_1[7] = (char)((uint)local_24 >> 0x11);
            param_1[8] = (char)((uint)local_24 >> 9);
            param_1[9] = (char)((uint)local_24 >> 1);
            if ((((uint)((byte)param_1[10] >> 7) ^ (uint)local_24) & 1) != 0) {
              param_1[10] = param_1[10] + 0x80;
            }
          }
        }
        puVar11 = param_1 + uVar4 + 5;
      }
      if ((uVar6 == 3) && (local_50 = (byte *)(~uVar4 + 0xb8), 0 < (int)local_50)) {
        local_70 = puVar11 + -(int)param_1;
        local_24 = local_70;
        if (3 < (int)local_50) goto LAB_005d78bd;
        local_24 = (byte *)0x0;
        local_20 = 0;
        local_78 = 0;
        goto LAB_005d78e3;
      }
    }
    else if (uVar6 == 1) {
      local_24 = (byte *)0x4;
      local_50 = (byte *)0xb8;
LAB_005d78bd:
      if (local_4c == (byte *)0x0) {
        local_70 = local_24;
        local_24 = (byte *)0x0;
        local_20 = 0;
        local_78 = 0;
LAB_005d78e3:
        if (DAT_01a9b9bc != uVar10) goto LAB_005d783a;
      }
      else {
        iVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar11,puVar11[1]),puVar11[2]),puVar11[3]);
        if (0x32 < iVar1 - 0x1bdU) {
          if ((iVar1 == 0x1fd) || (iVar1 == 0x1fa)) goto LAB_005d7bde;
LAB_005d7e3c:
          local_70 = local_24;
          local_24 = (byte *)0x0;
          local_20 = 0;
          local_78 = 0;
          goto LAB_005d78e3;
        }
        if (iVar1 == 0x1be) {
          local_70 = local_24;
          local_24 = (byte *)0x0;
          local_20 = 0;
          local_78 = 0;
          goto LAB_005d78e3;
        }
        if (iVar1 == 0x1bf) goto LAB_005d7e3c;
LAB_005d7bde:
        pbVar8 = puVar11 + 6;
        do {
          pbVar2 = pbVar8;
          pbVar8 = pbVar2 + 1;
        } while (*pbVar2 == 0xff);
        uVar6 = (uint)pbVar2[2];
        local_2c = pbVar2 + 3;
        local_70 = local_2c + (uVar6 - (int)param_1);
        local_50 = local_24 + ((int)local_50 - (int)local_70);
        if ((int)local_50 < 1) {
          printf("why N <= 0, is_start %d\n",local_4c);
          if (DAT_021ba4c0 == (void *)0x0) {
            DAT_021ba4c0 = malloc(0x400000);
          }
          if (0x400000 < (int)(param_2 + DAT_021ba4c4)) {
            fwrite(DAT_021ba4c0,1,DAT_021ba4c4,param_5);
            DAT_021ba4c4 = 0;
          }
          puVar11 = (undefined1 *)(DAT_021ba4c4 + (int)DAT_021ba4c0);
          for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar11 = *param_1;
            param_1 = param_1 + 1;
            puVar11 = puVar11 + 1;
          }
          DAT_021ba4c4 = DAT_021ba4c4 + param_2;
          return 0;
        }
        local_78 = (uint)(pbVar2[1] >> 6);
        if (((param_4 != 0 || param_3 != 0) || (DAT_021ba4bc != 0)) && (0 < (int)(local_78 - 1))) {
          local_48 = uVar6 << 3;
          local_24 = (byte *)0x0;
          local_20 = 0;
          local_3c = 0;
          do {
            if (uVar6 == 0) {
              _DAT_021ba4dc = 0;
LAB_005d8110:
              if (local_2c == (byte *)0x0) {
                _DAT_021ba4e0 = (byte *)0x0;
                local_4c = (byte *)0x3;
                pbVar8 = &DAT_00000001;
                local_44 = (byte *)0x0;
                _DAT_021ba4f0 = 8;
                _DAT_021ba4ec = 0;
              }
              else {
                _DAT_021ba4f0 = _DAT_021ba4dc + 8;
                local_44 = local_2c + ((int)(_DAT_021ba4dc + 7) >> 3);
                pbVar8 = local_2c + 1;
                local_4c = local_2c + 3;
                _DAT_021ba4ec = _DAT_021ba4dc;
                _DAT_021ba4e0 = local_2c;
              }
            }
            else {
              _DAT_021ba4dc = local_48;
              if (local_48 < 0x7ffffdff) goto LAB_005d8110;
              local_4c = (byte *)0x3;
              pbVar8 = &DAT_00000001;
              local_44 = (byte *)0x0;
              _DAT_021ba4f0 = 8;
              _DAT_021ba4ec = 0;
              _DAT_021ba4e0 = (byte *)0x0;
            }
            _DAT_021ba4e4 = local_44;
            uVar4 = (ushort)((short)*(undefined4 *)_DAT_021ba4e0 << 8) & 0xfff;
            uVar3 = (uint)((ushort)((ushort)*(undefined4 *)local_4c << 8 |
                                   (ushort)*(undefined4 *)local_4c >> 8) >> 1) |
                    ((uint)((ushort)((ushort)*(undefined4 *)pbVar8 << 8 |
                                    (ushort)*(undefined4 *)pbVar8 >> 8) >> 1) | (uVar4 >> 9) << 0xf)
                    << 0xf;
            _DAT_021ba4e8 = 0x28;
            uVar9 = uVar3 + param_3;
            iVar1 = (uVar4 >> 0xb) + param_4 + (uint)CARRY4(uVar3,param_3);
            if (local_3c == 0) {
              local_24 = (byte *)uVar9;
              local_20 = iVar1;
            }
            if ((int)uVar6 < 0) {
              local_4c = (byte *)0x0;
              DAT_021ba508 = (byte *)0x0;
              local_44 = (byte *)0x0;
            }
            else {
              DAT_021ba508 = local_2c + uVar6;
              local_4c = (byte *)((int)DAT_021ba508 - (int)local_2c);
              local_44 = local_2c;
            }
            uVar4 = ((uint)(ushort)((ushort)(uVar9 >> 0x1e) | (short)iVar1 * 4 & 7U |
                                   (((ushort)*(undefined4 *)_DAT_021ba4e0 & 0xff) >> 4) * 8) << 0x10
                     | 0x8000 | uVar9 >> 0xf & 0x7fff) << 1;
            DAT_021ba4f8 = uVar4 | 1;
            DAT_021ba4fc = 8;
            _DAT_021ba4f4 = uVar9 & 0x7fff;
            _DAT_021ba4d8 = uVar6;
            _DAT_021ba500 = local_44;
            DAT_021ba504 = local_44;
            if (local_4c < 4) {
              FUN_012fba88(0,0x10,"Internal error, put_bits buffer too small\n");
            }
            else {
              uVar5 = (ushort)(uVar4 >> 8);
              *(uint *)local_44 =
                   CONCAT22((short)(_DAT_021ba4f4 >> 7) << 8 | (ushort)(DAT_021ba4f8 << 8) >> 8,
                            uVar5 << 8 | uVar5 >> 8);
              DAT_021ba504 = DAT_021ba504 + 4;
            }
            DAT_021ba4fc = 0x18;
            DAT_021ba4f8 = uVar9 * 0x2000000 | 0x1000000;
            if (DAT_021ba508 <= DAT_021ba504) {
LAB_005d829e:
              FUN_012fba88(0,0,"Assertion %s failed at %s:%d\n","s->buf_ptr < s->buf_end",
                           "./ffmpeg/libavcodec/put_bits.h",0x96);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            while( true ) {
              *DAT_021ba504 = (byte)(DAT_021ba4f8 >> 0x18);
              DAT_021ba504 = DAT_021ba504 + 1;
              DAT_021ba4f8 = DAT_021ba4f8 << 8;
              DAT_021ba4fc = DAT_021ba4fc + 8;
              if (0x1f < DAT_021ba4fc) break;
              if (DAT_021ba508 <= DAT_021ba504) goto LAB_005d829e;
            }
            DAT_021ba4fc = 0x20;
            DAT_021ba4f8 = 0;
            local_3c = local_3c + 1;
            local_48 = local_48 - 0x28;
            if ((int)(local_78 - 1) <= local_3c) goto LAB_005d7c4f;
            local_2c = local_2c + 5;
            uVar6 = uVar6 - 5;
          } while( true );
        }
        local_24 = (byte *)0x0;
        local_20 = 0;
LAB_005d7c4f:
        if (DAT_01a94608 == 0xffffffff) goto LAB_005d78e3;
        if (DAT_01a9b9bc != uVar10) goto LAB_005d783a;
        if (DAT_01a94608 != (byte)puVar11[3]) {
          puVar11[3] = (char)DAT_01a94608;
          goto LAB_005d78e3;
        }
      }
      iVar1 = ((int)local_70 >> 0x1f) + DAT_01a9b9cc + (uint)CARRY4((uint)local_70,DAT_01a9b9c8);
      if ((iVar1 <= DAT_01a9b9c4) &&
         ((iVar1 < DAT_01a9b9c4 || (local_70 + DAT_01a9b9c8 < DAT_01a9b9c0)))) {
        pbVar8 = (byte *)(DAT_01a9b9c8 + 0xbc);
        iVar1 = DAT_01a9b9cc + (uint)(0xffffff43 < DAT_01a9b9c8);
        if ((DAT_01a9b9c4 <= iVar1) && ((DAT_01a9b9c4 < iVar1 || (DAT_01a9b9c0 < pbVar8)))) {
          pbVar8 = DAT_01a9b9c0;
        }
        puVar11 = param_1 + (int)local_70;
        for (pbVar8 = pbVar8 + (-(int)local_70 - DAT_01a9b9c8); pbVar8 != (byte *)0x0;
            pbVar8 = pbVar8 + -1) {
          *puVar11 = 0xff;
          puVar11 = puVar11 + 1;
        }
      }
      if (DAT_0214ea08 != 0) {
        FUN_005002d0(param_1,param_2,local_70,local_50,param_5);
        return 0;
      }
      goto LAB_005d783a;
    }
  }
  local_24 = (byte *)0x0;
  local_20 = 0;
  local_78 = 0;
LAB_005d783a:
  if (DAT_021ba4bc != 0) {
    if (local_78 == 0) {
      iVar1 = 0;
      do {
        if ((&DAT_02809760)[iVar1] == 0xffffffff) break;
        if (uVar10 == (&DAT_02809760)[iVar1]) {
          if ((&DAT_02809600)[iVar1] != 0) goto LAB_005d7b1d;
          break;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0x14);
    }
    else {
      iVar1 = 0;
      do {
        if ((&DAT_02809760)[iVar1] == 0xffffffff) {
          (&DAT_02809760)[iVar1] = uVar10;
LAB_005d7af4:
          iVar7 = (&DAT_02809664)[iVar1 * 2] + -1 + (uint)(8999 < (uint)(&DAT_02809660)[iVar1 * 2]);
          if ((iVar7 < local_20) ||
             ((iVar7 <= local_20 && ((&DAT_02809660)[iVar1 * 2] - 9000 <= local_24)))) {
            (&DAT_02809600)[iVar1] = 0;
            (&DAT_02809660)[iVar1 * 2] = local_24;
            (&DAT_02809664)[iVar1 * 2] = local_20;
          }
          else {
            (&DAT_02809600)[iVar1] = 1;
LAB_005d7b1d:
            param_1[1] = param_1[1] & 0x1f;
            param_1[3] = param_1[3] & 0xf | 0x20;
            param_1[4] = 0xb7;
            param_1[5] = 0;
            puVar11 = param_1 + 6;
            for (iVar1 = 0xb6; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar11 = 0xff;
              puVar11 = puVar11 + 1;
            }
          }
          break;
        }
        if (uVar10 == (&DAT_02809760)[iVar1]) goto LAB_005d7af4;
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0x14);
    }
  }
  if (DAT_021ba4c0 == (void *)0x0) {
    DAT_021ba4c0 = malloc(0x400000);
  }
  if (0x400000 < (int)(param_2 + DAT_021ba4c4)) {
    fwrite(DAT_021ba4c0,1,DAT_021ba4c4,param_5);
    DAT_021ba4c4 = 0;
  }
  puVar11 = (undefined1 *)((int)DAT_021ba4c0 + DAT_021ba4c4);
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar11 = *param_1;
    param_1 = param_1 + 1;
    puVar11 = puVar11 + 1;
  }
  DAT_021ba4c4 = DAT_021ba4c4 + param_2;
  return 0;
}


