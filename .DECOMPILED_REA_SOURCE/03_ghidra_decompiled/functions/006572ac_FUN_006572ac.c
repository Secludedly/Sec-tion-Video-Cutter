/* FUN_006572ac @ 006572ac  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_006572ac(void)

{
  ushort *puVar1;
  undefined1 *puVar2;
  float fVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  ushort uVar7;
  char cVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  int *piVar19;
  short *psVar20;
  uint *local_880;
  int local_87c;
  int local_874;
  uint local_870;
  int *local_86c;
  byte local_860;
  int local_85c;
  int local_858;
  uint local_854;
  short *local_850;
  int local_84c;
  int *local_848;
  uint *local_844;
  uint local_840;
  int local_83c;
  int local_838;
  ushort *local_834;
  float local_82c [32];
  undefined1 local_7ac [128];
  float local_72c [64];
  undefined1 local_62c [128];
  undefined1 local_5ac [128];
  undefined1 auStack_52c [268];
  uint local_420 [192];
  int local_120 [64];
  undefined4 local_20 [4];
  
  local_84c = DAT_021c180c;
  iVar9 = 4;
  if (DAT_021c1820 == 0) {
    iVar9 = *(int *)(&DAT_01ccfa40 +
                    (((2 - DAT_021c180c) + DAT_021c183c * 2) * 0x10 + _DAT_021c1838) * 4);
  }
  DAT_021c1818 = *(int *)(&DAT_01ccfa04 + iVar9 * 4);
  DAT_021c1800 = (short *)(&PTR_DAT_01ccfa18)[iVar9];
  local_840 = DAT_021c1818;
  if (DAT_021c1848 == 1) {
    local_840 = DAT_021c184c * 4 + 4;
  }
  DAT_021c1810 = local_840;
  if (DAT_021c180c == 1) {
    local_870 = 0;
    local_83c = DAT_021c1818;
LAB_00657675:
    if (0 < DAT_021c1818) {
      local_844 = (uint *)DAT_021c268c;
      piVar19 = local_120;
      psVar20 = DAT_021c1800;
      local_848 = piVar19;
      local_834 = (ushort *)DAT_021c1818;
      while( true ) {
        sVar4 = *psVar20;
        local_844 = (uint *)((int)local_844 - (int)sVar4);
        if (((int)local_844 < 0) || (sVar4 == 0)) {
          cVar8 = '\0';
        }
        else {
          uVar16 = (int)sVar4 + DAT_021c2684;
          cVar8 = (char)(((uint)CONCAT21(CONCAT11((char)*DAT_021c2688,
                                                  *(undefined1 *)((int)DAT_021c2688 + 1)),
                                         (char)DAT_021c2688[1]) << ((byte)DAT_021c2684 & 0x1f) &
                         0xffffff) >> (0x18 - (byte)sVar4 & 0x1f));
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)uVar16 >> 3));
          DAT_021c2684 = uVar16 & 7;
        }
        *local_848 = (int)cVar8;
        local_834 = (ushort *)((int)local_834 + -1);
        if (local_834 == (ushort *)0x0) break;
        local_848 = local_848 + 1;
        psVar20 = (short *)((int)psVar20 + (4 << ((byte)sVar4 & 0x1f)));
      }
      puVar18 = &DAT_021c26a0;
      local_838 = DAT_021c1818;
      do {
        iVar9 = *piVar19;
        piVar19 = piVar19 + 1;
        if (iVar9 != 0) {
          uVar16 = 0;
          local_844 = (uint *)((int)local_844 + -2);
          if (-1 < (int)local_844) {
            uVar16 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                      ((byte)DAT_021c2684 & 0x1f) & 0xffff) >> 0xe;
            DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 2) >> 3));
            DAT_021c2684 = DAT_021c2684 + 2 & 7;
          }
          *puVar18 = uVar16;
          puVar18 = puVar18 + 1;
        }
        local_838 = local_838 + -1;
      } while (local_838 != 0);
      DAT_021c268c = (int)local_844;
    }
    if (local_83c < 1) goto LAB_006579c8;
  }
  else {
    local_870 = DAT_021c1814 & -(uint)(DAT_021c1814 != 3);
    local_83c = DAT_021c1818 << ((byte)(DAT_021c180c + -1) & 0x1f);
    if (DAT_021c180c + -1 == 0) goto LAB_00657675;
    psVar20 = DAT_021c1800;
    if ((int)local_840 < 1) {
      piVar19 = local_120;
    }
    else {
      local_848 = (int *)DAT_021c268c;
      local_834 = (ushort *)DAT_021c2684;
      local_84c = local_840;
      piVar19 = local_120;
      do {
        sVar4 = *psVar20;
        iVar9 = (int)sVar4;
        bVar15 = (byte)sVar4;
        if (((int)local_848 - iVar9 < 0) || (sVar4 == 0)) {
          cVar8 = '\0';
        }
        else {
          cVar8 = (char)(((uint)CONCAT21(CONCAT11((char)*DAT_021c2688,
                                                  *(undefined1 *)((int)DAT_021c2688 + 1)),
                                         (char)DAT_021c2688[1]) << ((byte)local_834 & 0x1f) &
                         0xffffff) >> (0x18 - bVar15 & 0x1f));
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + (iVar9 + (int)local_834 >> 3));
          local_834 = (ushort *)(iVar9 + (int)local_834 & 7);
        }
        *piVar19 = (int)cVar8;
        DAT_021c268c = ((int)local_848 - iVar9) - iVar9;
        if ((DAT_021c268c < 0) || (sVar4 == 0)) {
          cVar8 = '\0';
        }
        else {
          cVar8 = (char)(((uint)CONCAT21(CONCAT11((char)*DAT_021c2688,
                                                  *(undefined1 *)((int)DAT_021c2688 + 1)),
                                         (char)DAT_021c2688[1]) << ((byte)local_834 & 0x1f) &
                         0xffffff) >> (0x18 - bVar15 & 0x1f));
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + (iVar9 + (int)local_834 >> 3));
          local_834 = (ushort *)(iVar9 + (int)local_834 & 7);
        }
        piVar19[1] = (int)cVar8;
        piVar19 = piVar19 + 2;
        psVar20 = (short *)((int)psVar20 + (4 << (bVar15 & 0x1f)));
        local_84c = local_84c + -1;
        local_848 = (int *)DAT_021c268c;
      } while (local_84c != 0);
      DAT_021c2684 = (uint)local_834;
    }
    local_86c = local_120;
    local_838 = DAT_021c1818 - local_840;
    if (0 < local_838) {
      local_848 = (int *)DAT_021c268c;
      while( true ) {
        sVar4 = *psVar20;
        DAT_021c268c = (int)local_848 - (int)sVar4;
        if ((DAT_021c268c < 0) || (sVar4 == 0)) {
          cVar8 = '\0';
        }
        else {
          uVar16 = DAT_021c2684 + (int)sVar4;
          cVar8 = (char)(((uint)CONCAT21(CONCAT11((char)*DAT_021c2688,
                                                  *(undefined1 *)((int)DAT_021c2688 + 1)),
                                         (char)DAT_021c2688[1]) << ((byte)DAT_021c2684 & 0x1f) &
                         0xffffff) >> (0x18 - (byte)sVar4 & 0x1f));
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)uVar16 >> 3));
          DAT_021c2684 = uVar16 & 7;
        }
        *piVar19 = (int)cVar8;
        piVar19[1] = (int)cVar8;
        local_838 = local_838 + -1;
        if (local_838 == 0) break;
        piVar19 = piVar19 + 2;
        psVar20 = (short *)((int)psVar20 + (4 << ((byte)sVar4 & 0x1f)));
        local_848 = (int *)DAT_021c268c;
      }
    }
    if (local_83c < 1) {
      local_84c = DAT_021c180c;
      goto LAB_006579c8;
    }
    puVar18 = &DAT_021c26a0;
    local_838 = local_83c;
    do {
      iVar9 = *local_86c;
      local_86c = local_86c + 1;
      if (iVar9 != 0) {
        uVar16 = 0;
        DAT_021c268c = DAT_021c268c + -2;
        if (-1 < DAT_021c268c) {
          uVar16 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                    ((byte)DAT_021c2684 & 0x1f) & 0xffff) >> 0xe;
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 2) >> 3));
          DAT_021c2684 = DAT_021c2684 + 2 & 7;
        }
        *puVar18 = uVar16;
        puVar18 = puVar18 + 1;
      }
      local_838 = local_838 + -1;
    } while (local_838 != 0);
  }
  local_86c = local_120;
  puVar18 = local_420;
  local_844 = &DAT_021c26a0;
  do {
    iVar9 = *local_86c;
    local_86c = local_86c + 1;
    if (iVar9 != 0) {
      iVar9 = *local_844;
      local_844 = local_844 + 1;
      bVar15 = (byte)DAT_021c2684;
      if (iVar9 == 1) {
        uVar16 = 0;
        if (-1 < DAT_021c268c + -6) {
          uVar16 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) << (bVar15 & 0x1f) &
                   0xffff) >> 10;
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 6) >> 3));
          DAT_021c2684 = DAT_021c2684 + 6 & 7;
        }
        *puVar18 = uVar16;
        puVar18[1] = uVar16;
        uVar16 = 0;
        DAT_021c268c = DAT_021c268c + -0xc;
        if (-1 < DAT_021c268c) {
          uVar16 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                    ((byte)DAT_021c2684 & 0x1f) & 0xffff) >> 10;
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 6) >> 3));
          DAT_021c2684 = DAT_021c2684 + 6 & 7;
        }
        puVar18[2] = uVar16;
        puVar18 = puVar18 + 3;
      }
      else if (iVar9 == 0) {
        uVar16 = 0;
        if (-1 < DAT_021c268c + -6) {
          uVar16 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) << (bVar15 & 0x1f) &
                   0xffff) >> 10;
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 6) >> 3));
          DAT_021c2684 = DAT_021c2684 + 6 & 7;
        }
        *puVar18 = uVar16;
        uVar16 = 0;
        if (-1 < DAT_021c268c + -0xc) {
          uVar16 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                    ((byte)DAT_021c2684 & 0x1f) & 0xffff) >> 10;
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 6) >> 3));
          DAT_021c2684 = DAT_021c2684 + 6 & 7;
        }
        puVar18[1] = uVar16;
        uVar16 = 0;
        DAT_021c268c = DAT_021c268c + -0x12;
        if (-1 < DAT_021c268c) {
          uVar16 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                    ((byte)DAT_021c2684 & 0x1f) & 0xffff) >> 10;
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 6) >> 3));
          DAT_021c2684 = DAT_021c2684 + 6 & 7;
        }
        puVar18[2] = uVar16;
        puVar18 = puVar18 + 3;
      }
      else if (iVar9 == 2) {
        uVar16 = 0;
        DAT_021c268c = DAT_021c268c + -6;
        if (-1 < DAT_021c268c) {
          uVar16 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) << (bVar15 & 0x1f) &
                   0xffff) >> 10;
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 6) >> 3));
          DAT_021c2684 = DAT_021c2684 + 6 & 7;
        }
        *puVar18 = uVar16;
        puVar18[1] = uVar16;
        puVar18[2] = uVar16;
        puVar18 = puVar18 + 3;
      }
      else {
        uVar16 = 0;
        if (-1 < DAT_021c268c + -6) {
          uVar16 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) << (bVar15 & 0x1f) &
                   0xffff) >> 10;
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 6) >> 3));
          DAT_021c2684 = DAT_021c2684 + 6 & 7;
        }
        *puVar18 = uVar16;
        uVar16 = 0;
        DAT_021c268c = DAT_021c268c + -0xc;
        if (-1 < DAT_021c268c) {
          uVar16 = ((uint)(ushort)(*DAT_021c2688 << 8 | *DAT_021c2688 >> 8) <<
                    ((byte)DAT_021c2684 & 0x1f) & 0xffff) >> 10;
          DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(DAT_021c2684 + 6) >> 3));
          DAT_021c2684 = DAT_021c2684 + 6 & 7;
        }
        puVar18[1] = uVar16;
        puVar18[2] = uVar16;
        puVar18 = puVar18 + 3;
      }
    }
    local_83c = local_83c + -1;
  } while (0 < local_83c);
  local_84c = DAT_021c180c;
LAB_006579c8:
  local_86c = local_120;
  local_880 = local_420;
  local_87c = 0;
  local_874 = 0;
  do {
    iVar9 = local_874 >> 2;
    local_85c = DAT_021c1810;
    local_850 = DAT_021c1800;
    if (DAT_021c1810 < 1) {
      local_848 = local_86c;
      local_844 = local_880;
    }
    else {
      local_83c = DAT_021c268c;
      local_840 = DAT_021c2684;
      local_848 = local_86c;
      local_844 = local_880;
      local_858 = 0;
      do {
        sVar4 = *local_850;
        if (0 < local_84c) {
          pfVar10 = local_72c + local_858;
          iVar17 = 0;
          do {
            while (local_848[iVar17] == 0) {
              *pfVar10 = 0.0;
              pfVar10[-0x20] = 0.0;
              pfVar10[-0x40] = 0.0;
              iVar17 = iVar17 + 1;
              pfVar10 = pfVar10 + 0x80;
              if (iVar17 == local_84c) goto LAB_00657c28;
            }
            sVar5 = local_850[local_848[iVar17] * 2];
            iVar12 = (int)sVar5;
            iVar11 = (int)(local_850 + local_848[iVar17] * 2)[1];
            cVar8 = (char)sVar5;
            if (iVar11 < 0) {
              fVar3 = (float)(&DAT_021c27a0)[iVar12 * 0x40 + local_844[iVar9]];
              if ((local_83c - iVar12 < 0) || (sVar5 == 0)) {
                local_834 = (ushort *)0x0;
              }
              else {
                uVar7 = *DAT_021c2688;
                puVar2 = (undefined1 *)((int)DAT_021c2688 + 1);
                puVar1 = DAT_021c2688 + 1;
                bVar15 = (byte)local_840 & 0x1f;
                DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(iVar12 + local_840) >> 3));
                local_840 = iVar12 + local_840 & 7;
                local_834 = (ushort *)
                            (((uint)CONCAT21(CONCAT11((char)uVar7,*puVar2),(char)*puVar1) << bVar15
                             & 0xffffff) >> (0x18U - cVar8 & 0x1f));
              }
              pfVar10[-0x40] = fVar3 * (float)((int)local_834 + iVar11);
              local_83c = (local_83c - iVar12) - iVar12;
              if ((local_83c < 0) || (sVar5 == 0)) {
                local_834 = (ushort *)0x0;
              }
              else {
                uVar7 = *DAT_021c2688;
                puVar2 = (undefined1 *)((int)DAT_021c2688 + 1);
                puVar1 = DAT_021c2688 + 1;
                bVar15 = (byte)local_840 & 0x1f;
                DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(iVar12 + local_840) >> 3));
                local_840 = iVar12 + local_840 & 7;
                local_834 = (ushort *)
                            (((uint)CONCAT21(CONCAT11((char)uVar7,*puVar2),(char)*puVar1) << bVar15
                             & 0xffffff) >> (0x18U - cVar8 & 0x1f));
              }
              pfVar10[-0x20] = fVar3 * (float)((int)local_834 + iVar11);
              local_83c = local_83c - iVar12;
              if ((local_83c < 0) || (sVar5 == 0)) {
                uVar16 = 0;
              }
              else {
                uVar7 = *DAT_021c2688;
                puVar2 = (undefined1 *)((int)DAT_021c2688 + 1);
                puVar1 = DAT_021c2688 + 1;
                bVar15 = (byte)local_840 & 0x1f;
                DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(iVar12 + local_840) >> 3));
                local_840 = iVar12 + local_840 & 7;
                uVar16 = ((uint)CONCAT21(CONCAT11((char)uVar7,*puVar2),(char)*puVar1) << bVar15 &
                         0xffffff) >> (0x18U - cVar8 & 0x1f);
              }
              *pfVar10 = fVar3 * (float)(int)(uVar16 + iVar11);
            }
            else {
              uVar16 = local_844[iVar9];
              local_83c = local_83c - iVar12;
              if ((local_83c < 0) || (sVar5 == 0)) {
                iVar12 = 0;
              }
              else {
                uVar7 = *DAT_021c2688;
                puVar2 = (undefined1 *)((int)DAT_021c2688 + 1);
                puVar1 = DAT_021c2688 + 1;
                bVar15 = (byte)local_840 & 0x1f;
                DAT_021c2688 = (ushort *)((int)DAT_021c2688 + ((int)(local_840 + iVar12) >> 3));
                local_840 = local_840 + iVar12 & 7;
                iVar12 = (((uint)CONCAT21(CONCAT11((char)uVar7,*puVar2),(char)*puVar1) << bVar15 &
                          0xffffff) >> (0x18U - cVar8 & 0x1f)) * 0xc;
              }
              piVar19 = (int *)(iVar12 + *(int *)(&DAT_01ccff00 + iVar11 * 4));
              pfVar10[-0x40] = (float)(&DAT_021c27a0)[*piVar19 * 0x40 + uVar16];
              pfVar10[-0x20] = (float)(&DAT_021c27a0)[piVar19[1] * 0x40 + uVar16];
              *pfVar10 = (float)(&DAT_021c27a0)[piVar19[2] * 0x40 + uVar16];
            }
            local_844 = local_844 + 3;
            iVar17 = iVar17 + 1;
            pfVar10 = pfVar10 + 0x80;
          } while (iVar17 != local_84c);
LAB_00657c28:
          local_848 = local_848 + local_84c;
        }
        local_858 = local_858 + 1;
        local_860 = (byte)sVar4;
        local_850 = (short *)((int)local_850 + (4 << (local_860 & 0x1f)));
      } while (local_858 != DAT_021c1810);
      DAT_021c268c = local_83c;
      DAT_021c2684 = local_840;
    }
    if (DAT_021c1810 < DAT_021c1818) {
      local_83c = DAT_021c268c;
      local_834 = DAT_021c2688;
      local_854 = DAT_021c2684;
      pfVar10 = local_82c + DAT_021c1810;
      while( true ) {
        sVar4 = *local_850;
        piVar19 = local_848 + 1;
        local_848 = local_848 + 2;
        if (*piVar19 == 0) {
          pfVar10[0xc0] = 0.0;
          pfVar10[0xa0] = 0.0;
          pfVar10[0x80] = 0.0;
          pfVar10[0x40] = 0.0;
          pfVar10[0x20] = 0.0;
          *pfVar10 = 0.0;
        }
        else {
          sVar5 = local_850[*piVar19 * 2];
          iVar11 = (int)sVar5;
          iVar17 = (int)(local_850 + *piVar19 * 2)[1];
          cVar8 = (char)sVar5;
          if (iVar17 < 0) {
            fVar3 = (float)(&DAT_021c27a0)[iVar11 * 0x40 + local_844[iVar9 + 3]];
            if ((local_83c - iVar11 < 0) || (sVar5 == 0)) {
              local_840 = 0;
            }
            else {
              uVar7 = *local_834;
              puVar2 = (undefined1 *)((int)local_834 + 1);
              puVar1 = local_834 + 1;
              bVar15 = (byte)local_854 & 0x1f;
              local_834 = (ushort *)((int)local_834 + ((int)(iVar11 + local_854) >> 3));
              local_854 = iVar11 + local_854 & 7;
              local_840 = ((uint)CONCAT21(CONCAT11((char)uVar7,*puVar2),(char)*puVar1) << bVar15 &
                          0xffffff) >> (0x18U - cVar8 & 0x1f);
            }
            *pfVar10 = (float)(int)(local_840 + iVar17);
            pfVar10[0x80] = (float)(int)(local_840 + iVar17) * fVar3;
            local_83c = (local_83c - iVar11) - iVar11;
            if ((local_83c < 0) || (sVar5 == 0)) {
              local_840 = 0;
            }
            else {
              uVar7 = *local_834;
              puVar2 = (undefined1 *)((int)local_834 + 1);
              puVar1 = local_834 + 1;
              bVar15 = (byte)local_854 & 0x1f;
              local_834 = (ushort *)((int)local_834 + ((int)(iVar11 + local_854) >> 3));
              local_854 = iVar11 + local_854 & 7;
              local_840 = ((uint)CONCAT21(CONCAT11((char)uVar7,*puVar2),(char)*puVar1) << bVar15 &
                          0xffffff) >> (0x18U - cVar8 & 0x1f);
            }
            pfVar10[0x20] = (float)(int)(local_840 + iVar17);
            pfVar10[0xa0] = (float)(int)(local_840 + iVar17) * fVar3;
            local_83c = local_83c - iVar11;
            if ((local_83c < 0) || (sVar5 == 0)) {
              uVar16 = 0;
            }
            else {
              uVar7 = *local_834;
              puVar2 = (undefined1 *)((int)local_834 + 1);
              puVar1 = local_834 + 1;
              bVar15 = (byte)local_854 & 0x1f;
              local_834 = (ushort *)((int)local_834 + ((int)(iVar11 + local_854) >> 3));
              local_854 = iVar11 + local_854 & 7;
              uVar16 = ((uint)CONCAT21(CONCAT11((char)uVar7,*puVar2),(char)*puVar1) << bVar15 &
                       0xffffff) >> (0x18U - cVar8 & 0x1f);
            }
            pfVar10[0xc0] = fVar3 * (float)(int)(uVar16 + iVar17);
            fVar3 = (float)(&DAT_021c27a0)[iVar11 * 0x40 + local_844[iVar9]];
            *pfVar10 = *pfVar10 * fVar3;
            pfVar10[0x20] = pfVar10[0x20] * fVar3;
            pfVar10[0x40] = fVar3 * (float)(int)(uVar16 + iVar17);
          }
          else {
            uVar16 = local_844[iVar9];
            uVar6 = local_844[iVar9 + 3];
            local_83c = local_83c - iVar11;
            if ((local_83c < 0) || (sVar5 == 0)) {
              iVar11 = 0;
            }
            else {
              uVar7 = *local_834;
              puVar2 = (undefined1 *)((int)local_834 + 1);
              puVar1 = local_834 + 1;
              bVar15 = (byte)local_854 & 0x1f;
              local_834 = (ushort *)((int)local_834 + ((int)(iVar11 + local_854) >> 3));
              local_854 = iVar11 + local_854 & 7;
              iVar11 = (((uint)CONCAT21(CONCAT11((char)uVar7,*puVar2),(char)*puVar1) << bVar15 &
                        0xffffff) >> (0x18U - cVar8 & 0x1f)) * 0xc;
            }
            piVar19 = (int *)(iVar11 + *(int *)(&DAT_01ccfec0 + iVar17 * 4));
            iVar17 = *piVar19;
            *pfVar10 = (float)(&DAT_021c27a0)[iVar17 * 0x40 + uVar16];
            pfVar10[0x80] = (float)(&DAT_021c27a0)[iVar17 * 0x40 + uVar6];
            iVar17 = piVar19[1];
            pfVar10[0x20] = (float)(&DAT_021c27a0)[iVar17 * 0x40 + uVar16];
            pfVar10[0xa0] = (float)(&DAT_021c27a0)[iVar17 * 0x40 + uVar6];
            iVar17 = piVar19[2];
            pfVar10[0x40] = (float)(&DAT_021c27a0)[iVar17 * 0x40 + uVar16];
            pfVar10[0xc0] = (float)(&DAT_021c27a0)[iVar17 * 0x40 + uVar6];
          }
          local_844 = local_844 + 6;
        }
        local_85c = local_85c + 1;
        pfVar10 = pfVar10 + 1;
        if (DAT_021c1818 <= local_85c) break;
        local_850 = (short *)((int)local_850 + (4 << ((byte)sVar4 & 0x1f)));
      }
      DAT_021c268c = local_83c;
      DAT_021c2688 = local_834;
      DAT_021c2684 = local_854;
    }
    iVar9 = DAT_021c181c;
    if (DAT_021c1818 < DAT_021c181c) {
      iVar9 = DAT_021c1818;
    }
    if (iVar9 < 0x20) {
      do {
        if (0 < local_84c) {
          pfVar10 = local_72c + iVar9;
          iVar17 = 0;
          do {
            *pfVar10 = 0.0;
            pfVar10[-0x20] = 0.0;
            pfVar10[-0x40] = 0.0;
            iVar17 = iVar17 + 1;
            pfVar10 = pfVar10 + 0x80;
          } while (iVar17 != local_84c);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0x20);
    }
    if ((int)local_870 < 0) {
      local_20[0] = DAT_021c1864;
      iVar9 = (*DAT_021c1804)(local_82c,0,DAT_021c1860,local_20);
      iVar17 = (*DAT_021c1804)(local_62c,1,DAT_021c1860,&DAT_021c1864);
      local_20[0] = DAT_021c1864;
      iVar11 = (*DAT_021c1804)(local_7ac,0,DAT_021c1860,local_20);
      iVar12 = (*DAT_021c1804)(local_5ac,1,DAT_021c1860,&DAT_021c1864);
      local_20[0] = DAT_021c1864;
      iVar13 = (*DAT_021c1804)(local_72c,0,DAT_021c1860,local_20);
      iVar14 = (*DAT_021c1804)(auStack_52c,1,DAT_021c1860,&DAT_021c1864);
      local_87c = iVar9 + iVar17 + local_87c + iVar11 + iVar12 + iVar13 + iVar14;
    }
    else {
      iVar9 = (*DAT_021c1808)(local_82c + local_870 * 0x80,DAT_021c1860,&DAT_021c1864);
      iVar17 = (*DAT_021c1808)(local_7ac + local_870 * 0x200,DAT_021c1860,&DAT_021c1864);
      iVar11 = (*DAT_021c1808)(local_72c + local_870 * 0x80,DAT_021c1860,&DAT_021c1864);
      local_87c = iVar9 + iVar17 + local_87c + iVar11;
    }
    local_874 = local_874 + 1;
    if (local_874 == 0xc) {
      return local_87c;
    }
    local_84c = DAT_021c180c;
  } while( true );
}


