/* FUN_004fbc50 @ 004fbc50  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004fbc50(void)

{
  undefined4 uVar1;
  longlong lVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ushort uVar10;
  uint uVar8;
  uint *puVar9;
  int iVar11;
  short sVar12;
  uint uVar13;
  char *pcVar14;
  int local_4c;
  uint local_24;
  uint local_20 [4];
  
  uVar1 = *(undefined4 *)(DAT_0214ebb8 + (DAT_0214ebc0 >> 3));
  uVar4 = (ushort)uVar1;
  uVar10 = (ushort)((uint)uVar1 >> 0x10);
  uVar13 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar10 << 8 | uVar10 >> 8) <<
                 ((byte)DAT_0214ebc0 & 7)) >> 0x18;
  uVar7 = DAT_0214ebc0 + 0x10;
  uVar1 = *(undefined4 *)(DAT_0214ebb8 + (uVar7 >> 3));
  uVar4 = (ushort)uVar1;
  uVar10 = (ushort)((uint)uVar1 >> 0x10);
  DAT_0214ebc0 = DAT_0214ebc0 + 0x18;
  uVar5 = FUN_004f66c8();
  if (0x1f < uVar5) {
    FUN_012fba88(DAT_0214eaa0,0x10,"%s_id (%d) out of range\n",&DAT_01c086bb,uVar5);
    _DAT_00000000 = uVar5;
    DAT_0214ea94 = (uint *)0x0;
    return 0xffffffff;
  }
  puVar9 = *(uint **)(&DAT_0214eda8 + uVar5 * 4);
  if (puVar9 == (uint *)0x0) {
    puVar9 = (uint *)FUN_012fe54c(0x3a0);
    *(uint **)(&DAT_0214eda8 + uVar5 * 4) = puVar9;
    if (puVar9 == (uint *)0x0) {
      FUN_012fba88(DAT_0214eaa0,0x10,"cannot allocate memory for %s\n",&DAT_01c086bb);
      puVar9 = *(uint **)(&DAT_0214eda8 + uVar5 * 4);
    }
  }
  DAT_0214ea94 = puVar9;
  *puVar9 = uVar5;
  puVar9[0x10] = uVar13;
  puVar9[0x11] = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar10 << 8 | uVar10 >> 8) <<
                       ((byte)uVar7 & 7)) >> 0x18;
  if (uVar13 < 100) {
    puVar9[0xaf] = 0;
  }
  else {
    iVar6 = FUN_004f66c8();
    if (iVar6 == 3) {
      DAT_0214ebc0 = DAT_0214ebc0 + 1;
    }
    FUN_004f66c8();
    FUN_004f66c8();
    uVar7 = DAT_0214ebc0 >> 3;
    bVar3 = (byte)DAT_0214ebc0;
    DAT_0214ebc0 = DAT_0214ebc0 + 1;
    puVar9[0x12] = (uint)((byte)(*(char *)(DAT_0214ebb8 + uVar7) << (bVar3 & 7)) >> 7);
    FUN_004f7f68(puVar9 + 200);
  }
  iVar6 = FUN_004f66c8();
  puVar9[0x13] = iVar6 + 4;
  uVar7 = FUN_004f66c8();
  puVar9[0x14] = uVar7;
  if (uVar7 == 0) {
    iVar6 = FUN_004f66c8();
    puVar9[0x15] = iVar6 + 4;
  }
  else if (uVar7 == 1) {
    uVar7 = DAT_0214ebc0 >> 3;
    bVar3 = (byte)DAT_0214ebc0;
    DAT_0214ebc0 = DAT_0214ebc0 + 1;
    puVar9[0x16] = ((uint)*(byte *)(DAT_0214ebb8 + uVar7) << (bVar3 & 7)) >> 7 & 1;
    uVar7 = FUN_004f6748();
    puVar9[0x17] = uVar7;
    uVar7 = FUN_004f6748();
    puVar9[0x18] = uVar7;
    uVar7 = FUN_004f66c8();
    if (0xff < uVar7) {
      pcVar14 = "poc_cycle_length overflow %u\n";
      goto LAB_004fc7a0;
    }
    puVar9[0x19] = uVar7;
    iVar6 = DAT_0214ebb8;
    if (uVar7 != 0) {
      uVar13 = 0;
      uVar5 = DAT_0214ebc0;
      do {
        uVar1 = *(undefined4 *)(iVar6 + (uVar5 >> 3));
        uVar4 = (ushort)uVar1;
        uVar10 = (ushort)((uint)uVar1 >> 0x10);
        uVar8 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar10 << 8 | uVar10 >> 8) << ((byte)uVar5 & 7);
        if (uVar8 < 0x8000000) {
          iVar11 = FUN_01311560(uVar8);
          uVar8 = (uVar5 + 0x1f) - iVar11;
          uVar1 = *(undefined4 *)(iVar6 + (uVar8 >> 3));
          uVar4 = (ushort)uVar1;
          uVar10 = (ushort)((uint)uVar1 >> 0x10);
          uVar5 = (uint)(CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar10 << 8 | uVar10 >> 8) <<
                        ((byte)uVar8 & 7)) >> ((byte)iVar11 & 0x1f);
          DAT_0214ebc0 = (0x20 - iVar11) + uVar8;
          uVar4 = (ushort)uVar5 & 1;
          sVar12 = ((ushort)(uVar5 >> 1) ^ -uVar4) + uVar4;
        }
        else {
          DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar8 >> 0x17] + uVar5;
          sVar12 = (short)(char)(&DAT_01e57ae0)[uVar8 >> 0x17];
        }
        uVar5 = DAT_0214ebc0;
        *(short *)((int)puVar9 + uVar13 * 2 + 0xb4) = sVar12;
        uVar13 = uVar13 + 1;
      } while (uVar13 != uVar7);
    }
  }
  else if (uVar7 != 2) {
    pcVar14 = "illegal POC type %d\n";
LAB_004fc7a0:
    FUN_012fba88(DAT_0214eaa0,0x10,pcVar14,uVar7);
    return 0xffffffff;
  }
  uVar7 = FUN_004f66c8();
  if (uVar7 < 0x1f) {
    puVar9[0x1a] = uVar7;
    uVar7 = DAT_0214ebc0 >> 3;
    bVar3 = (byte)DAT_0214ebc0;
    DAT_0214ebc0 = DAT_0214ebc0 + 1;
    puVar9[0x1b] = ((uint)*(byte *)(DAT_0214ebb8 + uVar7) << (bVar3 & 7)) >> 7 & 1;
    iVar6 = FUN_004f66c8();
    uVar7 = iVar6 + 1;
    iVar6 = FUN_004f66c8();
    if ((uVar7 < 0x7ffffff) && (uVar5 = iVar6 + 1, uVar5 < 0x7ffffff)) {
      iVar11 = uVar5 * 0x10;
      iVar6 = uVar7 * 0x10;
      if ((iVar6 != 0) &&
         (((iVar11 != 0 &&
           (lVar2 = (ulonglong)(iVar6 + 0x80) * (ulonglong)(iVar11 + 0x80),
           (int)((ulonglong)lVar2 >> 0x20) == 0)) && ((uint)lVar2 < 0xfffffff)))) {
        puVar9[0x1c] = uVar7;
        puVar9[0x1d] = uVar5;
        iVar6 = DAT_0214ebb8;
        local_4c = DAT_0214ebb8;
        uVar7 = DAT_0214ebc0 + 1;
        uVar5 = ((uint)*(byte *)(DAT_0214ebb8 + (DAT_0214ebc0 >> 3)) << ((byte)DAT_0214ebc0 & 7)) >>
                7 & 1;
        puVar9[0x1e] = uVar5;
        if (uVar5 == 0) {
          uVar5 = uVar7 >> 3;
          bVar3 = (byte)uVar7;
          uVar7 = DAT_0214ebc0 + 2;
          uVar5 = (uint)((byte)(*(char *)(iVar6 + uVar5) << (bVar3 & 7)) >> 7);
          puVar9[0x1f] = uVar5;
        }
        else {
          puVar9[0x1f] = 0;
          uVar5 = 0;
        }
        uVar13 = uVar7 + 1;
        uVar7 = ((uint)*(byte *)(iVar6 + (uVar7 >> 3)) << ((byte)uVar7 & 7)) >> 7 & 1;
        DAT_0214ebc0 = uVar13;
        puVar9[0x20] = uVar7;
        if ((uVar7 == 0) && (uVar5 != 0)) {
          FUN_012fba88(DAT_0214eaa0,0x10,"MBAFF + !direct_8x8_inference is not implemented\n");
          local_4c = DAT_0214ebb8;
          uVar13 = DAT_0214ebc0;
        }
        uVar7 = ((uint)*(byte *)(local_4c + (uVar13 >> 3)) << ((byte)uVar13 & 7)) >> 7 & 1;
        DAT_0214ebc0 = uVar13 + 1;
        puVar9[0x21] = uVar7;
        if (uVar7 == 0) {
          puVar9[0x25] = 0;
          puVar9[0x24] = 0;
          puVar9[0x23] = 0;
          puVar9[0x22] = 0;
          uVar7 = uVar13 + 1;
        }
        else {
          uVar7 = FUN_004f66c8();
          puVar9[0x22] = uVar7;
          uVar7 = FUN_004f66c8();
          puVar9[0x23] = uVar7;
          uVar7 = FUN_004f66c8();
          puVar9[0x24] = uVar7;
          uVar7 = FUN_004f66c8();
          puVar9[0x25] = uVar7;
          if ((puVar9[0x22] == 0) && (puVar9[0x24] == 0)) {
            local_4c = DAT_0214ebb8;
            uVar7 = DAT_0214ebc0;
          }
          else {
            FUN_012fba88(DAT_0214eaa0,0x10,
                         "insane cropping not completely supported, this could look slightly wrong ...\n"
                        );
            local_4c = DAT_0214ebb8;
            uVar7 = DAT_0214ebc0;
          }
        }
        uVar5 = uVar7 + 1;
        bVar3 = -((char)(*(char *)(local_4c + (uVar7 >> 3)) << ((byte)uVar7 & 7)) >> 7);
        DAT_0214ebc0 = uVar5;
        puVar9[0x26] = (uint)bVar3;
        if (bVar3 == 0) {
          return 0;
        }
        DAT_0214ebc0 = uVar7 + 2;
        uVar7 = ((uint)*(byte *)(local_4c + (uVar5 >> 3)) << ((byte)uVar5 & 7)) >> 7 & 1;
        puVar9[1] = uVar7;
        if (uVar7 == 0) {
          puVar9[0x28] = 0;
          puVar9[0x27] = 0;
        }
        else {
          uVar7 = FUN_004f6460();
          puVar9[2] = uVar7;
          if (uVar7 == 0xff) {
            uVar7 = FUN_004f6460();
            puVar9[0x27] = uVar7;
            uVar7 = FUN_004f6460();
            puVar9[0x28] = uVar7;
            local_4c = DAT_0214ebb8;
          }
          else {
            if (0x10 < uVar7) {
              FUN_012fba88(DAT_0214eaa0,0x10,"illegal aspect ratio\n");
              return 0;
            }
            uVar5 = *(uint *)(&DAT_01c08f24 + uVar7 * 8);
            puVar9[0x27] = *(uint *)(&DAT_01c08f20 + uVar7 * 8);
            puVar9[0x28] = uVar5;
            local_4c = DAT_0214ebb8;
          }
        }
        uVar7 = DAT_0214ebc0 + 1;
        uVar5 = ((uint)*(byte *)(local_4c + (DAT_0214ebc0 >> 3)) << ((byte)DAT_0214ebc0 & 7)) >> 7 &
                1;
        puVar9[3] = uVar5;
        if (uVar5 != 0) {
          uVar5 = uVar7 >> 3;
          bVar3 = (byte)uVar7;
          uVar7 = DAT_0214ebc0 + 2;
          puVar9[4] = (uint)((byte)(*(char *)(local_4c + uVar5) << (bVar3 & 7)) >> 7);
        }
        uVar5 = ((uint)*(byte *)(local_4c + (uVar7 >> 3)) << ((byte)uVar7 & 7)) >> 7 & 1;
        DAT_0214ebc0 = uVar7 + 1;
        puVar9[5] = uVar5;
        uVar7 = uVar7 + 1;
        if (uVar5 != 0) {
          uVar7 = FUN_004f6460();
          puVar9[6] = uVar7;
          iVar6 = DAT_0214ebb8;
          local_4c = DAT_0214ebb8;
          puVar9[7] = ((uint)*(byte *)(DAT_0214ebb8 + (DAT_0214ebc0 >> 3)) <<
                      ((byte)DAT_0214ebc0 & 7)) >> 7 & 1;
          uVar7 = DAT_0214ebc0 + 2;
          uVar5 = ((uint)*(byte *)(iVar6 + (DAT_0214ebc0 + 1 >> 3)) <<
                  ((byte)(DAT_0214ebc0 + 1) & 7)) >> 7 & 1;
          DAT_0214ebc0 = uVar7;
          puVar9[8] = uVar5;
          if (uVar5 != 0) {
            uVar7 = FUN_004f6460();
            puVar9[9] = uVar7;
            uVar7 = FUN_004f6460();
            puVar9[10] = uVar7;
            uVar7 = FUN_004f6460();
            puVar9[0xb] = uVar7;
            local_4c = DAT_0214ebb8;
            uVar7 = DAT_0214ebc0;
          }
        }
        uVar5 = ((uint)*(byte *)(local_4c + (uVar7 >> 3)) << ((byte)uVar7 & 7)) >> 7 & 1;
        DAT_0214ebc0 = uVar7 + 1;
        puVar9[0xc] = uVar5;
        uVar7 = uVar7 + 1;
        if (uVar5 != 0) {
          uVar7 = FUN_004f66c8();
          puVar9[0xd] = uVar7;
          uVar7 = FUN_004f66c8();
          puVar9[0xe] = uVar7;
          local_4c = DAT_0214ebb8;
          uVar7 = DAT_0214ebc0;
        }
        uVar5 = uVar7 + 1;
        uVar7 = ((uint)*(byte *)(local_4c + (uVar7 >> 3)) << ((byte)uVar7 & 7)) >> 7 & 1;
        DAT_0214ebc0 = uVar5;
        puVar9[0x29] = uVar7;
        if (uVar7 != 0) {
          FUN_004facb0(&DAT_0214ebb8,local_20,&local_24);
          puVar9[0x2a] = local_20[0];
          puVar9[0x2b] = local_24;
          local_4c = DAT_0214ebb8;
          uVar5 = DAT_0214ebc0 + 1;
          puVar9[0x2c] = (uint)((byte)(*(char *)(DAT_0214ebb8 + (DAT_0214ebc0 >> 3)) <<
                                      ((byte)DAT_0214ebc0 & 7)) >> 7);
          DAT_01a94bb8 = (float)((float10)local_20[0] / (float10)local_24);
        }
        DAT_02168490 = 0;
        DAT_0214ebc0 = uVar5 + 1;
        uVar7 = ((uint)*(byte *)(local_4c + (uVar5 >> 3)) << ((byte)uVar5 & 7)) >> 7 & 1;
        if (uVar7 != 0) {
          FUN_004f853c();
          local_4c = DAT_0214ebb8;
        }
        DAT_02168490 = 1;
        uVar5 = DAT_0214ebc0 >> 3;
        bVar3 = (byte)DAT_0214ebc0;
        DAT_0214ebc0 = DAT_0214ebc0 + 1;
        uVar13 = ((uint)*(byte *)(local_4c + uVar5) << (bVar3 & 7)) >> 7 & 1;
        uVar5 = DAT_0214ebc0;
        if (uVar13 != 0) {
          FUN_004f853c();
          local_4c = DAT_0214ebb8;
          uVar5 = DAT_0214ebc0;
        }
        if ((uVar7 != 0) || (uVar13 != 0)) {
          uVar5 = uVar5 + 1;
        }
        DAT_021684b4 = ((uint)*(byte *)(local_4c + (uVar5 >> 3)) << ((byte)uVar5 & 7)) >> 7 & 1;
        DAT_0214ebc0 = uVar5 + 2;
        bVar3 = -((char)(*(char *)(local_4c + (uVar5 + 1 >> 3)) << ((byte)(uVar5 + 1) & 7)) >> 7);
        DAT_0214ea88 = uVar7;
        DAT_021684b0 = uVar13;
        puVar9[0xad] = (uint)bVar3;
        if (bVar3 == 0) {
          return 0;
        }
        DAT_0214ebc0 = uVar5 + 3;
        FUN_004f66c8();
        FUN_004f66c8();
        FUN_004f66c8();
        FUN_004f66c8();
        uVar7 = FUN_004f66c8();
        FUN_004f66c8();
        if (uVar7 < 0x11) {
          puVar9[0xae] = uVar7;
          return 0;
        }
        FUN_012fba88(DAT_0214eaa0,0x10,"illegal num_reorder_frames %d\n",uVar7);
        return 0;
      }
      FUN_012fba88(0,0x10,"picture size invalid (%ux%u)\n",iVar6,iVar11);
    }
    pcVar14 = "mb_width/height overflow\n";
  }
  else {
    pcVar14 = "too many reference frames\n";
  }
  FUN_012fba88(DAT_0214eaa0,0x10,pcVar14);
  return 0xffffffff;
}


