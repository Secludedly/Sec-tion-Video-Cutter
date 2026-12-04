/* FUN_005d6870 @ 005d6870  depth=0 */
/*   str: ./ffmpeg/libavcodec/put_bits.h */
/*   str: s->buf_ptr < s->buf_end */
/*   str: Assertion %s failed at %s:%d\n */
/*   str: facApi/fixMpeg.c */
/*   str: facApi/fixMpeg.c */
/*   str: 0 >= * ip_size_coded */
/*   str: N > 0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005d6870(uint param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6,
            byte *param_7,size_t *param_8)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  char local_74;
  int local_58;
  byte *local_4c;
  uint local_40;
  byte *local_3c;
  byte *local_38;
  byte *local_34;
  byte *local_28;
  byte *local_20;
  
  if (param_1 != ((*(byte *)(param_3 + 1) & 0x1f) << 8 | (uint)*(byte *)(param_3 + 2))) {
    return 0xffffffff;
  }
  uVar9 = *(byte *)(param_3 + 3) >> 4 & 3;
  pcVar1 = (char *)(param_3 + 4);
  if (uVar9 - 2 < 2) {
    uVar12 = (uint)*(byte *)(param_3 + 4);
    local_28 = (byte *)(param_3 + 5);
    if (uVar12 != 0) {
      if (((*(byte *)(param_3 + 5) & 0x10) != 0) && (param_6 != 0 || param_5 != 0)) {
        uVar7 = (uint)(*(byte *)(param_3 + 10) >> 7);
        uVar14 = uVar7 | (uint)*(byte *)(param_3 + 6) << 0x19 | (uint)*(byte *)(param_3 + 7) << 0x11
                 | (uint)*(byte *)(param_3 + 8) << 9 | (uint)*(byte *)(param_3 + 9) << 1;
        uVar13 = uVar14 + param_5;
        *(byte *)(param_3 + 6) =
             (byte)(uVar13 >> 0x19) |
             (((char)param_6 - ((char)*(byte *)(param_3 + 6) >> 7)) + CARRY4(uVar14,param_5)) *
             -0x80;
        *(char *)(param_3 + 7) = (char)(uVar13 >> 0x11);
        *(char *)(param_3 + 8) = (char)(uVar13 >> 9);
        *(char *)(param_3 + 9) = (char)(uVar13 >> 1);
        if ((uVar13 & 1) != uVar7) {
          *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) + 0x80;
        }
      }
      local_28 = (byte *)(param_3 + 5 + uVar12);
    }
    local_34 = local_28 + -param_3;
    if ((uVar9 != 3) || (local_20 = (byte *)(~uVar12 + 0xb8), (int)local_20 < 1)) goto LAB_005d68e5;
    if (3 < (int)local_20) goto LAB_005d699d;
LAB_005d6ac3:
    local_38 = local_34;
    iVar10 = DAT_021ba4d0;
  }
  else {
    local_34 = &DAT_00000004;
    if (uVar9 != 1) goto LAB_005d68e5;
    local_20 = (byte *)0xb8;
    local_28 = (byte *)pcVar1;
LAB_005d699d:
    iVar10 = DAT_021ba4d0;
    if ((*(byte *)(param_3 + 1) & 0x40) == 0) {
LAB_005d6b1c:
      local_38 = local_34;
    }
    else {
      iVar6 = CONCAT31(CONCAT21(CONCAT11(*local_28,local_28[1]),local_28[2]),local_28[3]);
      if (iVar6 - 0x1bdU < 0x33) {
        if (iVar6 == 0x1be) goto LAB_005d6b1c;
        if (iVar6 == 0x1bf) goto LAB_005d6ac3;
      }
      else if (iVar6 != 0x1fd) {
        local_38 = local_34;
        goto LAB_005d6acf;
      }
      pbVar15 = local_28 + 6;
      do {
        pbVar11 = pbVar15;
        pbVar15 = pbVar11 + 1;
      } while (*pbVar11 == 0xff);
      uVar12 = (uint)(pbVar11[1] >> 6);
      if (DAT_021ba4d0 < 3) {
        if (uVar12 < 2) {
          local_3c = (byte *)(uint)pbVar11[2];
        }
        else {
          DAT_021ba4d4 = DAT_021ba4d4 + 1;
          if (1 < DAT_021ba4d4) {
            if (0 < (int)*param_8) {
                    /* WARNING: Subroutine does not return */
              assert("0 >= * ip_size_coded","facApi/fixMpeg.c",0x53f);
            }
            return 1;
          }
          local_3c = (byte *)(uint)pbVar11[2];
          sVar2 = *param_8;
          local_28[4] = (char)((uint)(pbVar11 + ((int)local_3c - (int)(local_28 + 6)) + sVar2 + 3)
                              >> 8);
          local_74 = (char)(pbVar11 + ((int)local_3c - (int)(local_28 + 6)) + sVar2 + 3);
          local_28[5] = local_74;
        }
      }
      else {
        local_3c = (byte *)(uint)pbVar11[2];
      }
      local_28 = pbVar11 + 3;
      local_38 = local_28 + ((int)local_3c - param_3);
      local_20 = local_34 + ((int)local_20 - (int)local_38);
      if ((int)local_20 < 1) {
                    /* WARNING: Subroutine does not return */
        assert("N > 0","facApi/fixMpeg.c",0x54f);
      }
      if (param_6 != 0 || param_5 != 0) {
        iVar6 = uVar12 - 1;
        if (0 < iVar6) {
          local_40 = (int)local_3c << 3;
          local_58 = 0;
          pbVar15 = local_3c;
          do {
            if (pbVar15 == (byte *)0x0) {
              _DAT_021ba4dc = 0;
LAB_005d702c:
              if (local_28 == (byte *)0x0) {
                _DAT_021ba4e0 = (byte *)0x0;
                local_4c = (byte *)0x3;
                pbVar11 = &DAT_00000001;
                local_3c = (byte *)0x0;
                _DAT_021ba4f0 = 8;
                _DAT_021ba4ec = 0;
              }
              else {
                _DAT_021ba4f0 = _DAT_021ba4dc + 8;
                local_3c = local_28 + ((int)(_DAT_021ba4dc + 7) >> 3);
                pbVar11 = local_28 + 1;
                local_4c = local_28 + 3;
                _DAT_021ba4ec = _DAT_021ba4dc;
                _DAT_021ba4e0 = local_28;
              }
            }
            else {
              _DAT_021ba4dc = local_40;
              if (local_40 < 0x7ffffdff) goto LAB_005d702c;
              local_4c = (byte *)0x3;
              pbVar11 = &DAT_00000001;
              local_3c = (byte *)0x0;
              _DAT_021ba4f0 = 8;
              _DAT_021ba4ec = 0;
              _DAT_021ba4e0 = (byte *)0x0;
            }
            _DAT_021ba4e4 = local_3c;
            uVar12 = (ushort)((short)*(undefined4 *)_DAT_021ba4e0 << 8) & 0xfff;
            uVar7 = (uint)((ushort)((ushort)*(undefined4 *)local_4c << 8 |
                                   (ushort)*(undefined4 *)local_4c >> 8) >> 1) |
                    ((uint)((ushort)((ushort)*(undefined4 *)pbVar11 << 8 |
                                    (ushort)*(undefined4 *)pbVar11 >> 8) >> 1) |
                    (uVar12 >> 9) << 0xf) << 0xf;
            _DAT_021ba4e8 = 0x28;
            uVar14 = uVar7 + param_5;
            if ((int)pbVar15 < 0) {
              local_4c = (byte *)0x0;
              DAT_021ba508 = (byte *)0x0;
              local_3c = (byte *)0x0;
            }
            else {
              DAT_021ba508 = local_28 + (int)pbVar15;
              local_4c = (byte *)((int)DAT_021ba508 - (int)local_28);
              local_3c = local_28;
            }
            uVar12 = ((uint)(ushort)((ushort)(uVar14 >> 0x1e) |
                                     ((short)(uVar12 >> 0xb) + (short)param_6 +
                                     (ushort)CARRY4(uVar7,param_5)) * 4 & 7 |
                                    (((ushort)*(undefined4 *)_DAT_021ba4e0 & 0xff) >> 4) * 8) <<
                      0x10 | 0x8000 | uVar14 >> 0xf & 0x7fff) << 1;
            DAT_021ba4f8 = uVar12 | 1;
            DAT_021ba4fc = 8;
            _DAT_021ba4f4 = uVar14 & 0x7fff;
            _DAT_021ba4d8 = (uint)pbVar15;
            _DAT_021ba500 = local_3c;
            DAT_021ba504 = local_3c;
            if (local_4c < 4) {
              FUN_012fba88(0,0x10,"Internal error, put_bits buffer too small\n");
            }
            else {
              uVar8 = (ushort)(uVar12 >> 8);
              *(uint *)local_3c =
                   CONCAT22((short)(_DAT_021ba4f4 >> 7) << 8 | (ushort)(DAT_021ba4f8 << 8) >> 8,
                            uVar8 << 8 | uVar8 >> 8);
              DAT_021ba504 = DAT_021ba504 + 4;
            }
            DAT_021ba4fc = 0x18;
            DAT_021ba4f8 = uVar14 * 0x2000000 | 0x1000000;
            if (DAT_021ba508 <= DAT_021ba504) {
LAB_005d714f:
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
              if (DAT_021ba508 <= DAT_021ba504) goto LAB_005d714f;
            }
            DAT_021ba4fc = 0x20;
            DAT_021ba4f8 = 0;
            local_58 = local_58 + 1;
            local_40 = local_40 - 0x28;
            if (iVar6 <= local_58) goto LAB_005d70a6;
            local_28 = local_28 + 5;
            pbVar15 = (byte *)((int)pbVar15 - 5);
          } while( true );
        }
      }
    }
  }
LAB_005d6acf:
  iVar6 = (int)DAT_02809a40;
  uVar4 = DAT_01a9b9cc;
  uVar3 = DAT_01a9b9c8;
  if (iVar10 < 3) {
    pbVar15 = (byte *)*param_8;
    if ((int)pbVar15 < 1) {
      if (DAT_02809a40 == (undefined4 *)0x0) {
        DAT_02809a40 = &DAT_02809650;
      }
      else {
        DAT_02809a40 = malloc(0x10);
        DAT_02809a40[2] = 0;
        *DAT_02809a40 = 0xffffffff;
        DAT_02809a40[1] = 0xffffffff;
        *(undefined4 **)(iVar6 + 8) = DAT_02809a40;
      }
      puVar5 = DAT_02809a40;
      *DAT_02809a40 = uVar3;
      puVar5[1] = uVar4;
      DAT_021ba510 = DAT_021ba510 + 1;
      return 0xffffffff;
    }
    if ((int)pbVar15 < (int)local_20) {
      iVar10 = (int)local_20 - (int)pbVar15;
      memmove(local_34 + param_3 + iVar10,local_34 + param_3,(param_4 - (int)local_34) - iVar10);
      local_38 = local_38 + iVar10;
      local_20 = pbVar15;
      if (uVar9 == 3) {
        *pcVar1 = *pcVar1 + (char)iVar10;
        pbVar15 = local_34 + param_3;
        for (; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pbVar15 = 0xff;
          pbVar15 = pbVar15 + 1;
        }
      }
      else {
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x30;
        if (iVar10 == 1) {
          *(undefined1 *)(param_3 + 4) = 0;
        }
        else {
          *(char *)(param_3 + 4) = (char)iVar10 + -1;
          *(undefined1 *)(param_3 + 5) = 0;
          puVar17 = (undefined1 *)(param_3 + 6);
          for (iVar10 = iVar10 + -2; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar17 = 0xff;
            puVar17 = puVar17 + 1;
          }
        }
      }
    }
    pbVar11 = param_7;
    pbVar16 = local_38 + param_3;
    for (pbVar15 = local_20; pbVar15 != (byte *)0x0; pbVar15 = pbVar15 + -1) {
      *pbVar16 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      pbVar16 = pbVar16 + 1;
    }
    sVar2 = *param_8;
    *param_8 = sVar2 - (int)local_20;
    memmove(param_7,pbVar11,sVar2 - (int)local_20);
  }
LAB_005d68e5:
  iVar10 = (int)DAT_02809a40;
  uVar4 = DAT_01a9b9cc;
  uVar3 = DAT_01a9b9c8;
  if (DAT_02809a40 == (undefined4 *)0x0) {
    DAT_02809a40 = &DAT_02809650;
  }
  else {
    DAT_02809a40 = malloc(0x10);
    DAT_02809a40[2] = 0;
    *DAT_02809a40 = 0xffffffff;
    DAT_02809a40[1] = 0xffffffff;
    *(undefined4 **)(iVar10 + 8) = DAT_02809a40;
  }
  puVar5 = DAT_02809a40;
  *DAT_02809a40 = uVar3;
  puVar5[1] = uVar4;
  DAT_021ba510 = DAT_021ba510 + 1;
  if (DAT_021ba50c != 0) {
    return 0xffffffff;
  }
  if ((int)*param_8 < 1) {
    DAT_021ba50c = 1;
  }
  FUN_005d61ac(param_1,param_2,param_3,param_4);
  return 0;
LAB_005d70a6:
  iVar10 = DAT_021ba4d0;
  goto LAB_005d6acf;
}


