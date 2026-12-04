/* FUN_0065bfa8 @ 0065bfa8  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0065bfa8(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined *puVar13;
  undefined4 *puVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  ushort *puVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  float10 fVar33;
  float10 fVar34;
  float10 fVar35;
  float10 fVar36;
  double dVar37;
  double dVar38;
  int local_5c;
  int local_54;
  undefined *local_48;
  undefined *local_44;
  int local_40;
  undefined4 *local_3c;
  int local_34;
  undefined4 *local_30;
  int *local_2c;
  
  DAT_021d0794 = 0;
  DAT_021cdec0 = (code *)&LAB_00654ea4;
  local_30 = (undefined4 *)0x0;
  do {
    puVar13 = (&PTR_DAT_01b0eee4)[(int)local_30];
    iVar23 = 0;
    do {
      dVar37 = cos((((double)iVar23 + (double)iVar23 + 1.0) * 3.141592653589793) /
                   (double)(0x40 >> ((byte)local_30 & 0x1f)));
      *(float *)(puVar13 + iVar23 * 4) = (float)((float10)1 / ((float10)dVar37 + (float10)dVar37));
      iVar23 = iVar23 + 1;
    } while (iVar23 < 0x10 >> ((byte)local_30 & 0x1f));
    local_30 = (undefined4 *)((int)local_30 + 1);
  } while (local_30 != (undefined4 *)0x5);
  iVar23 = -0x8000;
  pfVar8 = (float *)&DAT_02809b00;
  uVar19 = 0;
  do {
    while( true ) {
      uVar20 = uVar19;
      if (pfVar8 < &DAT_0280a340) {
        fVar1 = (float)(int)(&DAT_01cd04e0)[uVar20] * 1.5258789e-05 * (float)iVar23;
        *pfVar8 = fVar1;
        pfVar8[0x10] = fVar1;
      }
      if ((uVar20 & 0x1f) != 0x1f) break;
      pfVar8 = pfVar8 + -0x3ff;
      if ((uVar20 & 0x3f) != 0x3f) goto LAB_0065c04a;
LAB_0065c091:
      iVar23 = -iVar23;
      pfVar8 = pfVar8 + 0x20;
      uVar19 = uVar20 + 1;
      if (uVar20 + 1 == 0x100) goto LAB_0065c0a5;
    }
    if ((uVar20 & 0x3f) == 0x3f) goto LAB_0065c091;
LAB_0065c04a:
    pfVar8 = pfVar8 + 0x20;
    uVar19 = uVar20 + 1;
  } while (uVar20 + 1 != 0x100);
LAB_0065c0a5:
  iVar10 = uVar20 + 1;
  while( true ) {
    if (pfVar8 < &DAT_0280a340) {
      fVar1 = (float)(int)(&DAT_01cd04e0)[iVar10] * 1.5258789e-05 * (float)iVar23;
      *pfVar8 = fVar1;
      pfVar8[0x10] = fVar1;
    }
    if ((0x200U - iVar10 & 0x1f) == 0x1f) {
      pfVar8 = pfVar8 + -0x3ff;
    }
    if ((0x200U - iVar10 & 0x3f) == 0x3f) {
      iVar23 = -iVar23;
    }
    if (iVar10 == 1) break;
    iVar10 = iVar10 + -1;
    pfVar8 = pfVar8 + 0x20;
  }
  if (DAT_02806fcc != 0) {
    DAT_021d0794 = 1;
    DAT_021d0798 = (code *)&LAB_00654370;
  }
  if (DAT_02806fd8 == 0) {
    if (DAT_02806fd4 == 0) {
      if (DAT_02806fdc == 0) {
        if (DAT_02806fcc == 0) {
          if (DAT_02806fc0 < 5) {
            DAT_021d0798 = (code *)0x0;
            FUN_0053cca8(0xc,6,"mp3lib: using generic C decore!\n");
          }
          else {
            DAT_021d0798 = FUN_00654090;
            FUN_0053cca8(0xc,6,"mp3lib: using Pentium optimized decore!\n");
          }
        }
        else {
          DAT_0280a3e4 = FUN_00652f58;
          FUN_0053cca8(0xc,6,"mp3lib: using MMX optimized decore!\n");
        }
      }
      else {
        DAT_0280a3e4 = (code *)&LAB_006538f0;
        FUN_0053cca8(0xc,6,"mp3lib: using SSE optimized decore!\n");
      }
    }
    else {
      DAT_021cdec0 = FUN_00650d1c;
      DAT_0280a3e4 = FUN_00651ba0;
      FUN_0053cca8(0xc,6,"mp3lib: using 3DNow! optimized decore!\n");
    }
  }
  else {
    DAT_021cdec0 = FUN_00651460;
    DAT_0280a3e4 = FUN_00652654;
    FUN_0053cca8(0xc,6,"mp3lib: using 3DNow!Ex optimized decore!\n");
  }
  if (param_1 == 1) {
    DAT_021c1804 = FUN_00655b64;
  }
  else if (param_1 == 2) {
    DAT_021c1804 = FUN_00655bb0;
  }
  else {
    DAT_021c1804 = FUN_00655710;
  }
  DAT_021c1808 = &LAB_00655b14;
  _DAT_021c1828 = 0;
  DAT_021c181c = 0x20;
  local_54 = 0;
  local_40 = 0;
  do {
    local_44 = (&PTR_DAT_01cd08e4)[local_40];
    iVar23 = *(int *)(&DAT_01cd08f0 + local_40 * 4);
    if (0 < iVar23) {
      iVar10 = (iVar23 + (iVar23 + -1) * iVar23) * 0xc;
      puVar11 = (undefined4 *)(&DAT_01cd0900 + local_40 * 0x24);
      local_48 = local_44;
      local_3c = puVar11;
      do {
        local_44 = local_44 + iVar10;
        uVar6 = *local_3c;
        puVar13 = local_48;
        local_30 = puVar11;
        do {
          uVar7 = *local_30;
          iVar9 = 0;
          puVar14 = puVar11;
          do {
            *(undefined4 *)(puVar13 + iVar9) = *puVar14;
            *(undefined4 *)(puVar13 + iVar9 + 4) = uVar7;
            *(undefined4 *)(puVar13 + iVar9 + 8) = uVar6;
            iVar9 = iVar9 + 0xc;
            puVar14 = puVar14 + 1;
          } while (iVar9 != iVar23 * 0xc);
          puVar13 = puVar13 + iVar23 * 0xc;
          local_30 = local_30 + 1;
        } while (local_30 != (undefined4 *)(&DAT_01cd0900 + (iVar23 + local_54) * 4));
        local_48 = local_48 + iVar10;
        local_3c = local_3c + 1;
      } while (local_3c != (undefined4 *)(&DAT_01cd0900 + (iVar23 + local_54) * 4));
    }
    local_40 = local_40 + 1;
    local_54 = local_54 + 9;
  } while (local_40 != 3);
  local_30 = &DAT_021c289c;
  iVar23 = 0;
  _DAT_021d079c = local_44;
  do {
    dVar37 = (double)(&DAT_01cd0980)[iVar23];
    pfVar8 = (float *)(local_30 + -0x3f);
    if (DAT_021d0794 == 0) {
      iVar10 = 3;
      do {
        dVar38 = pow(2.0,(double)iVar10 / 3.0);
        *pfVar8 = (float)((float10)dVar38 * (float10)dVar37);
        pfVar8 = pfVar8 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != -0x3c);
    }
    else {
      iVar10 = 3;
      do {
        dVar38 = pow(2.0,(double)iVar10 / 3.0);
        *pfVar8 = (float)((float10)dVar38 * (float10)(dVar37 * 16384.0));
        pfVar8 = pfVar8 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != -0x3c);
    }
    *local_30 = 0;
    iVar10 = DAT_021c181c;
    iVar23 = iVar23 + 1;
    local_30 = local_30 + 0x40;
  } while (iVar23 != 0x1b);
  iVar23 = -0x2e;
  do {
    while (iVar9 = iVar23, DAT_021d0794 != 0) {
      dVar37 = pow(2.0,(double)((float)iVar9 * -0.25));
      *(float *)(iVar9 * 4 + 0x21c4358) = (float)dVar37 * 16384.0;
      iVar23 = iVar9 + 1;
      if (iVar9 + 1 == 0x14c) goto LAB_0065c3a6;
    }
    dVar37 = pow(2.0,(double)((float)iVar9 * -0.25));
    *(float *)(iVar9 * 4 + 0x21c4358) = (float)dVar37;
    iVar23 = iVar9 + 1;
  } while (iVar9 + 1 != 0x14c);
LAB_0065c3a6:
  uVar19 = iVar9 + 1U & 0xffff0000;
  do {
    dVar37 = pow((double)(int)uVar19,1.3333333333333333);
    *(float *)(&DAT_021c55a0 + uVar19 * 4) = (float)dVar37;
    uVar19 = uVar19 + 1;
  } while (uVar19 != 0x200f);
  fVar33 = (float10)-0.6;
  fVar34 = fVar33 * fVar33 + (float10)1.0;
  fVar35 = SQRT(fVar34);
  if ((byte)(NAN(fVar35) | (byte)((ushort)((ushort)NAN(fVar35) << 10) >> 8) | 0x40) != 0x40) {
    dVar37 = sqrt((double)fVar34);
    fVar35 = (float10)dVar37;
    fVar33 = (float10)(double)fVar33;
  }
  _DAT_021cde80 = (float)((float10)1 / fVar35);
  _DAT_021cdea0 = (float)(fVar33 / fVar35);
  fVar33 = (float10)-0.535;
  fVar35 = fVar33 * fVar33 + (float10)1;
  fVar34 = SQRT(fVar35);
  if ((byte)(NAN(fVar34) | (byte)((ushort)((ushort)NAN(fVar34) << 10) >> 8) | 0x40) != 0x40) {
    dVar37 = sqrt((double)fVar35);
    fVar34 = (float10)dVar37;
    fVar33 = (float10)(double)fVar33;
  }
  _DAT_021cde84 = (float)((float10)1 / fVar34);
  _DAT_021cdea4 = (float)(fVar33 / fVar34);
  fVar33 = (float10)-0.33;
  fVar35 = fVar33 * fVar33 + (float10)1;
  fVar34 = SQRT(fVar35);
  if ((byte)(NAN(fVar34) | (byte)((ushort)((ushort)NAN(fVar34) << 10) >> 8) | 0x40) != 0x40) {
    dVar37 = sqrt((double)fVar35);
    fVar34 = (float10)dVar37;
    fVar33 = (float10)(double)fVar33;
  }
  _DAT_021cde88 = (float)((float10)1 / fVar34);
  _DAT_021cdea8 = (float)(fVar33 / fVar34);
  fVar33 = (float10)-0.185;
  fVar35 = fVar33 * fVar33 + (float10)1;
  fVar34 = SQRT(fVar35);
  if ((byte)(NAN(fVar34) | (byte)((ushort)((ushort)NAN(fVar34) << 10) >> 8) | 0x40) != 0x40) {
    dVar37 = sqrt((double)fVar35);
    fVar34 = (float10)dVar37;
    fVar33 = (float10)(double)fVar33;
  }
  _DAT_021cde8c = (float)((float10)1 / fVar34);
  _DAT_021cdeac = (float)(fVar33 / fVar34);
  fVar33 = (float10)-0.095;
  fVar35 = fVar33 * fVar33 + (float10)1;
  fVar34 = SQRT(fVar35);
  if ((byte)(NAN(fVar34) | (byte)((ushort)((ushort)NAN(fVar34) << 10) >> 8) | 0x40) != 0x40) {
    dVar37 = sqrt((double)fVar35);
    fVar34 = (float10)dVar37;
    fVar33 = (float10)(double)fVar33;
  }
  _DAT_021cde90 = (float)((float10)1 / fVar34);
  _DAT_021cdeb0 = (float)(fVar33 / fVar34);
  fVar33 = (float10)-0.041;
  fVar35 = fVar33 * fVar33 + (float10)1;
  fVar34 = SQRT(fVar35);
  if ((byte)(NAN(fVar34) | (byte)((ushort)((ushort)NAN(fVar34) << 10) >> 8) | 0x40) != 0x40) {
    dVar37 = sqrt((double)fVar35);
    fVar34 = (float10)dVar37;
    fVar33 = (float10)(double)fVar33;
  }
  _DAT_021cde94 = (float)((float10)1 / fVar34);
  _DAT_021cdeb4 = (float)(fVar33 / fVar34);
  fVar33 = (float10)-0.0142;
  fVar35 = fVar33 * fVar33 + (float10)1;
  fVar34 = SQRT(fVar35);
  if ((byte)(NAN(fVar34) | (byte)((ushort)((ushort)NAN(fVar34) << 10) >> 8) | 0x40) != 0x40) {
    dVar37 = sqrt((double)fVar35);
    fVar34 = (float10)dVar37;
    fVar33 = (float10)(double)fVar33;
  }
  _DAT_021cde98 = (float)((float10)1 / fVar34);
  _DAT_021cdeb8 = (float)(fVar33 / fVar34);
  fVar33 = (float10)-0.0037;
  fVar35 = fVar33 * fVar33 + (float10)1;
  fVar34 = SQRT(fVar35);
  if ((byte)(NAN(fVar34) | (byte)((ushort)((ushort)NAN(fVar34) << 10) >> 8) | 0x40) != 0x40) {
    dVar37 = sqrt((double)fVar35);
    fVar34 = (float10)dVar37;
    fVar33 = (float10)(double)fVar33;
  }
  _DAT_021cde9c = (float)((float10)1.0 / fVar34);
  _DAT_021cdebc = (float)(fVar33 / fVar34);
  iVar23 = 1;
  do {
    dVar37 = sin((double)iVar23 * 0.04363323129985824);
    dVar38 = cos(((double)(iVar23 + 0x12) * 3.141592653589793) / 72.0);
    fVar1 = ((float)dVar37 * 0.5) / (float)dVar38;
    *(float *)(iVar23 * 2 + 0x21cdf6e) = fVar1;
    *(float *)(iVar23 * 2 + 0x21cdede) = fVar1;
    dVar37 = sin((double)(iVar23 + 0x24) * 0.04363323129985824);
    dVar38 = cos(((double)(iVar23 + 0x36) * 3.141592653589793) / 72.0);
    fVar1 = (float)(((float10)0.5 * (float10)dVar37) / (float10)dVar38);
    *(float *)(iVar23 * 2 + 0x21ce0d6) = fVar1;
    *(float *)(iVar23 * 2 + 0x21cdf26) = fVar1;
    iVar23 = iVar23 + 2;
  } while (iVar23 != 0x25);
  _DAT_021cdfb8 = 0xbf2d9c9b;
  _DAT_021ce0c0 = 0xbfd4d526;
  _DAT_021cdfd0 = 0xbf01fc73;
  _DAT_021ce090 = 0;
  _DAT_021cdfe8 = 0;
  _DAT_021ce0a8 = 0x3e9a622d;
  _DAT_021cdfbc = 0xbf215729;
  _DAT_021ce0c4 = 0xbfa73d75;
  _DAT_021cdfd4 = 0xbeee8dd4;
  _DAT_021ce094 = 0;
  _DAT_021cdfec = 0;
  _DAT_021ce0ac = 0x3fbba375;
  _DAT_021cdfc0 = 0xbf17c4a9;
  _DAT_021ce0c8 = 0xbf8a9a83;
  _DAT_021cdfd8 = 0xbecb4abd;
  _DAT_021ce098 = 0;
  _DAT_021cdff0 = 0;
  _DAT_021ce0b0 = 0x40df4ca5;
  _DAT_021cdfc4 = 0xbf104e0d;
  _DAT_021ce0cc = 0xbf6e3a75;
  _DAT_021cdfdc = 0xbe9bfdcc;
  _DAT_021ce09c = 0;
  _DAT_021cdff4 = 0;
  _DAT_021ce0b4 = 0xc1118135;
  _DAT_021cdfc8 = 0xbf0a8bd4;
  _DAT_021ce0d0 = 0xbf524353;
  _DAT_021cdfe0 = 0xbe459fe7;
  _DAT_021ce0a0 = 0;
  _DAT_021cdff8 = 0;
  _DAT_021ce0b8 = 0xc0627fed;
  _DAT_021cdfcc = 0xbf063634;
  _DAT_021ce0d4 = 0xbf3d76c6;
  _DAT_021cdfe4 = 0xbd88e76c;
  _DAT_021ce0a4 = 0;
  _DAT_021cdffc = 0;
  _DAT_021ce0bc = 0xc0129517;
  _DAT_0280a3c0 = 0x3f800000;
  DAT_0280a3c4 = 0x3f7c1c5c;
  DAT_0280a3c8 = 0x3f708fb2;
  DAT_0280a3cc = 0x3f5db3d7;
  DAT_0280a3d0 = 0x3f441b7d;
  DAT_0280a3d4 = 0x3f248dbb;
  DAT_0280a3d8 = 0x3f000000;
  DAT_0280a3dc = 0x3eaf1d44;
  DAT_0280a3e0 = 0x3e31d0d4;
  DAT_0280a380 = 0x3f007d2b;
  DAT_0280a384 = 0x3f0483ee;
  DAT_0280a388 = 0x3f0d3b7d;
  DAT_0280a38c = 0x3f1c4257;
  DAT_0280a390 = 0x3f3504f3;
  DAT_0280a394 = 0x3f5f2944;
  DAT_0280a398 = 0x3f976fd9;
  DAT_0280a39c = 0x3ff746ea;
  DAT_0280a3a0 = 0x40b79454;
  _DAT_021d0784 = 0x3f0483ee;
  _DAT_021d0788 = 0x3f3504f3;
  _DAT_021d078c = 0x3ff746ea;
  _DAT_021d0780 = 0x3f5db3d7;
  _DAT_021d0790 = 0x3f000000;
  _DAT_021d07a0 = 0x3f708fb2;
  _DAT_021d07a4 = 0xbe31d0d4;
  _DAT_021d07a8 = 0xbf441b7d;
  _DAT_021d07ac = 0x3f7c1c5c;
  _DAT_021d07b0 = 0xbeaf1d44;
  _DAT_021d07b4 = 0xbf248dbb;
  local_30 = (undefined4 *)0x3f;
  local_2c = (int *)0x31;
  local_34 = 0x23;
  iVar23 = 0;
  iVar9 = 0;
  iVar24 = 0x4d;
  do {
    dVar37 = sin((double)(iVar9 + 1) * 0.1308996938995747);
    dVar38 = cos(((double)(iVar9 + 7) * 3.141592653589793) / 24.0);
    *(float *)((int)&DAT_021ce000 + iVar9 * 2) = ((float)dVar37 * 0.5) / (float)dVar38;
    dVar37 = cos((double)(iVar9 + 7) * 0.1308996938995747);
    (&DAT_021d07c0)[iVar23] = (float)dVar37;
    dVar37 = cos((double)(iVar23 + 0x15) * 0.1308996938995747);
    (&DAT_021d07c4)[iVar23] = (float)dVar37;
    dVar37 = cos((double)local_34 * 0.1308996938995747);
    (&DAT_021d07c8)[iVar23] = (float)dVar37;
    dVar37 = cos((double)(int)local_2c * 0.1308996938995747);
    (&DAT_021d07cc)[iVar23] = (float)dVar37;
    dVar37 = cos((double)(int)local_30 * 0.1308996938995747);
    (&DAT_021d07d0)[iVar23] = (float)dVar37;
    dVar37 = cos((double)iVar24 * 0.1308996938995747);
    (&DAT_021d07d4)[iVar23] = (float)dVar37;
    iVar9 = iVar9 + 2;
    iVar23 = iVar23 + 6;
    local_34 = local_34 + 10;
    local_2c = (int *)((int)local_2c + 0xe);
    local_30 = (undefined4 *)((int)local_30 + 0x12);
    iVar24 = iVar24 + 0x16;
  } while (iVar9 != 0x18);
  local_2c = (int *)0x0;
  do {
    iVar23 = *(int *)(&DAT_01cd0a58 + (int)local_2c * 4);
    if (0 < iVar23) {
      puVar11 = &DAT_021cdee0 + (int)local_2c * 0x24;
      puVar14 = (undefined4 *)(&DAT_021ce120 + (int)local_2c * 0x90);
      iVar9 = 0;
      do {
        *puVar14 = *puVar11;
        iVar9 = iVar9 + 2;
        puVar11 = puVar11 + 2;
        puVar14 = puVar14 + 2;
      } while (iVar9 < iVar23);
      if (1 < iVar23) {
        pfVar8 = (float *)(&DAT_021cdee4 + (int)local_2c * 0x90);
        pfVar15 = (float *)(&DAT_021ce124 + (int)local_2c * 0x90);
        iVar9 = 1;
        do {
          *pfVar15 = -*pfVar8;
          iVar9 = iVar9 + 2;
          pfVar8 = pfVar8 + 2;
          pfVar15 = pfVar15 + 2;
        } while (iVar9 < iVar23);
      }
    }
    local_2c = (int *)((int)local_2c + 1);
  } while (local_2c != (int *)0x4);
  iVar23 = 1;
  uVar19 = 0;
  while( true ) {
    while( true ) {
      dVar37 = tan(((double)(int)uVar19 * 3.141592653589793) / 12.0);
      fVar34 = (float10)dVar37;
      fVar33 = (float10)1;
      fVar35 = fVar34 + fVar33;
      (&DAT_021cdb80)[uVar19] = (float)(fVar34 / fVar35);
      (&DAT_021cdbc0)[uVar19] = (float)(fVar33 / fVar35);
      fVar36 = (float10)1.4142135623730951;
      (&DAT_021cdc00)[uVar19] = (float)((fVar34 * fVar36) / fVar35);
      (&DAT_021cdc40)[uVar19] = (float)(fVar36 / fVar35);
      if (uVar19 != 0) break;
      DAT_021cdc80 = (float)fVar33;
      DAT_021cdd00 = (float)fVar33;
      DAT_021cdd80 = 0x3fb504f3;
      DAT_021cde00 = 0x3fb504f3;
      DAT_021cdcc0 = (float)fVar33;
      DAT_021cdd40 = (float)fVar33;
      DAT_021cddc0 = 0x3fb504f3;
      DAT_021cde40 = 0x3fb504f3;
      uVar19 = 1;
      iVar23 = iVar23 + 1;
    }
    if ((uVar19 & 1) == 0) {
      fVar34 = (float10)(int)uVar19 * (float10)0.5;
      fVar1 = (float)fVar33;
      dVar37 = pow(0.8408964152537145,(double)fVar34);
      (&DAT_021cdc80)[uVar19] = fVar1;
      (&DAT_021cdd00)[uVar19] = (float)dVar37;
      (&DAT_021cdd80)[uVar19] = 0x3fb504f3;
      (&DAT_021cde00)[uVar19] = (float)((float10)(double)fVar36 * (float10)dVar37);
      dVar37 = pow(0.7071067811865476,(double)fVar34);
      fVar2 = (float)dVar37;
      fVar3 = (float)((float10)(double)fVar36 * (float10)dVar37);
      fVar4 = 1.4142135;
    }
    else {
      fVar34 = ((float10)(int)uVar19 + fVar33) * (float10)0.5;
      fVar2 = (float)fVar33;
      dVar37 = pow(0.8408964152537145,(double)fVar34);
      (&DAT_021cdc80)[uVar19] = (float)dVar37;
      (&DAT_021cdd00)[uVar19] = fVar2;
      (&DAT_021cdd80)[uVar19] = (float)((float10)(double)fVar36 * (float10)dVar37);
      (&DAT_021cde00)[uVar19] = 0x3fb504f3;
      dVar37 = pow(0.7071067811865476,(double)fVar34);
      fVar1 = (float)dVar37;
      fVar4 = (float)((float10)(double)fVar36 * (float10)dVar37);
      fVar3 = 1.4142135;
    }
    (&DAT_021cdcc0)[uVar19] = fVar1;
    (&DAT_021cdd40)[uVar19] = fVar2;
    (&DAT_021cddc0)[uVar19] = fVar4;
    (&DAT_021cde40)[uVar19] = fVar3;
    if (0xf < iVar23) break;
    uVar19 = uVar19 + 1;
    iVar23 = iVar23 + 1;
  }
  local_5c = 9;
  iVar23 = 0;
  do {
    iVar16 = iVar23 * 0xc;
    (&DAT_021c54a0)[iVar23 * 3] = &DAT_021d08e0 + iVar23 * 0x98;
    iVar17 = iVar23 * 0x6e;
    (&DAT_021d08e0)[iVar23 * 0x98] = (uint)((byte)(&DAT_01ccff6e)[iVar17] >> 1);
    (&DAT_021d08e4)[iVar23 * 0x98] = 0;
    (&DAT_021d08e8)[iVar23 * 0x98] = 3;
    (&DAT_021d08ec)[iVar23 * 0x98] = 0;
    bVar5 = (&DAT_01ccff6e)[iVar17];
    (&DAT_021d08f0)[iVar23 * 0x98] = (uint)((byte)(&DAT_01ccff6f)[iVar17] >> 1);
    (&DAT_021d08f4)[iVar23 * 0x98] = (uint)bVar5;
    (&DAT_021d08f8)[iVar23 * 0x98] = 3;
    (&DAT_021d08fc)[iVar23 * 0x98] = 1;
    iVar9 = (uint)(byte)(&DAT_01ccff6f)[iVar17] + (uint)bVar5;
    (&DAT_021d0900)[iVar23 * 0x98] = (uint)((byte)(&DAT_01ccff70)[iVar17] >> 1);
    (&DAT_021d0904)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0908)[iVar23 * 0x98] = 3;
    (&DAT_021d090c)[iVar23 * 0x98] = 2;
    iVar9 = iVar9 + (uint)(byte)(&DAT_01ccff70)[iVar17];
    (&DAT_021d0910)[iVar23 * 0x98] = (uint)((byte)(&DAT_01ccff71)[iVar17] >> 1);
    (&DAT_021d0914)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0918)[iVar23 * 0x98] = 3;
    (&DAT_021d091c)[iVar23 * 0x98] = 3;
    iVar9 = iVar9 + (uint)(byte)(&DAT_01ccff71)[iVar17];
    (&DAT_021d0920)[iVar23 * 0x98] = (uint)((byte)(&DAT_01ccff72)[iVar17] >> 1);
    (&DAT_021d0924)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0928)[iVar23 * 0x98] = 3;
    (&DAT_021d092c)[iVar23 * 0x98] = 4;
    iVar9 = iVar9 + (uint)(byte)(&DAT_01ccff72)[iVar17];
    (&DAT_021d0930)[iVar23 * 0x98] = (uint)((byte)(&DAT_01ccff73)[iVar17] >> 1);
    (&DAT_021d0934)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0938)[iVar23 * 0x98] = 3;
    (&DAT_021d093c)[iVar23 * 0x98] = 5;
    iVar9 = iVar9 + (uint)(byte)(&DAT_01ccff73)[iVar17];
    (&DAT_021d0940)[iVar23 * 0x98] = (uint)((byte)(&DAT_01ccff74)[iVar17] >> 1);
    (&DAT_021d0944)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0948)[iVar23 * 0x98] = 3;
    (&DAT_021d094c)[iVar23 * 0x98] = 6;
    iVar9 = iVar9 + (uint)(byte)(&DAT_01ccff74)[iVar17];
    (&DAT_021d0950)[iVar23 * 0x98] = (uint)((byte)(&DAT_01ccff75)[iVar17] >> 1);
    (&DAT_021d0954)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0958)[iVar23 * 0x98] = 3;
    (&DAT_021d095c)[iVar23 * 0x98] = 7;
    iVar9 = iVar9 + (uint)(byte)(&DAT_01ccff75)[iVar17];
    uVar22 = (uint)((byte)(&DAT_01ccffa3)[iVar17] >> 1);
    (&DAT_021d0960)[iVar23 * 0x98] = uVar22;
    (&DAT_021d0964)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0968)[iVar23 * 0x98] = 0;
    (&DAT_021d096c)[iVar23 * 0x98] = 3;
    (&DAT_021d0970)[iVar23 * 0x98] = uVar22;
    (&DAT_021d0974)[iVar23 * 0x98] = iVar9 + 1;
    (&DAT_021d0978)[iVar23 * 0x98] = 1;
    (&DAT_021d097c)[iVar23 * 0x98] = 3;
    (&DAT_021d0980)[iVar23 * 0x98] = uVar22;
    (&DAT_021d0984)[iVar23 * 0x98] = iVar9 + 2;
    (&DAT_021d0988)[iVar23 * 0x98] = 2;
    (&DAT_021d098c)[iVar23 * 0x98] = 3;
    iVar9 = iVar9 + uVar22 * 6;
    uVar25 = (uint)((byte)(&DAT_01ccffa4)[iVar17] >> 1);
    (&DAT_021d0990)[iVar23 * 0x98] = uVar25;
    (&DAT_021d0994)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0998)[iVar23 * 0x98] = 0;
    (&DAT_021d099c)[iVar23 * 0x98] = 4;
    (&DAT_021d09a0)[iVar23 * 0x98] = uVar25;
    (&DAT_021d09a4)[iVar23 * 0x98] = iVar9 + 1;
    (&DAT_021d09a8)[iVar23 * 0x98] = 1;
    (&DAT_021d09ac)[iVar23 * 0x98] = 4;
    (&DAT_021d09b0)[iVar23 * 0x98] = uVar25;
    (&DAT_021d09b4)[iVar23 * 0x98] = iVar9 + 2;
    (&DAT_021d09b8)[iVar23 * 0x98] = 2;
    (&DAT_021d09bc)[iVar23 * 0x98] = 4;
    iVar9 = iVar9 + uVar25 * 6;
    uVar26 = (uint)((byte)(&DAT_01ccffa5)[iVar17] >> 1);
    (&DAT_021d09c0)[iVar23 * 0x98] = uVar26;
    (&DAT_021d09c4)[iVar23 * 0x98] = iVar9;
    (&DAT_021d09c8)[iVar23 * 0x98] = 0;
    (&DAT_021d09cc)[iVar23 * 0x98] = 5;
    (&DAT_021d09d0)[iVar23 * 0x98] = uVar26;
    (&DAT_021d09d4)[iVar23 * 0x98] = iVar9 + 1;
    (&DAT_021d09d8)[iVar23 * 0x98] = 1;
    (&DAT_021d09dc)[iVar23 * 0x98] = 5;
    (&DAT_021d09e0)[iVar23 * 0x98] = uVar26;
    (&DAT_021d09e4)[iVar23 * 0x98] = iVar9 + 2;
    (&DAT_021d09e8)[iVar23 * 0x98] = 2;
    (&DAT_021d09ec)[iVar23 * 0x98] = 5;
    iVar9 = iVar9 + uVar26 * 6;
    uVar27 = (uint)((byte)(&DAT_01ccffa6)[iVar17] >> 1);
    (&DAT_021d09f0)[iVar23 * 0x98] = uVar27;
    (&DAT_021d09f4)[iVar23 * 0x98] = iVar9;
    (&DAT_021d09f8)[iVar23 * 0x98] = 0;
    (&DAT_021d09fc)[iVar23 * 0x98] = 6;
    (&DAT_021d0a00)[iVar23 * 0x98] = uVar27;
    (&DAT_021d0a04)[iVar23 * 0x98] = iVar9 + 1;
    (&DAT_021d0a08)[iVar23 * 0x98] = 1;
    (&DAT_021d0a0c)[iVar23 * 0x98] = 6;
    (&DAT_021d0a10)[iVar23 * 0x98] = uVar27;
    (&DAT_021d0a14)[iVar23 * 0x98] = iVar9 + 2;
    (&DAT_021d0a18)[iVar23 * 0x98] = 2;
    (&DAT_021d0a1c)[iVar23 * 0x98] = 6;
    iVar9 = iVar9 + uVar27 * 6;
    uVar28 = (uint)((byte)(&DAT_01ccffa7)[iVar17] >> 1);
    (&DAT_021d0a20)[iVar23 * 0x98] = uVar28;
    (&DAT_021d0a24)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0a28)[iVar23 * 0x98] = 0;
    (&DAT_021d0a2c)[iVar23 * 0x98] = 7;
    (&DAT_021d0a30)[iVar23 * 0x98] = uVar28;
    (&DAT_021d0a34)[iVar23 * 0x98] = iVar9 + 1;
    (&DAT_021d0a38)[iVar23 * 0x98] = 1;
    (&DAT_021d0a3c)[iVar23 * 0x98] = 7;
    (&DAT_021d0a40)[iVar23 * 0x98] = uVar28;
    (&DAT_021d0a44)[iVar23 * 0x98] = iVar9 + 2;
    (&DAT_021d0a48)[iVar23 * 0x98] = 2;
    (&DAT_021d0a4c)[iVar23 * 0x98] = 7;
    iVar9 = iVar9 + uVar28 * 6;
    uVar29 = (uint)((byte)(&DAT_01ccffa8)[iVar17] >> 1);
    (&DAT_021d0a50)[iVar23 * 0x98] = uVar29;
    (&DAT_021d0a54)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0a58)[iVar23 * 0x98] = 0;
    (&DAT_021d0a5c)[iVar23 * 0x98] = 8;
    (&DAT_021d0a60)[iVar23 * 0x98] = uVar29;
    (&DAT_021d0a64)[iVar23 * 0x98] = iVar9 + 1;
    (&DAT_021d0a68)[iVar23 * 0x98] = 1;
    (&DAT_021d0a6c)[iVar23 * 0x98] = 8;
    (&DAT_021d0a70)[iVar23 * 0x98] = uVar29;
    (&DAT_021d0a74)[iVar23 * 0x98] = iVar9 + 2;
    (&DAT_021d0a78)[iVar23 * 0x98] = 2;
    (&DAT_021d0a7c)[iVar23 * 0x98] = 8;
    iVar9 = iVar9 + uVar29 * 6;
    uVar30 = (uint)((byte)(&DAT_01ccffa9)[iVar17] >> 1);
    (&DAT_021d0a80)[iVar23 * 0x98] = uVar30;
    (&DAT_021d0a84)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0a88)[iVar23 * 0x98] = 0;
    (&DAT_021d0a8c)[iVar23 * 0x98] = 9;
    (&DAT_021d0a90)[iVar23 * 0x98] = uVar30;
    (&DAT_021d0a94)[iVar23 * 0x98] = iVar9 + 1;
    (&DAT_021d0a98)[iVar23 * 0x98] = 1;
    (&DAT_021d0a9c)[iVar23 * 0x98] = 9;
    (&DAT_021d0aa0)[iVar23 * 0x98] = uVar30;
    (&DAT_021d0aa4)[iVar23 * 0x98] = iVar9 + 2;
    (&DAT_021d0aa8)[iVar23 * 0x98] = 2;
    (&DAT_021d0aac)[iVar23 * 0x98] = 9;
    iVar9 = iVar9 + uVar30 * 6;
    uVar31 = (uint)((byte)(&DAT_01ccffaa)[iVar17] >> 1);
    (&DAT_021d0ab0)[iVar23 * 0x98] = uVar31;
    (&DAT_021d0ab4)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0ab8)[iVar23 * 0x98] = 0;
    (&DAT_021d0abc)[iVar23 * 0x98] = 10;
    (&DAT_021d0ac0)[iVar23 * 0x98] = uVar31;
    (&DAT_021d0ac4)[iVar23 * 0x98] = iVar9 + 1;
    (&DAT_021d0ac8)[iVar23 * 0x98] = 1;
    (&DAT_021d0acc)[iVar23 * 0x98] = 10;
    (&DAT_021d0ad0)[iVar23 * 0x98] = uVar31;
    (&DAT_021d0ad4)[iVar23 * 0x98] = iVar9 + 2;
    (&DAT_021d0ad8)[iVar23 * 0x98] = 2;
    (&DAT_021d0adc)[iVar23 * 0x98] = 10;
    iVar9 = iVar9 + uVar31 * 6;
    uVar19 = (uint)((byte)(&DAT_01ccffab)[iVar17] >> 1);
    (&DAT_021d0ae0)[iVar23 * 0x98] = uVar19;
    (&DAT_021d0ae4)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0ae8)[iVar23 * 0x98] = 0;
    (&DAT_021d0aec)[iVar23 * 0x98] = 0xb;
    (&DAT_021d0af0)[iVar23 * 0x98] = uVar19;
    (&DAT_021d0af4)[iVar23 * 0x98] = iVar9 + 1;
    (&DAT_021d0af8)[iVar23 * 0x98] = 1;
    (&DAT_021d0afc)[iVar23 * 0x98] = 0xb;
    (&DAT_021d0b00)[iVar23 * 0x98] = uVar19;
    (&DAT_021d0b04)[iVar23 * 0x98] = iVar9 + 2;
    (&DAT_021d0b08)[iVar23 * 0x98] = 2;
    (&DAT_021d0b0c)[iVar23 * 0x98] = 0xb;
    iVar9 = iVar9 + uVar19 * 6;
    uVar20 = (uint)((byte)(&DAT_01ccffac)[iVar17] >> 1);
    (&DAT_021d0b10)[iVar23 * 0x98] = uVar20;
    (&DAT_021d0b14)[iVar23 * 0x98] = iVar9;
    (&DAT_021d0b18)[iVar23 * 0x98] = 0;
    (&DAT_021d0b1c)[iVar23 * 0x98] = 0xc;
    (&DAT_021d0b20)[iVar23 * 0x98] = uVar20;
    (&DAT_021d0b24)[iVar23 * 0x98] = iVar9 + 1;
    (&DAT_021d0b28)[iVar23 * 0x98] = 1;
    (&DAT_021d0b2c)[iVar23 * 0x98] = 0xc;
    (&DAT_021d0b30)[iVar23 * 0x98] = uVar20;
    (&DAT_021d0b34)[iVar23 * 0x98] = iVar9 + 2;
    (&DAT_021d0b38)[iVar23 * 0x98] = 2;
    (&DAT_021d0b3c)[iVar23 * 0x98] = 0xc;
    *(undefined **)(&DAT_021c5520 + iVar16) = &DAT_021d0b40 + iVar23 * 0x260;
    iVar24 = iVar23 * 0x270;
    *(undefined **)(&DAT_021c54a4 + iVar16) = &DAT_021d1e40 + iVar24;
    uVar32 = (uint)((byte)(&DAT_01ccffa0)[iVar17] >> 1);
    *(uint *)(&DAT_021d1e40 + iVar24) = uVar32;
    *(undefined4 *)(&DAT_021d1e44 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d1e48 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d1e4c + iVar24) = 0;
    *(uint *)(&DAT_021d1e50 + iVar24) = uVar32;
    *(undefined4 *)(&DAT_021d1e54 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d1e58 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d1e5c + iVar24) = 0;
    *(uint *)(&DAT_021d1e60 + iVar24) = uVar32;
    *(undefined4 *)(&DAT_021d1e64 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d1e68 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d1e6c + iVar24) = 0;
    iVar9 = uVar32 * 6;
    uVar32 = (uint)((byte)(&DAT_01ccffa1)[iVar17] >> 1);
    *(uint *)(&DAT_021d1e70 + iVar24) = uVar32;
    *(int *)(&DAT_021d1e74 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d1e78 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d1e7c + iVar24) = 1;
    *(uint *)(&DAT_021d1e80 + iVar24) = uVar32;
    *(int *)(&DAT_021d1e84 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d1e88 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d1e8c + iVar24) = 1;
    *(uint *)(&DAT_021d1e90 + iVar24) = uVar32;
    *(int *)(&DAT_021d1e94 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d1e98 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d1e9c + iVar24) = 1;
    iVar9 = iVar9 + uVar32 * 6;
    uVar32 = (uint)((byte)(&DAT_01ccffa2)[iVar17] >> 1);
    *(uint *)(&DAT_021d1ea0 + iVar24) = uVar32;
    *(int *)(&DAT_021d1ea4 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d1ea8 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d1eac + iVar24) = 2;
    *(uint *)(&DAT_021d1eb0 + iVar24) = uVar32;
    *(int *)(&DAT_021d1eb4 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d1eb8 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d1ebc + iVar24) = 2;
    *(uint *)(&DAT_021d1ec0 + iVar24) = uVar32;
    *(int *)(&DAT_021d1ec4 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d1ec8 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d1ecc + iVar24) = 2;
    iVar9 = iVar9 + uVar32 * 6;
    *(uint *)(&DAT_021d1ed0 + iVar24) = uVar22;
    *(int *)(&DAT_021d1ed4 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d1ed8 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d1edc + iVar24) = 3;
    *(uint *)(&DAT_021d1ee0 + iVar24) = uVar22;
    *(int *)(&DAT_021d1ee4 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d1ee8 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d1eec + iVar24) = 3;
    *(uint *)(&DAT_021d1ef0 + iVar24) = uVar22;
    *(int *)(&DAT_021d1ef4 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d1ef8 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d1efc + iVar24) = 3;
    iVar9 = iVar9 + uVar22 * 6;
    *(uint *)(&DAT_021d1f00 + iVar24) = uVar25;
    *(int *)(&DAT_021d1f04 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d1f08 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d1f0c + iVar24) = 4;
    *(uint *)(&DAT_021d1f10 + iVar24) = uVar25;
    *(int *)(&DAT_021d1f14 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d1f18 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d1f1c + iVar24) = 4;
    *(uint *)(&DAT_021d1f20 + iVar24) = uVar25;
    *(int *)(&DAT_021d1f24 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d1f28 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d1f2c + iVar24) = 4;
    iVar9 = iVar9 + uVar25 * 6;
    *(uint *)(&DAT_021d1f30 + iVar24) = uVar26;
    *(int *)(&DAT_021d1f34 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d1f38 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d1f3c + iVar24) = 5;
    *(uint *)(&DAT_021d1f40 + iVar24) = uVar26;
    *(int *)(&DAT_021d1f44 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d1f48 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d1f4c + iVar24) = 5;
    *(uint *)(&DAT_021d1f50 + iVar24) = uVar26;
    *(int *)(&DAT_021d1f54 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d1f58 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d1f5c + iVar24) = 5;
    iVar9 = iVar9 + uVar26 * 6;
    *(uint *)(&DAT_021d1f60 + iVar24) = uVar27;
    *(int *)(&DAT_021d1f64 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d1f68 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d1f6c + iVar24) = 6;
    *(uint *)(&DAT_021d1f70 + iVar24) = uVar27;
    *(int *)(&DAT_021d1f74 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d1f78 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d1f7c + iVar24) = 6;
    *(uint *)(&DAT_021d1f80 + iVar24) = uVar27;
    *(int *)(&DAT_021d1f84 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d1f88 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d1f8c + iVar24) = 6;
    iVar9 = iVar9 + uVar27 * 6;
    *(uint *)(&DAT_021d1f90 + iVar24) = uVar28;
    *(int *)(&DAT_021d1f94 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d1f98 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d1f9c + iVar24) = 7;
    *(uint *)(&DAT_021d1fa0 + iVar24) = uVar28;
    *(int *)(&DAT_021d1fa4 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d1fa8 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d1fac + iVar24) = 7;
    *(uint *)(&DAT_021d1fb0 + iVar24) = uVar28;
    *(int *)(&DAT_021d1fb4 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d1fb8 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d1fbc + iVar24) = 7;
    iVar9 = iVar9 + uVar28 * 6;
    *(uint *)(&DAT_021d1fc0 + iVar24) = uVar29;
    *(int *)(&DAT_021d1fc4 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d1fc8 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d1fcc + iVar24) = 8;
    *(uint *)(&DAT_021d1fd0 + iVar24) = uVar29;
    *(int *)(&DAT_021d1fd4 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d1fd8 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d1fdc + iVar24) = 8;
    *(uint *)(&DAT_021d1fe0 + iVar24) = uVar29;
    *(int *)(&DAT_021d1fe4 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d1fe8 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d1fec + iVar24) = 8;
    iVar9 = iVar9 + uVar29 * 6;
    *(uint *)(&DAT_021d1ff0 + iVar24) = uVar30;
    *(int *)(&DAT_021d1ff4 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d1ff8 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d1ffc + iVar24) = 9;
    *(uint *)(&DAT_021d2000 + iVar24) = uVar30;
    *(int *)(&DAT_021d2004 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d2008 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d200c + iVar24) = 9;
    *(uint *)(&DAT_021d2010 + iVar24) = uVar30;
    *(int *)(&DAT_021d2014 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d2018 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d201c + iVar24) = 9;
    iVar9 = iVar9 + uVar30 * 6;
    *(uint *)(&DAT_021d2020 + iVar24) = uVar31;
    *(int *)(&DAT_021d2024 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d2028 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d202c + iVar24) = 10;
    *(uint *)(&DAT_021d2030 + iVar24) = uVar31;
    *(int *)(&DAT_021d2034 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d2038 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d203c + iVar24) = 10;
    *(uint *)(&DAT_021d2040 + iVar24) = uVar31;
    *(int *)(&DAT_021d2044 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d2048 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d204c + iVar24) = 10;
    iVar9 = iVar9 + uVar31 * 6;
    *(uint *)(&DAT_021d2050 + iVar24) = uVar19;
    *(int *)(&DAT_021d2054 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d2058 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d205c + iVar24) = 0xb;
    *(uint *)(&DAT_021d2060 + iVar24) = uVar19;
    *(int *)(&DAT_021d2064 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d2068 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d206c + iVar24) = 0xb;
    *(uint *)(&DAT_021d2070 + iVar24) = uVar19;
    *(int *)(&DAT_021d2074 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d2078 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d207c + iVar24) = 0xb;
    iVar9 = iVar9 + uVar19 * 6;
    *(uint *)(&DAT_021d2080 + iVar24) = uVar20;
    *(int *)(&DAT_021d2084 + iVar24) = iVar9;
    *(undefined4 *)(&DAT_021d2088 + iVar24) = 0;
    *(undefined4 *)(&DAT_021d208c + iVar24) = 0xc;
    *(uint *)(&DAT_021d2090 + iVar24) = uVar20;
    *(int *)(&DAT_021d2094 + iVar24) = iVar9 + 1;
    *(undefined4 *)(&DAT_021d2098 + iVar24) = 1;
    *(undefined4 *)(&DAT_021d209c + iVar24) = 0xc;
    *(uint *)(&DAT_021d20a0 + iVar24) = uVar20;
    *(int *)(&DAT_021d20a4 + iVar24) = iVar9 + 2;
    *(undefined4 *)(&DAT_021d20a8 + iVar24) = 2;
    *(undefined4 *)(&DAT_021d20ac + iVar24) = 0xc;
    *(int *)(&DAT_021c5524 + iVar16) = iVar24 + 0x21d20b0;
    iVar24 = iVar23 * 0xb0;
    *(undefined **)(&DAT_021c54a8 + iVar16) = &DAT_021d3440 + iVar24;
    iVar9 = 0;
    do {
      *(uint *)(&DAT_021d3440 + iVar24 + iVar9 * 8) =
           (uint)((byte)(&DAT_01ccff6e)[iVar9 + iVar17] >> 1);
      *(int *)(&DAT_021d3444 + iVar9 * 8 + iVar24) = iVar9;
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x16);
    (&DAT_021c5528)[iVar23 * 3] = iVar24 + 0x21d34f0;
    iVar23 = iVar23 + 1;
    local_5c = local_5c + -1;
  } while (local_5c != 0);
  local_30 = (undefined4 *)&DAT_01ccff40;
  local_2c = &DAT_021cd5e0;
  local_34 = 0;
  do {
    puVar21 = (ushort *)(&DAT_01ccff40 + local_34 * 0x6e);
    piVar12 = (int *)(&DAT_021cd7e0 + local_34 * 0x5c);
    iVar23 = 0;
    do {
      iVar9 = (*puVar21 + 7) / 0x12 + 1;
      *piVar12 = iVar9;
      if (iVar10 < iVar9) {
        *piVar12 = iVar10;
      }
      iVar23 = iVar23 + 1;
      puVar21 = puVar21 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar23 != 0x17);
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x44) - 1) / 0x12 + 1;
    *local_2c = iVar23;
    if (iVar10 < iVar23) {
      *local_2c = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x46) - 1) / 0x12 + 1;
    local_2c[1] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[1] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x48) - 1) / 0x12 + 1;
    local_2c[2] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[2] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x4a) - 1) / 0x12 + 1;
    local_2c[3] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[3] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x4c) - 1) / 0x12 + 1;
    local_2c[4] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[4] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x4e) - 1) / 0x12 + 1;
    local_2c[5] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[5] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x50) - 1) / 0x12 + 1;
    local_2c[6] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[6] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x52) - 1) / 0x12 + 1;
    local_2c[7] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[7] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x54) - 1) / 0x12 + 1;
    local_2c[8] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[8] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x56) - 1) / 0x12 + 1;
    local_2c[9] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[9] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x58) - 1) / 0x12 + 1;
    local_2c[10] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[10] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x5a) - 1) / 0x12 + 1;
    local_2c[0xb] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[0xb] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x5c) - 1) / 0x12 + 1;
    local_2c[0xc] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[0xc] = iVar10;
    }
    iVar23 = (int)(*(ushort *)((int)local_30 + 0x5e) - 1) / 0x12 + 1;
    local_2c[0xd] = iVar23;
    if (iVar10 < iVar23) {
      local_2c[0xd] = iVar10;
    }
    local_34 = local_34 + 1;
    local_30 = (undefined4 *)((int)local_30 + 0x6e);
    local_2c = local_2c + 0xe;
  } while (local_34 != 9);
  _DAT_021c48a0 = 0x3000;
  _DAT_021c48a4 = 0x3040;
  _DAT_021c48a8 = 0x3080;
  _DAT_021c48ac = 0x30c0;
  _DAT_021c48b0 = 0x3100;
  _DAT_021c48b4 = 0x3140;
  _DAT_021c48b8 = 0x3008;
  _DAT_021c48bc = 0x3048;
  _DAT_021c48c0 = 0x3088;
  _DAT_021c48c4 = 0x30c8;
  _DAT_021c48c8 = 0x3108;
  _DAT_021c48cc = 0x3148;
  _DAT_021c48d0 = 0x3010;
  _DAT_021c48d4 = 0x3050;
  _DAT_021c48d8 = 0x3090;
  _DAT_021c48dc = 0x30d0;
  _DAT_021c48e0 = 0x3110;
  _DAT_021c48e4 = 0x3150;
  _DAT_021c48e8 = 0x3018;
  _DAT_021c48ec = 0x3058;
  _DAT_021c48f0 = 0x3098;
  _DAT_021c48f4 = 0x30d8;
  _DAT_021c48f8 = 0x3118;
  _DAT_021c48fc = 0x3158;
  _DAT_021c4900 = 0x3020;
  _DAT_021c4904 = 0x3060;
  _DAT_021c4908 = 0x30a0;
  _DAT_021c490c = 0x30e0;
  _DAT_021c4910 = 0x3120;
  _DAT_021c4914 = 0x3160;
  _DAT_021c4918 = 0x3028;
  _DAT_021c491c = 0x3068;
  _DAT_021c4920 = 0x30a8;
  _DAT_021c4924 = 0x30e8;
  _DAT_021c4928 = 0x3128;
  _DAT_021c492c = 0x3168;
  _DAT_021c4930 = 0x3001;
  _DAT_021c4934 = 0x3041;
  _DAT_021c4938 = 0x3081;
  _DAT_021c493c = 0x30c1;
  _DAT_021c4940 = 0x3101;
  _DAT_021c4944 = 0x3141;
  _DAT_021c4948 = 0x3009;
  _DAT_021c494c = 0x3049;
  _DAT_021c4950 = 0x3089;
  _DAT_021c4954 = 0x30c9;
  _DAT_021c4958 = 0x3109;
  _DAT_021c495c = 0x3149;
  _DAT_021c4960 = 0x3011;
  _DAT_021c4964 = 0x3051;
  _DAT_021c4968 = 0x3091;
  _DAT_021c496c = 0x30d1;
  _DAT_021c4970 = 0x3111;
  _DAT_021c4974 = 0x3151;
  _DAT_021c4978 = 0x3019;
  _DAT_021c497c = 0x3059;
  _DAT_021c4980 = 0x3099;
  _DAT_021c4984 = 0x30d9;
  _DAT_021c4988 = 0x3119;
  _DAT_021c498c = 0x3159;
  _DAT_021c4990 = 0x3021;
  _DAT_021c4994 = 0x3061;
  _DAT_021c4998 = 0x30a1;
  _DAT_021c499c = 0x30e1;
  _DAT_021c49a0 = 0x3121;
  _DAT_021c49a4 = 0x3161;
  _DAT_021c49a8 = 0x3029;
  _DAT_021c49ac = 0x3069;
  _DAT_021c49b0 = 0x30a9;
  _DAT_021c49b4 = 0x30e9;
  _DAT_021c49b8 = 0x3129;
  _DAT_021c49bc = 0x3169;
  _DAT_021c49c0 = 0x3002;
  _DAT_021c49c4 = 0x3042;
  _DAT_021c49c8 = 0x3082;
  _DAT_021c49cc = 0x30c2;
  _DAT_021c49d0 = 0x3102;
  _DAT_021c49d4 = 0x3142;
  _DAT_021c49d8 = 0x300a;
  _DAT_021c49dc = 0x304a;
  _DAT_021c49e0 = 0x308a;
  _DAT_021c49e4 = 0x30ca;
  _DAT_021c49e8 = 0x310a;
  _DAT_021c49ec = 0x314a;
  _DAT_021c49f0 = 0x3012;
  _DAT_021c49f4 = 0x3052;
  _DAT_021c49f8 = 0x3092;
  _DAT_021c49fc = 0x30d2;
  _DAT_021c4a00 = 0x3112;
  _DAT_021c4a04 = 0x3152;
  _DAT_021c4a08 = 0x301a;
  _DAT_021c4a0c = 0x305a;
  _DAT_021c4a10 = 0x309a;
  _DAT_021c4a14 = 0x30da;
  _DAT_021c4a18 = 0x311a;
  _DAT_021c4a1c = 0x315a;
  _DAT_021c4a20 = 0x3022;
  _DAT_021c4a24 = 0x3062;
  _DAT_021c4a28 = 0x30a2;
  _DAT_021c4a2c = 0x30e2;
  _DAT_021c4a30 = 0x3122;
  _DAT_021c4a34 = 0x3162;
  _DAT_021c4a38 = 0x302a;
  _DAT_021c4a3c = 0x306a;
  _DAT_021c4a40 = 0x30aa;
  _DAT_021c4a44 = 0x30ea;
  _DAT_021c4a48 = 0x312a;
  _DAT_021c4a4c = 0x316a;
  _DAT_021c4a50 = 0x3003;
  _DAT_021c4a54 = 0x3043;
  _DAT_021c4a58 = 0x3083;
  _DAT_021c4a5c = 0x30c3;
  _DAT_021c4a60 = 0x3103;
  _DAT_021c4a64 = 0x3143;
  _DAT_021c4a68 = 0x300b;
  _DAT_021c4a6c = 0x304b;
  _DAT_021c4a70 = 0x308b;
  _DAT_021c4a74 = 0x30cb;
  _DAT_021c4a78 = 0x310b;
  _DAT_021c4a7c = 0x314b;
  _DAT_021c4a80 = 0x3013;
  _DAT_021c4a84 = 0x3053;
  _DAT_021c4a88 = 0x3093;
  _DAT_021c4a8c = 0x30d3;
  _DAT_021c4a90 = 0x3113;
  _DAT_021c4a94 = 0x3153;
  _DAT_021c4a98 = 0x301b;
  _DAT_021c4a9c = 0x305b;
  _DAT_021c4aa0 = 0x309b;
  _DAT_021c4aa4 = 0x30db;
  _DAT_021c4aa8 = 0x311b;
  _DAT_021c4aac = 0x315b;
  _DAT_021c4ab0 = 0x3023;
  _DAT_021c4ab4 = 0x3063;
  _DAT_021c4ab8 = 0x30a3;
  _DAT_021c4abc = 0x30e3;
  _DAT_021c4ac0 = 0x3123;
  _DAT_021c4ac4 = 0x3163;
  _DAT_021c4ac8 = 0x302b;
  _DAT_021c4acc = 0x306b;
  _DAT_021c4ad0 = 0x30ab;
  _DAT_021c4ad4 = 0x30eb;
  _DAT_021c4ad8 = 0x312b;
  _DAT_021c4adc = 0x316b;
  _DAT_021c4ae0 = 0x3004;
  _DAT_021c4ae4 = 0x3044;
  _DAT_021c4ae8 = 0x3084;
  _DAT_021c4aec = 0x30c4;
  _DAT_021c4af0 = 0x3104;
  _DAT_021c4af4 = 0x3144;
  _DAT_021c4af8 = 0x300c;
  _DAT_021c4afc = 0x304c;
  _DAT_021c4b00 = 0x308c;
  _DAT_021c4b04 = 0x30cc;
  _DAT_021c4b08 = 0x310c;
  _DAT_021c4b0c = 0x314c;
  _DAT_021c4b10 = 0x3014;
  _DAT_021c4b14 = 0x3054;
  _DAT_021c4b18 = 0x3094;
  _DAT_021c4b1c = 0x30d4;
  _DAT_021c4b20 = 0x3114;
  _DAT_021c4b24 = 0x3154;
  _DAT_021c4b28 = 0x301c;
  _DAT_021c4b2c = 0x305c;
  _DAT_021c4b30 = 0x309c;
  _DAT_021c4b34 = 0x30dc;
  _DAT_021c4b38 = 0x311c;
  _DAT_021c4b3c = 0x315c;
  _DAT_021c4b40 = 0x3024;
  _DAT_021c4b44 = 0x3064;
  _DAT_021c4b48 = 0x30a4;
  _DAT_021c4b4c = 0x30e4;
  _DAT_021c4b50 = 0x3124;
  _DAT_021c4b54 = 0x3164;
  _DAT_021c4b58 = 0x302c;
  _DAT_021c4b5c = 0x306c;
  _DAT_021c4b60 = 0x30ac;
  _DAT_021c4b64 = 0x30ec;
  _DAT_021c4b68 = 0x312c;
  _DAT_021c4b6c = 0x316c;
  _DAT_021c4b70 = 0x4000;
  _DAT_021c4b74 = 0x4040;
  _DAT_021c4b78 = 0x4080;
  _DAT_021c4b7c = 0x40c0;
  _DAT_021c4b80 = 0x4008;
  _DAT_021c4b84 = 0x4048;
  _DAT_021c4b88 = 0x4088;
  _DAT_021c4b8c = 0x40c8;
  _DAT_021c4b90 = 0x4010;
  _DAT_021c4b94 = 0x4050;
  _DAT_021c4b98 = 0x4090;
  _DAT_021c4b9c = 0x40d0;
  _DAT_021c4ba0 = 0x4018;
  _DAT_021c4ba4 = 0x4058;
  _DAT_021c4ba8 = 0x4098;
  _DAT_021c4bac = 0x40d8;
  _DAT_021c4bb0 = 0x4001;
  _DAT_021c4bb4 = 0x4041;
  _DAT_021c4bb8 = 0x4081;
  _DAT_021c4bbc = 0x40c1;
  _DAT_021c4bc0 = 0x4009;
  _DAT_021c4bc4 = 0x4049;
  _DAT_021c4bc8 = 0x4089;
  _DAT_021c4bcc = 0x40c9;
  _DAT_021c4bd0 = 0x4011;
  _DAT_021c4bd4 = 0x4051;
  _DAT_021c4bd8 = 0x4091;
  _DAT_021c4bdc = 0x40d1;
  _DAT_021c4be0 = 0x4019;
  _DAT_021c4be4 = 0x4059;
  _DAT_021c4be8 = 0x4099;
  _DAT_021c4bec = 0x40d9;
  _DAT_021c4bf0 = 0x4002;
  _DAT_021c4bf4 = 0x4042;
  _DAT_021c4bf8 = 0x4082;
  _DAT_021c4bfc = 0x40c2;
  _DAT_021c4c00 = 0x400a;
  _DAT_021c4c04 = 0x404a;
  _DAT_021c4c08 = 0x408a;
  _DAT_021c4c0c = 0x40ca;
  _DAT_021c4c10 = 0x4012;
  _DAT_021c4c14 = 0x4052;
  _DAT_021c4c18 = 0x4092;
  _DAT_021c4c1c = 0x40d2;
  _DAT_021c4c20 = 0x401a;
  _DAT_021c4c24 = 0x405a;
  _DAT_021c4c28 = 0x409a;
  _DAT_021c4c2c = 0x40da;
  _DAT_021c4c30 = 0x4003;
  _DAT_021c4c34 = 0x4043;
  _DAT_021c4c38 = 0x4083;
  _DAT_021c4c3c = 0x40c3;
  _DAT_021c4c40 = 0x400b;
  _DAT_021c4c44 = 0x404b;
  _DAT_021c4c48 = 0x408b;
  _DAT_021c4c4c = 0x40cb;
  _DAT_021c4c50 = 0x4013;
  _DAT_021c4c54 = 0x4053;
  _DAT_021c4c58 = 0x4093;
  _DAT_021c4c5c = 0x40d3;
  _DAT_021c4c60 = 0x401b;
  _DAT_021c4c64 = 0x405b;
  _DAT_021c4c68 = 0x409b;
  _DAT_021c4c6c = 0x40db;
  _DAT_021c4c70 = 0x5000;
  _DAT_021c5470 = 0xa000;
  _DAT_021c4c74 = 0x5008;
  _DAT_021c5474 = 0xa008;
  _DAT_021c4c78 = 0x5010;
  _DAT_021c5478 = 0xa010;
  _DAT_021c4c7c = 0x5001;
  _DAT_021c547c = 0xa001;
  _DAT_021c4c80 = 0x5009;
  _DAT_021c5480 = 0xa009;
  _DAT_021c4c84 = 0x5011;
  _DAT_021c5484 = 0xa011;
  _DAT_021c4c88 = 0x5002;
  _DAT_021c5488 = 0xa002;
  _DAT_021c4c8c = 0x500a;
  _DAT_021c548c = 0xa00a;
  _DAT_021c4c90 = 0x5012;
  _DAT_021c5490 = 0xa012;
  _DAT_021c4c94 = 0x5003;
  _DAT_021c5494 = 0xa003;
  _DAT_021c4c98 = 0x500b;
  _DAT_021c5498 = 0xa00b;
  _DAT_021c4c9c = 0x5013;
  _DAT_021c549c = 0xa013;
  puVar18 = &DAT_021c4ca0;
  uVar19 = 0;
  do {
    *puVar18 = uVar19;
    puVar18[1] = uVar19 | 0x200;
    puVar18[2] = uVar19 | 0x400;
    puVar18[3] = uVar19 | 0x600;
    puVar18[4] = uVar19 | 0x40;
    puVar18[5] = uVar19 | 0x240;
    puVar18[6] = uVar19 | 0x440;
    puVar18[7] = uVar19 | 0x640;
    puVar18[8] = uVar19 | 0x80;
    puVar18[9] = uVar19 | 0x280;
    puVar18[10] = uVar19 | 0x480;
    puVar18[0xb] = uVar19 | 0x680;
    puVar18[0xc] = uVar19 | 0xc0;
    puVar18[0xd] = uVar19 | 0x2c0;
    puVar18[0xe] = uVar19 | 0x4c0;
    puVar18[0xf] = uVar19 | 0x6c0;
    puVar18[0x10] = uVar19 | 8;
    puVar18[0x11] = uVar19 | 0x208;
    puVar18[0x12] = uVar19 | 0x408;
    puVar18[0x13] = uVar19 | 0x608;
    puVar18[0x14] = uVar19 | 0x48;
    puVar18[0x15] = uVar19 | 0x248;
    puVar18[0x16] = uVar19 | 0x448;
    puVar18[0x17] = uVar19 | 0x648;
    puVar18[0x18] = uVar19 | 0x88;
    puVar18[0x19] = uVar19 | 0x288;
    puVar18[0x1a] = uVar19 | 0x488;
    puVar18[0x1b] = uVar19 | 0x688;
    puVar18[0x1c] = uVar19 | 200;
    puVar18[0x1d] = uVar19 | 0x2c8;
    puVar18[0x1e] = uVar19 | 0x4c8;
    puVar18[0x1f] = uVar19 | 0x6c8;
    puVar18[0x20] = uVar19 | 0x10;
    puVar18[0x21] = uVar19 | 0x210;
    puVar18[0x22] = uVar19 | 0x410;
    puVar18[0x23] = uVar19 | 0x610;
    puVar18[0x24] = uVar19 | 0x50;
    puVar18[0x25] = uVar19 | 0x250;
    puVar18[0x26] = uVar19 | 0x450;
    puVar18[0x27] = uVar19 | 0x650;
    puVar18[0x28] = uVar19 | 0x90;
    puVar18[0x29] = uVar19 | 0x290;
    puVar18[0x2a] = uVar19 | 0x490;
    puVar18[0x2b] = uVar19 | 0x690;
    puVar18[0x2c] = uVar19 | 0xd0;
    puVar18[0x2d] = uVar19 | 0x2d0;
    puVar18[0x2e] = uVar19 | 0x4d0;
    puVar18[0x2f] = uVar19 | 0x6d0;
    puVar18[0x30] = uVar19 | 0x18;
    puVar18[0x31] = uVar19 | 0x218;
    puVar18[0x32] = uVar19 | 0x418;
    puVar18[0x33] = uVar19 | 0x618;
    puVar18[0x34] = uVar19 | 0x58;
    puVar18[0x35] = uVar19 | 600;
    puVar18[0x36] = uVar19 | 0x458;
    puVar18[0x37] = uVar19 | 0x658;
    puVar18[0x38] = uVar19 | 0x98;
    puVar18[0x39] = uVar19 | 0x298;
    puVar18[0x3a] = uVar19 | 0x498;
    puVar18[0x3b] = uVar19 | 0x698;
    puVar18[0x3c] = uVar19 | 0xd8;
    puVar18[0x3d] = uVar19 | 0x2d8;
    puVar18[0x3e] = uVar19 | 0x4d8;
    puVar18[0x3f] = uVar19 | 0x6d8;
    puVar18[0x40] = uVar19 | 0x20;
    puVar18[0x41] = uVar19 | 0x220;
    puVar18[0x42] = uVar19 | 0x420;
    puVar18[0x43] = uVar19 | 0x620;
    puVar18[0x44] = uVar19 | 0x60;
    puVar18[0x45] = uVar19 | 0x260;
    puVar18[0x46] = uVar19 | 0x460;
    puVar18[0x47] = uVar19 | 0x660;
    puVar18[0x48] = uVar19 | 0xa0;
    puVar18[0x49] = uVar19 | 0x2a0;
    puVar18[0x4a] = uVar19 | 0x4a0;
    puVar18[0x4b] = uVar19 | 0x6a0;
    puVar18[0x4c] = uVar19 | 0xe0;
    puVar18[0x4d] = uVar19 | 0x2e0;
    puVar18[0x4e] = uVar19 | 0x4e0;
    puVar18[0x4f] = uVar19 | 0x6e0;
    uVar19 = uVar19 + 1;
    puVar18 = puVar18 + 0x50;
  } while (uVar19 != 5);
  _DAT_021c52e0 = 0x1000;
  _DAT_021c52e4 = 0x1040;
  _DAT_021c52e8 = 0x1080;
  _DAT_021c52ec = 0x10c0;
  _DAT_021c52f0 = 0x1008;
  _DAT_021c52f4 = 0x1048;
  _DAT_021c52f8 = 0x1088;
  _DAT_021c52fc = 0x10c8;
  _DAT_021c5300 = 0x1010;
  _DAT_021c5304 = 0x1050;
  _DAT_021c5308 = 0x1090;
  _DAT_021c530c = 0x10d0;
  _DAT_021c5310 = 0x1018;
  _DAT_021c5314 = 0x1058;
  _DAT_021c5318 = 0x1098;
  _DAT_021c531c = 0x10d8;
  _DAT_021c5320 = 0x1020;
  _DAT_021c5324 = 0x1060;
  _DAT_021c5328 = 0x10a0;
  _DAT_021c532c = 0x10e0;
  _DAT_021c5330 = 0x1001;
  _DAT_021c5334 = 0x1041;
  _DAT_021c5338 = 0x1081;
  _DAT_021c533c = 0x10c1;
  _DAT_021c5340 = 0x1009;
  _DAT_021c5344 = 0x1049;
  _DAT_021c5348 = 0x1089;
  _DAT_021c534c = 0x10c9;
  _DAT_021c5350 = 0x1011;
  _DAT_021c5354 = 0x1051;
  _DAT_021c5358 = 0x1091;
  _DAT_021c535c = 0x10d1;
  _DAT_021c5360 = 0x1019;
  _DAT_021c5364 = 0x1059;
  _DAT_021c5368 = 0x1099;
  _DAT_021c536c = 0x10d9;
  _DAT_021c5370 = 0x1021;
  _DAT_021c5374 = 0x1061;
  _DAT_021c5378 = 0x10a1;
  _DAT_021c537c = 0x10e1;
  _DAT_021c5380 = 0x1002;
  _DAT_021c5384 = 0x1042;
  _DAT_021c5388 = 0x1082;
  _DAT_021c538c = 0x10c2;
  _DAT_021c5390 = 0x100a;
  _DAT_021c5394 = 0x104a;
  _DAT_021c5398 = 0x108a;
  _DAT_021c539c = 0x10ca;
  _DAT_021c53a0 = 0x1012;
  _DAT_021c53a4 = 0x1052;
  _DAT_021c53a8 = 0x1092;
  _DAT_021c53ac = 0x10d2;
  _DAT_021c53b0 = 0x101a;
  _DAT_021c53b4 = 0x105a;
  _DAT_021c53b8 = 0x109a;
  _DAT_021c53bc = 0x10da;
  _DAT_021c53c0 = 0x1022;
  _DAT_021c53c4 = 0x1062;
  _DAT_021c53c8 = 0x10a2;
  _DAT_021c53cc = 0x10e2;
  _DAT_021c53d0 = 0x1003;
  _DAT_021c53d4 = 0x1043;
  _DAT_021c53d8 = 0x1083;
  _DAT_021c53dc = 0x10c3;
  _DAT_021c53e0 = 0x100b;
  _DAT_021c53e4 = 0x104b;
  _DAT_021c53e8 = 0x108b;
  _DAT_021c53ec = 0x10cb;
  _DAT_021c53f0 = 0x1013;
  _DAT_021c53f4 = 0x1053;
  _DAT_021c53f8 = 0x1093;
  _DAT_021c53fc = 0x10d3;
  _DAT_021c5400 = 0x101b;
  _DAT_021c5404 = 0x105b;
  _DAT_021c5408 = 0x109b;
  _DAT_021c540c = 0x10db;
  _DAT_021c5410 = 0x1023;
  _DAT_021c5414 = 0x1063;
  _DAT_021c5418 = 0x10a3;
  _DAT_021c541c = 0x10e3;
  _DAT_021c5420 = 0x1004;
  _DAT_021c5424 = 0x1044;
  _DAT_021c5428 = 0x1084;
  _DAT_021c542c = 0x10c4;
  _DAT_021c5430 = 0x100c;
  _DAT_021c5434 = 0x104c;
  _DAT_021c5438 = 0x108c;
  _DAT_021c543c = 0x10cc;
  _DAT_021c5440 = 0x1014;
  _DAT_021c5444 = 0x1054;
  _DAT_021c5448 = 0x1094;
  _DAT_021c544c = 0x10d4;
  _DAT_021c5450 = 0x101c;
  _DAT_021c5454 = 0x105c;
  _DAT_021c5458 = 0x109c;
  _DAT_021c545c = 0x10dc;
  _DAT_021c5460 = 0x1024;
  _DAT_021c5464 = 0x1064;
  _DAT_021c5468 = 0x10a4;
  _DAT_021c546c = 0x10e4;
  FUN_0053cca8(0xc,6,"MP3lib: init layer2&3 finished, tables done\n");
  return;
}


