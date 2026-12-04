/* FUN_005d4ca4 @ 005d4ca4  depth=0 */
/*   str: ./ffmpeg/libavcodec/put_bits.h */
/*   str: s->buf_ptr < s->buf_end */
/*   str: Assertion %s failed at %s:%d\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005d4ca4(void *param_1,size_t param_2,uint param_3,int param_4,FILE *param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  byte *local_30;
  byte *local_24;
  
  pbVar8 = (byte *)((int)param_1 + 4);
  _DAT_021ba4d8 = (byte *)(param_2 - 4);
  if (_DAT_021ba4d8 == (byte *)0x0) {
    _DAT_021ba4dc = 0;
LAB_005d4d80:
    if (pbVar8 == (byte *)0x0) {
      _DAT_021ba4e0 = (byte *)0x0;
      local_24 = (byte *)0x0;
      _DAT_021ba4f0 = 8;
      _DAT_021ba4ec = 0;
    }
    else {
      _DAT_021ba4f0 = _DAT_021ba4dc + 8;
      local_24 = pbVar8 + ((int)_DAT_021ba4dc >> 3);
      _DAT_021ba4ec = _DAT_021ba4dc;
      _DAT_021ba4e0 = pbVar8;
    }
  }
  else {
    _DAT_021ba4dc = (int)_DAT_021ba4d8 * 8;
    if (_DAT_021ba4dc < 0x7ffffdff) goto LAB_005d4d80;
    local_24 = (byte *)0x0;
    _DAT_021ba4f0 = 8;
    _DAT_021ba4ec = 0;
    _DAT_021ba4e0 = (byte *)0x0;
  }
  _DAT_021ba4e4 = local_24;
  _DAT_021ba4f4 = (uint)(((ushort)*(undefined4 *)_DAT_021ba4e0 & 0xff) >> 6);
  _DAT_021ba4e8 = 2;
  if (_DAT_021ba4f4 != 1) {
LAB_005d4d45:
    fwrite(param_1,1,param_2,param_5);
    return 0;
  }
  uVar10 = (ushort)((short)*(undefined4 *)_DAT_021ba4e0 << 8) & 0x3fff;
  _DAT_021ba4e8 = 6;
  _DAT_021ba4f4 = *_DAT_021ba4e0 >> 2 & 1;
  if (_DAT_021ba4f4 == 1) {
    uVar3 = (ushort)*(undefined4 *)_DAT_021ba4e0;
    _DAT_021ba4e8 = 0x16;
    _DAT_021ba4f4 = _DAT_021ba4e0[2] >> 2 & 1;
    if (_DAT_021ba4f4 != 1) {
      fwrite(param_1,1,param_2,param_5);
      return 0;
    }
    uVar4 = (ushort)*(undefined4 *)(_DAT_021ba4e0 + 2);
    _DAT_021ba4e8 = 0x26;
    _DAT_021ba4f4 = _DAT_021ba4e0[4] >> 2 & 1;
    if (_DAT_021ba4f4 != 1) {
LAB_005d4ec5:
      fwrite(param_1,1,param_2,param_5);
      return 0;
    }
    uVar5 = ((ushort)((ushort)*(undefined4 *)(_DAT_021ba4e0 + 4) << 8 |
                     (ushort)*(undefined4 *)(_DAT_021ba4e0 + 4) >> 8) & 0x3ff) >> 1;
    _DAT_021ba4e8 = 0x30;
    _DAT_021ba4f4 = (uint)(_DAT_021ba4e0[5] & 1);
    if (_DAT_021ba4f4 != 1) {
      fwrite(param_1,1,param_2,param_5);
      return 0;
    }
    _DAT_021ba4e8 = 0x47;
    _DAT_021ba4f4 = _DAT_021ba4e0[8] >> 1 & 1;
    if (_DAT_021ba4f4 != 1) goto LAB_005d4d45;
    _DAT_021ba4e8 = 0x48;
    _DAT_021ba4f4 = (uint)(_DAT_021ba4e0[8] & 1);
    if (_DAT_021ba4f4 == 1) {
      uVar13 = (CONCAT22(uVar4 << 8 | uVar4 >> 8,
                         (short)((uint)*(undefined4 *)(_DAT_021ba4e0 + 2) >> 0x10) << 8) & 0x3ffffff
               ) >> 0xb |
               ((CONCAT22(uVar3 << 8 | uVar3 >> 8,
                          (short)((uint)*(undefined4 *)_DAT_021ba4e0 >> 0x10) << 8) & 0x3ffffff) >>
                0xb | (uVar10 >> 0xb) << 0xf) << 0xf;
      local_3c = param_3 + uVar13;
      local_38 = param_4 + (uVar10 >> 0xd) + (uint)CARRY4(param_3,uVar13);
      if (((int)local_38 <= (int)DAT_01a9bdcc) &&
         (((int)local_38 < (int)DAT_01a9bdcc || (local_3c <= DAT_01a9bdc8)))) {
        local_3c = DAT_01a9bdc8 + 0x5a;
        local_38 = DAT_01a9bdcc + (0xffffffa5 < DAT_01a9bdc8);
      }
      DAT_01a9bdc8 = local_3c;
      DAT_01a9bdcc = local_38;
      uVar10 = (uint)_DAT_021ba4d8;
      if ((int)_DAT_021ba4d8 < 0) {
        uVar10 = 0;
        pbVar8 = (byte *)0x0;
      }
      DAT_021ba508 = pbVar8 + uVar10;
      DAT_021ba4f8 = ((local_3c >> 0x1e | (local_38 & 1) << 2) << 0x10 | 0x88000 |
                     local_3c >> 0xf & 0x7fff) * 2 | 1;
      DAT_021ba4fc = 10;
      local_3c = local_3c & 0x7fff;
      _DAT_021ba500 = pbVar8;
      DAT_021ba504 = pbVar8;
      if ((uint)((int)DAT_021ba508 - (int)pbVar8) < 4) {
        _DAT_021ba4f4 = local_3c;
        FUN_012fba88(0,0x10,"Internal error, put_bits buffer too small\n");
      }
      else {
        uVar3 = (ushort)(local_3c >> 5);
        uVar4 = (ushort)((DAT_021ba4f8 << 10) >> 0x10);
        *(uint *)pbVar8 =
             CONCAT22(uVar3 << 8 | (ushort)((ushort)(DAT_021ba4f8 << 10) | uVar3) >> 8,
                      uVar4 << 8 | uVar4 >> 8);
        DAT_021ba504 = DAT_021ba504 + 4;
      }
      DAT_021ba4fc = 0x10;
      DAT_021ba4f8 = (local_3c << 10 | 0x200 | uVar5) << 0x11 | 0x10000;
      _DAT_021ba4f4 = uVar5;
      if (DAT_021ba508 <= DAT_021ba504) {
LAB_005d55b3:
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
        if (DAT_021ba508 <= DAT_021ba504) goto LAB_005d55b3;
      }
      DAT_021ba4fc = 0x20;
      DAT_021ba4f8 = 0;
      puVar11 = (undefined1 *)((int)param_1 + 0xe);
      if ((*(byte *)((int)param_1 + 0xd) & 3) != 0) {
        puVar11 = puVar11 + (*(byte *)((int)param_1 + 0xd) & 3);
      }
      if (CONCAT31(CONCAT21(CONCAT11(*puVar11,puVar11[1]),puVar11[2]),puVar11[3]) == 0x1bb) {
        puVar1 = puVar11 + 4;
        puVar2 = puVar11 + 5;
        puVar11 = puVar11 + 6;
        if (CONCAT11(*puVar1,*puVar2) != 0) {
          puVar11 = puVar11 + CONCAT11(*puVar1,*puVar2);
        }
      }
      iVar12 = CONCAT31(CONCAT21(CONCAT11(*puVar11,puVar11[1]),puVar11[2]),puVar11[3]);
      if (((0x32 < iVar12 - 0x1bdU) || (iVar12 == 0x1be)) || (iVar12 == 0x1bf)) goto LAB_005d4ec5;
      pbVar8 = puVar11 + 6;
      do {
        pbVar7 = pbVar8;
        pbVar8 = pbVar7 + 1;
      } while (*pbVar7 == 0xff);
      uVar10 = (uint)pbVar7[2];
      iVar6 = (pbVar7[1] >> 6) - 1;
      if (iVar6 < 1) {
LAB_005d54ec:
        DAT_021ba4fc = 0x20;
        DAT_021ba4f8 = 0;
        if (iVar12 - 0x1e0U < 0x10) {
          pbVar8 = pbVar7 + 3 + (uVar10 - (int)param_1);
          iVar12 = ((int)pbVar8 >> 0x1f) + DAT_01a9b9cc + (uint)CARRY4((uint)pbVar8,DAT_01a9b9c8);
          if ((iVar12 <= DAT_01a9b9c4) &&
             ((iVar12 < DAT_01a9b9c4 || (pbVar8 + DAT_01a9b9c8 < DAT_01a9b9c0)))) {
            pbVar7 = (byte *)(param_2 + DAT_01a9b9c8);
            iVar12 = ((int)param_2 >> 0x1f) + DAT_01a9b9cc + (uint)CARRY4(param_2,DAT_01a9b9c8);
            if ((DAT_01a9b9c4 <= iVar12) && ((DAT_01a9b9c4 < iVar12 || (DAT_01a9b9c0 < pbVar7)))) {
              pbVar7 = DAT_01a9b9c0;
            }
            pbVar7 = pbVar7 + (-(int)pbVar8 - DAT_01a9b9c8);
            pbVar8 = pbVar8 + (int)param_1;
            for (; pbVar7 != (byte *)0x0; pbVar7 = pbVar7 + -1) {
              *pbVar8 = 0xff;
              pbVar8 = pbVar8 + 1;
            }
          }
        }
        goto LAB_005d4ec5;
      }
      local_34 = uVar10 << 3;
      local_40 = 0;
      local_30 = pbVar7 + 3;
      local_24 = (byte *)uVar10;
      do {
        if (local_24 == (byte *)0x0) {
          _DAT_021ba4dc = 0;
LAB_005d5485:
          if (local_30 == (byte *)0x0) {
            _DAT_021ba4e0 = (byte *)0x0;
            _DAT_021ba4ec = 0;
          }
          else {
            _DAT_021ba4e0 = local_30;
            _DAT_021ba4ec = _DAT_021ba4dc;
          }
        }
        else {
          _DAT_021ba4dc = local_34;
          if (local_34 < 0x7ffffdff) goto LAB_005d5485;
          _DAT_021ba4e0 = (byte *)0x0;
          _DAT_021ba4ec = 0;
        }
        _DAT_021ba4f0 = _DAT_021ba4ec + 8;
        _DAT_021ba4e4 = _DAT_021ba4e0 + ((int)(_DAT_021ba4ec + 7) >> 3);
        uVar5 = (ushort)((short)*(undefined4 *)_DAT_021ba4e0 << 8) & 0xfff;
        uVar13 = (uint)((ushort)((ushort)*(undefined4 *)(_DAT_021ba4e0 + 3) << 8 |
                                (ushort)*(undefined4 *)(_DAT_021ba4e0 + 3) >> 8) >> 1) |
                 ((uint)((ushort)((ushort)*(undefined4 *)(_DAT_021ba4e0 + 1) << 8 |
                                 (ushort)*(undefined4 *)(_DAT_021ba4e0 + 1) >> 8) >> 1) |
                 (uVar5 >> 9) << 0xf) << 0xf;
        _DAT_021ba4e8 = 0x28;
        uVar9 = uVar13 + param_3;
        if ((int)local_24 < 0) {
          pbVar8 = (byte *)0x0;
          _DAT_021ba500 = (byte *)0x0;
        }
        else {
          pbVar8 = local_24;
          _DAT_021ba500 = local_30;
        }
        DAT_021ba508 = _DAT_021ba500 + (int)pbVar8;
        uVar5 = ((uint)(ushort)((ushort)(uVar9 >> 0x1e) |
                                ((short)(uVar5 >> 0xb) + (short)param_4 +
                                (ushort)CARRY4(uVar13,param_3)) * 4 & 7 |
                               (((ushort)*(undefined4 *)_DAT_021ba4e0 & 0xff) >> 4) * 8) << 0x10 |
                 0x8000 | uVar9 >> 0xf & 0x7fff) << 1;
        DAT_021ba4f8 = uVar5 | 1;
        DAT_021ba4fc = 8;
        _DAT_021ba4f4 = uVar9 & 0x7fff;
        _DAT_021ba4d8 = local_24;
        DAT_021ba504 = _DAT_021ba500;
        if ((uint)((int)DAT_021ba508 - (int)_DAT_021ba500) < 4) {
          FUN_012fba88(0,0x10,"Internal error, put_bits buffer too small\n");
        }
        else {
          uVar3 = (ushort)(uVar5 >> 8);
          *(uint *)_DAT_021ba500 =
               CONCAT22((short)(_DAT_021ba4f4 >> 7) << 8 | (ushort)(DAT_021ba4f8 << 8) >> 8,
                        uVar3 << 8 | uVar3 >> 8);
          DAT_021ba504 = DAT_021ba504 + 4;
        }
        DAT_021ba4fc = 0x18;
        DAT_021ba4f8 = uVar9 * 0x2000000 | 0x1000000;
        if (DAT_021ba508 <= DAT_021ba504) goto LAB_005d55b3;
        while( true ) {
          *DAT_021ba504 = (byte)(DAT_021ba4f8 >> 0x18);
          DAT_021ba504 = DAT_021ba504 + 1;
          DAT_021ba4f8 = DAT_021ba4f8 << 8;
          DAT_021ba4fc = DAT_021ba4fc + 8;
          if (0x1f < DAT_021ba4fc) break;
          if (DAT_021ba508 <= DAT_021ba504) goto LAB_005d55b3;
        }
        local_40 = local_40 + 1;
        local_34 = local_34 - 0x28;
        if (iVar6 <= local_40) goto LAB_005d54ec;
        local_30 = local_30 + 5;
        local_24 = (byte *)((int)local_24 - 5);
      } while( true );
    }
  }
  fwrite(param_1,1,param_2,param_5);
  return 0;
}


