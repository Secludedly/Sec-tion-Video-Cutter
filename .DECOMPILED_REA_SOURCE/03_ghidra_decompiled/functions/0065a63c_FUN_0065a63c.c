/* FUN_0065a63c @ 0065a63c  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0065a63c(void)

{
  undefined1 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  float *pfVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int in_EAX;
  float *pfVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  sbyte sVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 *puVar24;
  byte *pbVar25;
  bool bVar26;
  bool bVar27;
  uint local_2780;
  int local_2774;
  int local_2770;
  uint *local_2768;
  int local_2760;
  int local_275c;
  int local_2758;
  int *local_2754;
  int local_274c;
  int local_2748;
  int local_2730;
  float *local_2724;
  undefined4 *local_2720;
  int local_271c;
  uint local_2718;
  byte *local_2714;
  int *local_2710;
  undefined1 local_270c [8];
  undefined1 local_2704 [2296];
  undefined1 auStackY_1e0c [2304];
  float local_150c [576];
  float local_c0c [579];
  uint local_300;
  uint local_2fc;
  int aiStackY_2e8 [12];
  uint local_2b8 [10];
  uint local_290 [31];
  int local_214 [7];
  int aiStackY_1f8 [4];
  uint local_1e8 [36];
  int local_158 [39];
  int aiStackY_bc [20];
  int local_6c;
  int aiStackY_38 [6];
  undefined4 local_20;
  undefined4 uStackY_18;
  
  uStackY_18 = 0x65a64d;
  local_2774 = in_EAX;
  FUN_01989430();
  iVar10 = DAT_021c183c;
  uVar23 = DAT_021c1820;
  iVar9 = DAT_021c180c;
  if (DAT_021c180c == 1) {
    local_2770 = 1;
    local_2774 = 0;
  }
  else {
    local_2770 = ~(local_2774 >> 0x1f) + 2;
  }
  if (DAT_021c1848 == 1) {
    local_274c = (int)(DAT_021c184c & 2) >> 1;
    local_2780 = DAT_021c184c & 1;
  }
  else {
    local_2780 = 0;
    local_274c = 0;
  }
  iVar17 = DAT_021c1820 * 0x14;
  sVar16 = (short)*(undefined4 *)(&DAT_01cd0324 + iVar17);
  iVar18 = DAT_021c268c - sVar16;
  local_300 = 0;
  if ((-1 < iVar18) && (sVar16 != 0)) {
    uVar21 = (int)sVar16 + DAT_021c2684;
    local_300 = ((uint)CONCAT21(CONCAT11((byte)*DAT_021c2688,*(byte *)((int)DAT_021c2688 + 1)),
                                (byte)DAT_021c2688[1]) << ((byte)DAT_021c2684 & 0x1f) & 0xffffff) >>
                (0x18U - (char)*(undefined4 *)(&DAT_01cd0324 + iVar17) & 0x1f);
    DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)uVar21 >> 3));
    DAT_021c2684 = uVar21 & 7;
  }
  if (DAT_021c180c == 1) {
    sVar16 = (short)*(undefined4 *)(&DAT_01cd0328 + iVar17);
  }
  else {
    sVar16 = (short)*(undefined4 *)(&DAT_01cd032c + iVar17);
  }
  DAT_021c268c = iVar18 - sVar16;
  local_2fc = 0;
  if ((-1 < DAT_021c268c) && (sVar16 != 0)) {
    uVar21 = (int)sVar16 + DAT_021c2684;
    local_2fc = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                 ((byte)DAT_021c2684 & 0x1f) & 0xffff) >> (0x10U - (char)sVar16 & 0x1f);
    DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)uVar21 >> 3));
    DAT_021c2684 = uVar21 & 7;
  }
  if (DAT_021c1820 == 0) {
    puVar19 = local_290;
    for (local_2714 = (byte *)0x0; (int)local_2714 < DAT_021c180c;
        local_2714 = (byte *)((int)local_2714 + 1)) {
      puVar19[-0x1a] = 0xffffffff;
      uVar21 = 0;
      DAT_021c268c = DAT_021c268c + -4;
      if (-1 < DAT_021c268c) {
        uVar21 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                  ((byte)DAT_021c2684 & 0x1f) & 0xffff) >> 0xc;
        DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 4) >> 3));
        DAT_021c2684 = DAT_021c2684 + 4 & 7;
      }
      *puVar19 = uVar21;
      puVar19 = puVar19 + 0x34;
    }
  }
  if (0 < *(int *)(&DAT_01cd0320 + iVar17)) {
    local_2730 = 0;
    do {
      if (0 < iVar9) {
        puVar19 = local_2b8 + local_2730 * 0x1a + 3;
        local_2714 = (byte *)0x0;
        do {
          if (DAT_021c268c + -0xc < 0) {
            uVar21 = 0;
          }
          else {
            uVar21 = ((uint)CONCAT21(CONCAT11((byte)*DAT_021c2688,*(byte *)((int)DAT_021c2688 + 1)),
                                     (byte)DAT_021c2688[1]) << ((byte)DAT_021c2684 & 0x1f) &
                     0xffffff) >> 0xc;
            DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 0xc) >> 3));
            DAT_021c2684 = DAT_021c2684 + 0xc & 7;
          }
          puVar19[-0x12] = uVar21;
          DAT_021c268c = DAT_021c268c + -0x15;
          if (DAT_021c268c < 0) {
            puVar19[-0x11] = 0;
          }
          else {
            uVar21 = ((uint)CONCAT21(CONCAT11((byte)*DAT_021c2688,*(byte *)((int)DAT_021c2688 + 1)),
                                     (byte)DAT_021c2688[1]) << ((byte)DAT_021c2684 & 0x1f) &
                     0xffffff) >> 0xf;
            DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 9) >> 3));
            DAT_021c2684 = DAT_021c2684 + 9 & 7;
            puVar19[-0x11] = uVar21;
            if (0x120 < uVar21) {
              uStackY_18 = 0x65ace2;
              fwrite("big_values too large!\n",1,0x16,(FILE *)(_iob_exref + 0x40));
              puVar19[-0x11] = 0x120;
            }
          }
          if (DAT_021c268c + -8 < 0) {
            uVar21 = 0;
          }
          else {
            uVar21 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                     ((byte)DAT_021c2684 & 0x1f)) >> 8 & 0xff;
            DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 8) >> 3));
            DAT_021c2684 = DAT_021c2684 + 8 & 7;
          }
          iVar18 = ((uint)(local_2774 == 3) * 4 + 0x100) - uVar21;
          puVar19[6] = (uint)(&DAT_021c42a0 + iVar18);
          if (local_274c != 0) {
            puVar19[6] = iVar18 * 4 + 0x21c42a8;
          }
          sVar16 = (short)*(undefined4 *)(&DAT_01cd0330 + iVar17);
          iVar18 = (DAT_021c268c + -8) - (int)sVar16;
          if ((iVar18 < 0) || (sVar16 == 0)) {
            uVar21 = 0;
          }
          else {
            uVar22 = (int)sVar16 + DAT_021c2684;
            uVar21 = ((uint)CONCAT21(CONCAT11((byte)*DAT_021c2688,*(byte *)((int)DAT_021c2688 + 1)),
                                     (byte)DAT_021c2688[1]) << ((byte)DAT_021c2684 & 0x1f) &
                     0xffffff) >> (0x18U - (char)*(undefined4 *)(&DAT_01cd0330 + iVar17) & 0x1f);
            DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)uVar22 >> 3));
            DAT_021c2684 = uVar22 & 7;
          }
          puVar19[-0x10] = uVar21;
          if (iVar18 + -1 < 0) {
LAB_0065a982:
            if (iVar18 + -6 < 0) {
              uVar21 = 0;
            }
            else {
              uVar21 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                        ((byte)DAT_021c2684 & 0x1f) & 0xffff) >> 0xb;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 5) >> 3));
              DAT_021c2684 = DAT_021c2684 + 5 & 7;
            }
            puVar19[-0xd] = uVar21;
            if (iVar18 + -0xb < 0) {
              uVar21 = 0;
            }
            else {
              uVar21 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                        ((byte)DAT_021c2684 & 0x1f) & 0xffff) >> 0xb;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 5) >> 3));
              DAT_021c2684 = DAT_021c2684 + 5 & 7;
            }
            puVar19[-0xc] = uVar21;
            if (iVar18 + -0x10 < 0) {
              uVar21 = 0;
            }
            else {
              uVar21 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                        ((byte)DAT_021c2684 & 0x1f) & 0xffff) >> 0xb;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 5) >> 3));
              DAT_021c2684 = DAT_021c2684 + 5 & 7;
            }
            puVar19[-0xb] = uVar21;
            if (iVar18 + -0x14 < 0) {
              iVar12 = 1;
              uVar21 = 0;
            }
            else {
              uVar8 = *DAT_021c2688;
              bVar14 = (byte)DAT_021c2684;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 4) >> 3));
              DAT_021c2684 = DAT_021c2684 + 4 & 7;
              uVar21 = ((uint)(ushort)(uVar8 << 8 | uVar8 >> 8) << (bVar14 & 0x1f) & 0xffff) >> 0xc;
              iVar12 = uVar21 + 1;
            }
            if (iVar18 + -0x17 < 0) {
              puVar19[-2] = (uint)(*(ushort *)(&DAT_01ccff40 + (iVar10 * 0x37 + iVar12) * 2) >> 1);
              uVar22 = 0;
LAB_0065ad9c:
              puVar19[-1] = (uint)(*(ushort *)
                                    (&DAT_01ccff40 + (uVar22 + 1 + iVar10 * 0x37 + iVar12) * 2) >> 1
                                  );
            }
            else {
              uVar8 = *DAT_021c2688;
              bVar14 = (byte)DAT_021c2684;
              DAT_021c2688 = (ushort *)(((int)(DAT_021c2684 + 3) >> 3) + (int)DAT_021c2688);
              DAT_021c2684 = DAT_021c2684 + 3 & 7;
              uVar22 = ((uint)(ushort)(uVar8 << 8 | uVar8 >> 8) << (bVar14 & 0x1f) & 0xffff) >> 0xd;
              puVar19[-2] = (uint)(*(ushort *)(&DAT_01ccff40 + (iVar10 * 0x37 + iVar12) * 2) >> 1);
              if (uVar21 + uVar22 < 0x15) goto LAB_0065ad9c;
              puVar19[-1] = 0x120;
            }
            puVar19[-0xf] = 0;
            puVar19[-0xe] = 0;
            if (uVar23 != 0) goto LAB_0065ab5b;
LAB_0065b05c:
            if (iVar18 + -0x18 < 0) {
              *puVar19 = 0;
            }
            else {
              uVar8 = *DAT_021c2688;
              bVar14 = (byte)DAT_021c2684;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 1) >> 3));
              DAT_021c2684 = DAT_021c2684 + 1 & 7;
              *puVar19 = ((uint)(byte)uVar8 << (bVar14 & 0x1f)) >> 7 & 1;
            }
            iVar18 = iVar18 + -0x19;
            if (-1 < iVar18) goto LAB_0065ab70;
LAB_0065b0ae:
            puVar19[1] = 0;
            DAT_021c268c = iVar18 + -1;
            if (-1 < DAT_021c268c) goto LAB_0065abb2;
LAB_0065b0c2:
            uVar21 = 0;
          }
          else {
            uVar8 = *DAT_021c2688;
            bVar14 = (byte)DAT_021c2684;
            DAT_021c2688 = (ushort *)(((int)(DAT_021c2684 + 1) >> 3) + (int)DAT_021c2688);
            DAT_021c2684 = DAT_021c2684 + 1 & 7;
            if (-1 < (char)((byte)uVar8 << (bVar14 & 0x1f))) goto LAB_0065a982;
            if (iVar18 + -3 < 0) {
              uVar21 = 0;
            }
            else {
              local_2710._0_1_ = (sbyte)DAT_021c2684;
              uVar21 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) << (sbyte)local_2710
                       & 0xffff) >> 0xe;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 2) >> 3));
              DAT_021c2684 = DAT_021c2684 + 2 & 7;
            }
            puVar19[-0xf] = uVar21;
            if (iVar18 + -4 < 0) {
              uVar21 = 0;
            }
            else {
              uVar8 = *DAT_021c2688;
              sVar15 = (sbyte)DAT_021c2684;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 1) >> 3));
              DAT_021c2684 = DAT_021c2684 + 1 & 7;
              uVar21 = ((uint)(byte)uVar8 << sVar15) >> 7 & 1;
            }
            puVar19[-0xe] = uVar21;
            if (iVar18 + -9 < 0) {
              uVar21 = 0;
            }
            else {
              uVar21 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                        (sbyte)DAT_021c2684 & 0xffff) >> 0xb;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 5) >> 3));
              DAT_021c2684 = DAT_021c2684 + 5 & 7;
            }
            puVar19[-0xd] = uVar21;
            if (iVar18 + -0xe < 0) {
              uVar21 = 0;
            }
            else {
              uVar21 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                        (sbyte)DAT_021c2684 & 0xffff) >> 0xb;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 5) >> 3));
              DAT_021c2684 = DAT_021c2684 + 5 & 7;
            }
            puVar19[-0xc] = uVar21;
            puVar19[-0xb] = 0;
            uVar21 = puVar19[6];
            if (iVar18 + -0x11 < 0) {
              uVar22 = 0;
            }
            else {
              uVar8 = *DAT_021c2688;
              sVar15 = (sbyte)DAT_021c2684;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 3) >> 3));
              DAT_021c2684 = DAT_021c2684 + 3 & 7;
              uVar22 = ((uint)(ushort)(uVar8 << 8 | uVar8 >> 8) << sVar15) >> 8 & 0xe0;
            }
            puVar19[3] = uVar21 + uVar22;
            if (iVar18 + -0x14 < 0) {
              uVar22 = 0;
            }
            else {
              uVar8 = *DAT_021c2688;
              sVar15 = (sbyte)DAT_021c2684;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 3) >> 3));
              DAT_021c2684 = DAT_021c2684 + 3 & 7;
              uVar22 = ((uint)(ushort)(uVar8 << 8 | uVar8 >> 8) << sVar15) >> 8 & 0xe0;
            }
            puVar19[4] = uVar21 + uVar22;
            DAT_021c268c = iVar18 + -0x17;
            if (DAT_021c268c < 0) {
              puVar19[5] = uVar21;
              uVar21 = puVar19[-0xf];
            }
            else {
              uVar8 = *DAT_021c2688;
              sVar15 = (sbyte)DAT_021c2684;
              DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 3) >> 3));
              DAT_021c2684 = DAT_021c2684 + 3 & 7;
              puVar19[5] = uVar21 + (((uint)(ushort)(uVar8 << 8 | uVar8 >> 8) << sVar15) >> 8 & 0xe0
                                    );
              uVar21 = puVar19[-0xf];
            }
            if (uVar21 == 0) {
              uStackY_18 = 0x65b14b;
              fwrite("Blocktype == 0 and window-switching == 1 not allowed.\n",1,0x36,
                     (FILE *)(_iob_exref + 0x40));
              return -1;
            }
            if ((uVar23 == 0) || (uVar21 == 2)) {
              puVar19[-2] = 0x12;
            }
            else if (iVar10 == 8) {
              puVar19[-2] = 0x36;
            }
            else {
              puVar19[-2] = 0x1b;
            }
            puVar19[-1] = 0x120;
            if (uVar23 == 0) goto LAB_0065b05c;
LAB_0065ab5b:
            iVar18 = iVar18 + -0x18;
            if (iVar18 < 0) goto LAB_0065b0ae;
LAB_0065ab70:
            uVar8 = *DAT_021c2688;
            bVar14 = (byte)DAT_021c2684;
            DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 1) >> 3));
            DAT_021c2684 = DAT_021c2684 + 1 & 7;
            puVar19[1] = ((uint)(byte)uVar8 << (bVar14 & 0x1f)) >> 7 & 1;
            DAT_021c268c = iVar18 + -1;
            if (DAT_021c268c < 0) goto LAB_0065b0c2;
LAB_0065abb2:
            uVar8 = *DAT_021c2688;
            bVar14 = (byte)DAT_021c2684;
            DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 1) >> 3));
            DAT_021c2684 = DAT_021c2684 + 1 & 7;
            uVar21 = ((uint)(byte)uVar8 << (bVar14 & 0x1f)) >> 7 & 1;
          }
          puVar19[2] = uVar21;
          local_2714 = (byte *)((int)local_2714 + 1);
          puVar19 = puVar19 + 0x34;
        } while ((int)local_2714 < iVar9);
      }
      local_2730 = local_2730 + 1;
    } while (local_2730 < *(int *)(&DAT_01cd0320 + iVar17));
  }
  uVar23 = local_300;
  DAT_021c2688 = (ushort *)(PTR_DAT_01b0eef8 + (DAT_021c186c - local_300));
  if (local_300 != 0) {
    uStackY_18 = 0x65b1ed;
    FUN_0050a390();
  }
  DAT_021c2684 = 0;
  DAT_021c268c = DAT_021c268c + uVar23 * 8;
  bVar26 = DAT_021c1820 == 0;
  local_2768 = local_1e8;
  local_2758 = 0;
  local_2760 = 0;
  do {
    if (DAT_021c1820 == 0) {
      uStackY_18 = 0x65b97a;
      FUN_00655db4();
    }
    else {
      uStackY_18 = 0x65b288;
      FUN_00655bfc();
    }
    uStackY_18 = 0x65b2a4;
    iVar17 = FUN_00659494();
    if (iVar17 != 0) {
      return local_2758;
    }
    if (iVar9 == 2) {
      if (DAT_021c1820 == 0) {
        uStackY_18 = 0x65bb7f;
        FUN_00655db4();
      }
      else {
        uStackY_18 = 0x65ba60;
        FUN_00655bfc();
      }
      uStackY_18 = 0x65ba86;
      iVar17 = FUN_00659494();
      if (iVar17 != 0) {
        return local_2758;
      }
      if (local_274c != 0) {
        uVar23 = *local_2768;
        if (*local_2768 <= local_2768[-0x34]) {
          uVar23 = local_2768[-0x34];
        }
        if (0 < (int)(uVar23 * 0x12)) {
          iVar17 = 0;
          do {
            fVar2 = local_150c[iVar17];
            local_150c[iVar17] = fVar2 + local_c0c[iVar17];
            local_c0c[iVar17] = fVar2 - local_c0c[iVar17];
            iVar17 = iVar17 + 1;
          } while (iVar17 != uVar23 * 0x12);
        }
      }
      if (local_2780 != 0) {
        iVar17 = local_274c + ((DAT_021c1820 & local_2768[-0xd]) + DAT_021c1820) * 2;
        puVar5 = (&PTR_DAT_01cd04a0)[iVar17 * 2];
        puVar6 = (&PTR_DAT_01cd04a4)[iVar17 * 2];
        if (local_2768[-0xc] == 2) {
          bVar27 = local_2768[-0xb] != 0;
          iVar17 = 0;
          do {
            iVar18 = aiStackY_1f8[local_2760 * 0x1a + iVar17];
            if ((iVar18 < 4) || (bVar27 = false, iVar18 < 0xc)) {
              local_2710 = local_158 + (0x27 - local_214[local_2760 * 0x1a]) + iVar17 + iVar18 * 3;
              do {
                if (*local_2710 != 7) {
                  iVar12 = *local_2710 * 4;
                  fVar2 = *(float *)(puVar5 + iVar12);
                  fVar3 = *(float *)(puVar6 + iVar12);
                  if ((&DAT_01ccffa0)[iVar18 + iVar10 * 0x6e] != 0) {
                    iVar13 = (uint)(ushort)(&DAT_01ccff84)[iVar10 * 0x37 + iVar18] + iVar17;
                    iVar12 = iVar13 + (uint)(byte)(&DAT_01ccffa0)[iVar18 + iVar10 * 0x6e] * 3;
                    do {
                      fVar4 = local_150c[iVar13];
                      local_150c[iVar13] = fVar2 * fVar4;
                      local_c0c[iVar13] = fVar4 * fVar3;
                      iVar13 = iVar13 + 3;
                    } while (iVar13 != iVar12);
                  }
                }
                iVar18 = iVar18 + 1;
                local_2710 = local_2710 + 3;
              } while (iVar18 != 0xc);
            }
            iVar18 = aiStackY_38[iVar17 - local_214[local_2760 * 0x1a]];
            if (iVar18 != 7) {
              fVar2 = *(float *)(puVar5 + iVar18 * 4);
              fVar3 = *(float *)(puVar6 + iVar18 * 4);
              if ((&DAT_01ccffac)[iVar10 * 0x6e] != 0) {
                iVar18 = iVar17 + (uint)(ushort)(&DAT_01ccff9c)[iVar10 * 0x37];
                iVar12 = iVar18 + (uint)(byte)(&DAT_01ccffac)[iVar10 * 0x6e] * 3;
                do {
                  fVar4 = local_150c[iVar18];
                  local_150c[iVar18] = fVar2 * fVar4;
                  local_c0c[iVar18] = fVar4 * fVar3;
                  iVar18 = iVar18 + 3;
                } while (iVar18 != iVar12);
              }
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 != 3);
          if (bVar27) {
            uVar23 = local_2768[-1];
            uVar21 = (uint)*(ushort *)(&DAT_01ccff40 + (iVar10 * 0x37 + uVar23) * 2);
            local_2714 = &DAT_01ccff6e + iVar10 * 0x6e + uVar23;
            for (; (int)uVar23 < 8; uVar23 = uVar23 + 1) {
              uVar22 = (uint)*local_2714;
              iVar17 = aiStackY_bc[uVar23];
              if (iVar17 == 7) {
                uVar21 = uVar21 + uVar22;
              }
              else {
                fVar2 = *(float *)(puVar5 + iVar17 * 4);
                fVar3 = *(float *)(puVar6 + iVar17 * 4);
                if (uVar22 != 0) {
                  uVar22 = uVar21 + uVar22;
                  do {
                    fVar4 = local_150c[uVar21];
                    local_150c[uVar21] = fVar2 * fVar4;
                    local_c0c[uVar21] = fVar4 * fVar3;
                    uVar21 = uVar21 + 1;
                  } while (uVar21 != uVar22);
                }
              }
              local_2714 = local_2714 + 1;
            }
          }
        }
        else {
          uVar23 = local_2768[-1];
          if ((int)uVar23 < 0x16) {
            uVar21 = (uint)*(ushort *)(&DAT_01ccff40 + (iVar10 * 0x37 + uVar23) * 2);
            if (uVar23 != 0x15) {
              pbVar25 = &DAT_01ccff6e + iVar10 * 0x6e + uVar23;
              do {
                uVar22 = (uint)*pbVar25;
                if (aiStackY_bc[uVar23] == 7) {
                  uVar21 = uVar21 + uVar22;
                }
                else {
                  iVar17 = aiStackY_bc[uVar23] * 4;
                  fVar2 = *(float *)(puVar5 + iVar17);
                  fVar3 = *(float *)(puVar6 + iVar17);
                  if (uVar22 != 0) {
                    uVar22 = uVar21 + uVar22;
                    do {
                      fVar4 = local_150c[uVar21];
                      local_150c[uVar21] = fVar2 * fVar4;
                      local_c0c[uVar21] = fVar4 * fVar3;
                      uVar21 = uVar21 + 1;
                    } while (uVar21 != uVar22);
                  }
                }
                uVar23 = uVar23 + 1;
                pbVar25 = pbVar25 + 1;
              } while (uVar23 != 0x15);
            }
            if (local_6c != 7) {
              fVar2 = *(float *)(puVar5 + local_6c * 4);
              fVar3 = *(float *)(puVar6 + local_6c * 4);
              if ((&DAT_01ccff83)[iVar10 * 0x6e] != 0) {
                uVar23 = uVar21 + (byte)(&DAT_01ccff83)[iVar10 * 0x6e];
                do {
                  fVar4 = local_150c[uVar21];
                  local_150c[uVar21] = fVar2 * fVar4;
                  local_c0c[uVar21] = fVar4 * fVar3;
                  uVar21 = uVar21 + 1;
                } while (uVar21 != uVar23);
              }
            }
          }
        }
      }
      if (((local_274c != 0) || (local_2780 != 0)) || (local_2774 == 3)) {
        if (local_2768[-0x34] < *local_2768) {
          local_2768[-0x34] = *local_2768;
        }
        else {
          *local_2768 = local_2768[-0x34];
        }
      }
      if (local_2774 == 1) {
        uVar23 = *local_2768;
        if (uVar23 * 0x12 != 0) {
          iVar17 = 0;
          do {
            local_150c[iVar17] = local_c0c[iVar17];
            iVar17 = iVar17 + 1;
          } while (iVar17 != uVar23 * 0x12);
        }
      }
      else if ((local_2774 == 3) && (uVar23 = *local_2768, uVar23 * 0x12 != 0)) {
        iVar17 = 0;
        do {
          local_150c[iVar17] = local_150c[iVar17] + local_c0c[iVar17];
          iVar17 = iVar17 + 1;
        } while (iVar17 != uVar23 * 0x12);
      }
    }
    local_2754 = aiStackY_2e8 + local_2760 * 0x1a;
    local_275c = 0;
    local_2748 = 0;
    local_2724 = local_150c;
    do {
      iVar17 = *local_2754;
      if (iVar17 == 2) {
        if (local_2754[1] != 0) {
          iVar18 = 1;
          pfVar7 = local_2724;
          goto LAB_0065b3ec;
        }
      }
      else {
        iVar18 = local_2754[0xc];
        pfVar11 = local_2724;
        while( true ) {
          iVar18 = iVar18 + -1;
          pfVar7 = pfVar11;
          if (iVar18 == 0) break;
LAB_0065b3ec:
          pfVar11 = pfVar7 + 0x12;
          fVar2 = pfVar7[0x11];
          pfVar7[0x11] = _DAT_021cde80 * fVar2 - _DAT_021cdea0 * *pfVar11;
          *pfVar11 = fVar2 * _DAT_021cdea0 + *pfVar11 * _DAT_021cde80;
          fVar2 = pfVar7[0x10];
          pfVar7[0x10] = _DAT_021cde84 * fVar2 - _DAT_021cdea4 * pfVar7[0x13];
          pfVar7[0x13] = fVar2 * _DAT_021cdea4 + pfVar7[0x13] * _DAT_021cde84;
          fVar2 = pfVar7[0xf];
          pfVar7[0xf] = _DAT_021cde88 * fVar2 - _DAT_021cdea8 * pfVar7[0x14];
          pfVar7[0x14] = fVar2 * _DAT_021cdea8 + pfVar7[0x14] * _DAT_021cde88;
          fVar2 = pfVar7[0xe];
          pfVar7[0xe] = _DAT_021cde8c * fVar2 - _DAT_021cdeac * pfVar7[0x15];
          pfVar7[0x15] = fVar2 * _DAT_021cdeac + pfVar7[0x15] * _DAT_021cde8c;
          fVar2 = pfVar7[0xd];
          pfVar7[0xd] = _DAT_021cde90 * fVar2 - _DAT_021cdeb0 * pfVar7[0x16];
          pfVar7[0x16] = fVar2 * _DAT_021cdeb0 + pfVar7[0x16] * _DAT_021cde90;
          fVar2 = pfVar7[0xc];
          pfVar7[0xc] = _DAT_021cde94 * fVar2 - _DAT_021cdeb4 * pfVar7[0x17];
          pfVar7[0x17] = fVar2 * _DAT_021cdeb4 + pfVar7[0x17] * _DAT_021cde94;
          fVar2 = pfVar7[0xb];
          pfVar7[0xb] = _DAT_021cde98 * fVar2 - _DAT_021cdeb8 * pfVar7[0x18];
          pfVar7[0x18] = fVar2 * _DAT_021cdeb8 + pfVar7[0x18] * _DAT_021cde98;
          fVar2 = pfVar7[10];
          pfVar7[10] = _DAT_021cde9c * fVar2 - _DAT_021cdebc * pfVar7[0x19];
          pfVar7[0x19] = fVar2 * _DAT_021cdebc + pfVar7[0x19] * _DAT_021cde9c;
        }
      }
      puVar24 = local_270c;
      local_2710 = (int *)(&DAT_021ce380 +
                          *(int *)(&DAT_021ce360 + local_2748 * 4) * 0x1200 + local_275c);
      iVar18 = 1 - *(int *)(&DAT_021ce360 + local_2748 * 4);
      local_2714 = &DAT_021ce380 + iVar18 * 0x1200 + local_275c;
      *(int *)(&DAT_021ce360 + local_2748 * 4) = iVar18;
      if (local_2754[1] == 0) {
        uVar23 = 0;
        local_2718 = 0;
        puVar1 = puVar24;
      }
      else {
        uStackY_18 = 0x65b8cf;
        (*DAT_021cdec0)();
        uStackY_18 = 0x65b90b;
        (*DAT_021cdec0)();
        local_2710 = (int *)((int)local_2710 + 0x90);
        local_2714 = local_2714 + 0x90;
        puVar1 = local_2704;
        iVar17 = *local_2754;
        uVar23 = 2;
        local_2718 = 2;
      }
      local_2720 = (undefined4 *)(puVar1 + local_275c);
      if (iVar17 == 2) {
        if (uVar23 < (uint)local_2754[0xc]) {
          do {
            uStackY_18 = 0x65b834;
            FUN_00655388();
            uStackY_18 = 0x65b866;
            FUN_00655388();
            local_2718 = local_2718 + 2;
            local_2720 = local_2720 + 2;
            local_2710 = (int *)((int)local_2710 + 0x90);
            local_2714 = local_2714 + 0x90;
          } while (local_2718 < local_2b8[local_2760 * 0x1a + local_2748 * 0x34]);
          goto LAB_0065b6c1;
        }
LAB_0065b6d0:
        local_271c = 0;
        while( true ) {
          iVar17 = 0;
          puVar20 = local_2720;
          do {
            *puVar20 = *(undefined4 *)((int)local_2710 + iVar17 * 4 + local_271c);
            *(undefined4 *)(local_2714 + iVar17 * 4 + local_271c) = 0;
            iVar17 = iVar17 + 1;
            puVar20 = puVar20 + 0x20;
          } while (iVar17 != 0x12);
          local_2718 = local_2718 + 1;
          local_271c = local_271c + 0x48;
          if (local_2718 == 0x20) break;
          local_2720 = local_2720 + 1;
        }
      }
      else {
        if ((uint)local_2754[0xc] <= uVar23) goto LAB_0065b6d0;
        do {
          uStackY_18 = 0x65b649;
          (*DAT_021cdec0)();
          uStackY_18 = 0x65b68a;
          (*DAT_021cdec0)();
          local_2718 = local_2718 + 2;
          local_2720 = local_2720 + 2;
          local_2710 = (int *)((int)local_2710 + 0x90);
          local_2714 = local_2714 + 0x90;
        } while (local_2718 < local_2b8[local_2760 * 0x1a + local_2748 * 0x34]);
LAB_0065b6c1:
        if ((int)local_2718 < 0x20) goto LAB_0065b6d0;
      }
      local_2748 = local_2748 + 1;
      local_2754 = local_2754 + 0x34;
      local_275c = local_275c + 0x900;
      local_2724 = local_2724 + 0x240;
    } while (local_2748 < local_2770);
    if (local_2774 < 0) {
      do {
        local_2714 = auStackY_1e0c;
        local_20 = DAT_021c1864;
        uStackY_18 = 0x65b9d1;
        iVar17 = (*DAT_021c1804)();
        uStackY_18 = 0x65b9fb;
        iVar18 = (*DAT_021c1804)();
        local_2758 = local_2758 + iVar17 + iVar18;
        puVar24 = puVar24 + 0x80;
      } while (puVar24 != local_2714);
    }
    else {
      do {
        uStackY_18 = 0x65b7ba;
        iVar17 = (*DAT_021c1808)();
        local_2758 = local_2758 + iVar17;
        puVar24 = puVar24 + 0x80;
      } while (puVar24 != auStackY_1e0c);
    }
    local_2760 = local_2760 + 1;
    local_2768 = local_2768 + 0x1a;
    if ((int)(~-(uint)bVar26 + 2) <= local_2760) {
      return local_2758;
    }
  } while( true );
}


