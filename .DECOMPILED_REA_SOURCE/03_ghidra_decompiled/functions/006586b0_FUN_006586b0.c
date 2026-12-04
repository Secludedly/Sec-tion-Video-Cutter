/* FUN_006586b0 @ 006586b0  depth=2 */

int FUN_006586b0(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  float fVar4;
  undefined4 uVar5;
  int in_EAX;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  byte bVar10;
  short sVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  float *local_460;
  uint *local_458;
  int local_454;
  int local_450;
  uint *local_44c;
  int local_448;
  uint local_444;
  float *local_440;
  uint *local_43c;
  uint *local_438;
  uint *local_434;
  uint local_42c [64];
  float local_32c [32];
  float local_2ac [35];
  uint local_220 [64];
  uint local_120 [31];
  uint local_a4;
  uint local_a0 [32];
  undefined4 local_20 [4];
  
  if (DAT_021c1848 == 1) {
    local_434 = (uint *)(DAT_021c184c * 4 + 4);
  }
  else {
    local_434 = (uint *)0x20;
  }
  DAT_021c1810 = local_434;
  if (DAT_021c180c == 1) {
    local_454 = 0;
  }
  else {
    local_454 = in_EAX;
    if (in_EAX == 3) {
      local_454 = 0;
    }
    puVar9 = local_220;
    if (DAT_021c180c == 2) {
      if ((int)local_434 < 1) {
        puVar16 = local_120;
LAB_00659159:
        local_438 = (uint *)DAT_021c268c;
        puVar7 = local_434;
        while( true ) {
          local_44c = local_120;
          local_438 = (uint *)((int)local_438 + -4);
          if ((int)local_438 < 0) {
            *puVar16 = 0;
          }
          else {
            uVar3 = *DAT_021c2688;
            puVar1 = DAT_021c2688 + 1;
            puVar2 = DAT_021c2688 + 2;
            bVar10 = (byte)DAT_021c2684;
            DAT_021c2688 = DAT_021c2688 + ((int)(DAT_021c2684 + 4) >> 3);
            DAT_021c2684 = DAT_021c2684 + 4 & 7;
            *puVar16 = ((uint)CONCAT21(CONCAT11(uVar3,*puVar1),*puVar2) << (bVar10 & 0x1f) &
                       0xffffff) >> 0x14;
          }
          if (puVar7 == (uint *)0x1f) break;
          puVar7 = (uint *)((int)puVar7 + 1);
          puVar16 = puVar16 + 1;
        }
        DAT_021c268c = DAT_021c268c + -0x84 + ~(uint)local_434 * -4;
        if (0 < (int)local_434) goto LAB_00659200;
      }
      else {
        uVar13 = 0;
        iVar14 = DAT_021c268c;
        do {
          if (iVar14 + -4 < 0) {
            local_120[uVar13 * 2] = 0;
            if (iVar14 + -8 < 0) goto LAB_006590d0;
LAB_0065906f:
            uVar15 = ((uint)CONCAT21(CONCAT11(*DAT_021c2688,DAT_021c2688[1]),DAT_021c2688[2]) <<
                      ((byte)DAT_021c2684 & 0x1f) & 0xffffff) >> 0x14;
            DAT_021c2688 = DAT_021c2688 + ((int)(DAT_021c2684 + 4) >> 3);
            DAT_021c2684 = DAT_021c2684 + 4 & 7;
          }
          else {
            uVar3 = *DAT_021c2688;
            puVar1 = DAT_021c2688 + 1;
            puVar2 = DAT_021c2688 + 2;
            bVar10 = (byte)DAT_021c2684;
            DAT_021c2688 = DAT_021c2688 + ((int)(DAT_021c2684 + 4) >> 3);
            DAT_021c2684 = DAT_021c2684 + 4 & 7;
            local_120[uVar13 * 2] =
                 ((uint)CONCAT21(CONCAT11(uVar3,*puVar1),*puVar2) << (bVar10 & 0x1f) & 0xffffff) >>
                 0x14;
            if (-1 < iVar14 + -8) goto LAB_0065906f;
LAB_006590d0:
            uVar15 = 0;
          }
          iVar14 = iVar14 + -8;
          local_120[uVar13 * 2 + 1] = uVar15;
          puVar16 = local_120 + uVar13 * 2 + 2;
          uVar13 = uVar13 + 1;
        } while ((uint *)uVar13 != local_434);
        DAT_021c268c = DAT_021c268c + (int)local_434 * -8;
        if ((int)local_434 < 0x20) goto LAB_00659159;
LAB_00659200:
        local_44c = local_120;
        local_438 = (uint *)DAT_021c268c;
        local_43c = (uint *)DAT_021c2684;
        uVar13 = 0;
        do {
          while (puVar16 = local_44c, *puVar16 == 0) {
            if (puVar16[1] == 0) goto LAB_00659237;
LAB_006592af:
            local_438 = (uint *)((int)local_438 + -6);
            if ((int)local_438 < 0) {
              uVar15 = 0;
            }
            else {
              uVar15 = ((uint)CONCAT21(CONCAT11(*DAT_021c2688,DAT_021c2688[1]),DAT_021c2688[2]) <<
                        ((byte)local_43c & 0x1f) & 0xffffff) >> 0x12;
              DAT_021c2688 = DAT_021c2688 + ((int)((int)local_43c + 6U) >> 3);
              local_43c = (uint *)((int)local_43c + 6U & 7);
            }
            *puVar9 = uVar15;
            puVar9 = puVar9 + 1;
            uVar13 = uVar13 + 1;
            local_44c = puVar16 + 2;
            if ((uint *)uVar13 == local_434) goto LAB_00659317;
          }
          local_438 = (uint *)((int)local_438 + -6);
          if ((int)local_438 < 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = ((uint)CONCAT21(CONCAT11(*DAT_021c2688,DAT_021c2688[1]),DAT_021c2688[2]) <<
                      ((byte)local_43c & 0x1f) & 0xffffff) >> 0x12;
            DAT_021c2688 = DAT_021c2688 + ((int)((int)local_43c + 6U) >> 3);
            local_43c = (uint *)((int)local_43c + 6U & 7);
          }
          *puVar9 = uVar15;
          puVar9 = puVar9 + 1;
          if (puVar16[1] != 0) goto LAB_006592af;
LAB_00659237:
          uVar13 = uVar13 + 1;
          local_44c = puVar16 + 2;
        } while ((uint *)uVar13 != local_434);
LAB_00659317:
        local_44c = puVar16 + 2;
        DAT_021c268c = (int)local_438;
        DAT_021c2684 = (uint)local_43c;
        if (0x1f < (int)local_434) goto LAB_00658844;
      }
      local_438 = (uint *)DAT_021c268c;
      puVar16 = local_434;
      local_434 = puVar9;
      do {
        while (uVar13 = *local_44c, local_44c = local_44c + 1, uVar13 != 0) {
          if ((int)local_438 + -6 < 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = ((uint)CONCAT21(CONCAT11(*DAT_021c2688,DAT_021c2688[1]),DAT_021c2688[2]) <<
                      ((byte)DAT_021c2684 & 0x1f) & 0xffffff) >> 0x12;
            DAT_021c2688 = DAT_021c2688 + ((int)(DAT_021c2684 + 6) >> 3);
            DAT_021c2684 = DAT_021c2684 + 6 & 7;
          }
          *local_434 = uVar13;
          local_438 = (uint *)((int)local_438 + -0xc);
          if ((int)local_438 < 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = ((uint)CONCAT21(CONCAT11(*DAT_021c2688,DAT_021c2688[1]),DAT_021c2688[2]) <<
                      ((byte)DAT_021c2684 & 0x1f) & 0xffffff) >> 0x12;
            DAT_021c2688 = DAT_021c2688 + ((int)(DAT_021c2684 + 6) >> 3);
            DAT_021c2684 = DAT_021c2684 + 6 & 7;
          }
          local_434[1] = uVar13;
          local_434 = local_434 + 2;
          puVar16 = (uint *)((int)puVar16 + 1);
          if (puVar16 == (uint *)0x20) goto LAB_0065942b;
        }
        puVar16 = (uint *)((int)puVar16 + 1);
      } while (puVar16 != (uint *)0x20);
LAB_0065942b:
      DAT_021c268c = (int)local_438;
      goto LAB_00658844;
    }
  }
  local_458 = local_220;
  puVar9 = local_120;
  puVar16 = puVar9;
  iVar14 = DAT_021c268c;
  while( true ) {
    iVar14 = iVar14 + -4;
    if (iVar14 < 0) {
      *puVar16 = 0;
      uVar5 = local_20[0];
    }
    else {
      uVar3 = *DAT_021c2688;
      puVar1 = DAT_021c2688 + 1;
      puVar2 = DAT_021c2688 + 2;
      bVar10 = (byte)DAT_021c2684;
      DAT_021c2688 = DAT_021c2688 + ((int)(DAT_021c2684 + 4) >> 3);
      DAT_021c2684 = DAT_021c2684 + 4 & 7;
      *puVar16 = ((uint)CONCAT21(CONCAT11(uVar3,*puVar1),*puVar2) << (bVar10 & 0x1f) & 0xffffff) >>
                 0x14;
      uVar5 = local_20[0];
    }
    local_20[0] = uVar5;
    if (puVar16 == &local_a4) break;
    puVar16 = puVar16 + 1;
  }
  local_438 = (uint *)(DAT_021c268c + -0x80);
  do {
    while (uVar13 = *puVar9, puVar9 = puVar9 + 1, uVar13 != 0) {
      local_438 = (uint *)((int)local_438 + -6);
      if ((int)local_438 < 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = ((uint)CONCAT21(CONCAT11(*DAT_021c2688,DAT_021c2688[1]),DAT_021c2688[2]) <<
                  ((byte)DAT_021c2684 & 0x1f) & 0xffffff) >> 0x12;
        DAT_021c2688 = DAT_021c2688 + ((int)(DAT_021c2684 + 6) >> 3);
        DAT_021c2684 = DAT_021c2684 + 6 & 7;
      }
      *local_458 = uVar13;
      local_458 = local_458 + 1;
      if (puVar9 == local_a0) goto LAB_0065882c;
    }
  } while (puVar9 != local_a0);
LAB_0065882c:
  DAT_021c268c = (int)local_438;
LAB_00658844:
  local_44c = local_120;
  local_458 = local_220;
  local_448 = 0xc;
  local_450 = 0;
  do {
    if (DAT_021c180c == 2) {
      local_434 = DAT_021c1810;
      local_460 = local_2ac;
      puVar9 = local_44c;
      if ((int)DAT_021c1810 < 1) {
        puVar16 = local_42c;
        puVar7 = local_44c;
        local_444 = DAT_021c2684;
        local_43c = (uint *)DAT_021c2688;
        local_438 = (uint *)DAT_021c268c;
LAB_00658c61:
        uVar13 = (uint)DAT_021c1810;
        local_440 = (float *)local_43c;
        local_43c = local_438;
        do {
          while( true ) {
            uVar15 = *puVar7;
            puVar7 = puVar7 + 1;
            if (uVar15 == 0) break;
            sVar11 = (short)uVar15 + 1;
            local_43c = (uint *)((int)local_43c - (int)sVar11);
            if (((int)local_43c < 0) || (sVar11 == 0)) {
              uVar15 = 0;
            }
            else {
              uVar3 = *(undefined1 *)local_440;
              puVar1 = (undefined1 *)((int)local_440 + 1);
              puVar2 = (undefined1 *)((int)local_440 + 2);
              bVar10 = (byte)local_444 & 0x1f;
              local_444 = (int)sVar11 + local_444;
              local_440 = (float *)((int)local_440 + ((int)local_444 >> 3));
              local_444 = local_444 & 7;
              uVar15 = ((uint)CONCAT21(CONCAT11(uVar3,*puVar1),*puVar2) << bVar10 & 0xffffff) >>
                       (0x18U - (char)sVar11 & 0x1f);
            }
            *puVar16 = uVar15;
            puVar16 = puVar16 + 1;
            uVar13 = uVar13 + 1;
            if (uVar13 == 0x20) goto LAB_00658d2d;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 != 0x20);
LAB_00658d2d:
        DAT_021c268c = (int)local_43c;
        DAT_021c2688 = (undefined1 *)local_440;
        if (0 < (int)DAT_021c1810) goto LAB_00658d5e;
        puVar16 = local_42c;
        local_438 = local_458;
        local_440 = local_32c;
LAB_00658ef5:
        local_43c = puVar16;
        do {
          uVar13 = *puVar9;
          puVar9 = puVar9 + 1;
          if (uVar13 == 0) {
            *local_460 = 0.0;
            *local_440 = 0.0;
          }
          else {
            fVar4 = (float)(int)((-1 << ((byte)uVar13 & 0x1f)) + 1 + *local_43c);
            local_43c = local_43c + 1;
            iVar14 = (uVar13 + 1) * 0x40;
            *local_440 = (float)(&DAT_021c27a0)[iVar14 + *local_438] * fVar4;
            *local_460 = fVar4 * (float)(&DAT_021c27a0)[iVar14 + local_438[1]];
            local_438 = local_438 + 2;
          }
          local_434 = (uint *)((int)local_434 + 1);
          local_440 = local_440 + 1;
          local_460 = local_460 + 1;
          DAT_021c2684 = local_444;
        } while (local_434 != (uint *)0x20);
      }
      else {
        local_438 = (uint *)DAT_021c268c;
        local_43c = (uint *)DAT_021c2688;
        local_444 = DAT_021c2684;
        uVar13 = 0;
        puVar16 = local_42c;
        puVar7 = local_44c;
        do {
          while( true ) {
            puVar6 = puVar7;
            if (*puVar6 != 0) break;
            uVar15 = puVar6[1];
            if (uVar15 == 0) goto LAB_00658ada;
LAB_00658b8f:
            sVar11 = (short)uVar15 + 1;
            local_438 = (uint *)((int)local_438 - (int)sVar11);
            if (((int)local_438 < 0) || (sVar11 == 0)) {
              uVar15 = 0;
            }
            else {
              uVar15 = *local_43c;
              puVar1 = (undefined1 *)((int)local_43c + 1);
              puVar2 = (undefined1 *)((int)local_43c + 2);
              bVar10 = (byte)local_444 & 0x1f;
              local_444 = (int)sVar11 + local_444;
              local_43c = (uint *)((int)local_43c + ((int)local_444 >> 3));
              local_444 = local_444 & 7;
              uVar15 = ((uint)CONCAT21(CONCAT11((char)uVar15,*puVar1),*puVar2) << bVar10 & 0xffffff)
                       >> (0x18U - (char)sVar11 & 0x1f);
            }
            *puVar16 = uVar15;
            puVar16 = puVar16 + 1;
            uVar13 = uVar13 + 1;
            puVar7 = puVar6 + 2;
            if ((uint *)uVar13 == DAT_021c1810) goto LAB_00658c30;
          }
          sVar11 = (short)*puVar6 + 1;
          local_438 = (uint *)((int)local_438 - (int)sVar11);
          if (((int)local_438 < 0) || (sVar11 == 0)) {
            uVar15 = 0;
          }
          else {
            uVar15 = *local_43c;
            puVar1 = (undefined1 *)((int)local_43c + 1);
            puVar2 = (undefined1 *)((int)local_43c + 2);
            bVar10 = (byte)local_444 & 0x1f;
            local_444 = (int)sVar11 + local_444;
            local_43c = (uint *)((int)local_43c + ((int)local_444 >> 3));
            local_444 = local_444 & 7;
            uVar15 = ((uint)CONCAT21(CONCAT11((char)uVar15,*puVar1),*puVar2) << bVar10 & 0xffffff)
                     >> (0x18U - (char)sVar11 & 0x1f);
          }
          *puVar16 = uVar15;
          puVar16 = puVar16 + 1;
          uVar15 = puVar6[1];
          if (uVar15 != 0) goto LAB_00658b8f;
LAB_00658ada:
          uVar13 = uVar13 + 1;
          puVar7 = puVar6 + 2;
        } while ((uint *)uVar13 != DAT_021c1810);
LAB_00658c30:
        DAT_021c268c = (int)local_438;
        DAT_021c2688 = (undefined1 *)local_43c;
        puVar7 = puVar6 + 2;
        if ((int)DAT_021c1810 < 0x20) goto LAB_00658c61;
LAB_00658d5e:
        local_440 = local_32c;
        local_43c = (uint *)0x0;
        puVar16 = local_42c;
        local_438 = local_458;
        do {
          local_440 = local_440 + 1;
          uVar13 = *puVar9;
          if (uVar13 == 0) {
            local_440[-1] = 0.0;
            uVar13 = puVar9[1];
            if (uVar13 == 0) goto LAB_00658e4e;
LAB_00658dd4:
            local_440[0x1f] =
                 (float)(int)((-1 << ((byte)uVar13 & 0x1f)) + 1 + *puVar16) *
                 (float)(&DAT_021c27a0)[(uVar13 + 1) * 0x40 + *local_438];
            puVar16 = puVar16 + 1;
            local_438 = local_438 + 1;
          }
          else {
            local_440[-1] =
                 (float)(int)((-1 << ((byte)uVar13 & 0x1f)) + 1 + *puVar16) *
                 (float)(&DAT_021c27a0)[(uVar13 + 1) * 0x40 + *local_438];
            puVar16 = puVar16 + 1;
            local_438 = local_438 + 1;
            uVar13 = puVar9[1];
            if (uVar13 != 0) goto LAB_00658dd4;
LAB_00658e4e:
            local_440[0x1f] = 0.0;
          }
          local_460 = local_440 + 0x20;
          puVar9 = puVar9 + 2;
          local_43c = (uint *)((int)local_43c + 1);
        } while (local_43c != DAT_021c1810);
        DAT_021c2684 = local_444;
        if ((int)DAT_021c1810 < 0x20) goto LAB_00658ef5;
      }
      iVar14 = DAT_021c181c;
      if (DAT_021c181c < 0x20) {
        do {
          local_2ac[iVar14] = 0.0;
          local_32c[iVar14] = 0.0;
          iVar14 = iVar14 + 1;
        } while (iVar14 != 0x20);
      }
    }
    else {
      local_438 = (uint *)DAT_021c268c;
      local_43c = (uint *)DAT_021c2684;
      puVar9 = local_42c;
      puVar16 = local_44c;
      do {
        while( true ) {
          uVar13 = *puVar16;
          puVar16 = puVar16 + 1;
          if (uVar13 == 0) break;
          sVar11 = (short)uVar13 + 1;
          local_438 = (uint *)((int)local_438 - (int)sVar11);
          if (((int)local_438 < 0) || (sVar11 == 0)) {
            uVar13 = 0;
          }
          else {
            uVar3 = *DAT_021c2688;
            puVar1 = DAT_021c2688 + 1;
            puVar2 = DAT_021c2688 + 2;
            bVar10 = (byte)local_43c & 0x1f;
            uVar13 = (int)sVar11 + (int)local_43c;
            DAT_021c2688 = DAT_021c2688 + ((int)uVar13 >> 3);
            local_43c = (uint *)(uVar13 & 7);
            uVar13 = ((uint)CONCAT21(CONCAT11(uVar3,*puVar1),*puVar2) << bVar10 & 0xffffff) >>
                     (0x18U - (char)sVar11 & 0x1f);
          }
          *puVar9 = uVar13;
          puVar9 = puVar9 + 1;
          if (puVar16 == local_a0) goto LAB_0065894f;
        }
      } while (puVar16 != local_a0);
LAB_0065894f:
      DAT_021c268c = (int)local_438;
      DAT_021c2684 = (uint)local_43c;
      pfVar12 = local_32c + 1;
      local_434 = local_42c;
      local_438 = local_458;
      puVar9 = local_44c;
      do {
        while( true ) {
          uVar13 = *puVar9;
          puVar9 = puVar9 + 1;
          if (uVar13 != 0) break;
          pfVar12[-1] = 0.0;
          pfVar12 = pfVar12 + 1;
          if (local_a0 == puVar9) goto LAB_006589fe;
        }
        pfVar12[-1] = (float)(int)((-1 << ((byte)uVar13 & 0x1f)) + 1 + *local_434) *
                      (float)(&DAT_021c27a0)[(uVar13 + 1) * 0x40 + *local_438];
        local_434 = local_434 + 1;
        local_438 = local_438 + 1;
        pfVar12 = pfVar12 + 1;
      } while (local_a0 != puVar9);
LAB_006589fe:
      iVar14 = DAT_021c181c;
      if (DAT_021c181c < 0x20) {
        do {
          local_32c[iVar14] = 0.0;
          iVar14 = iVar14 + 1;
        } while (iVar14 != 0x20);
      }
    }
    if (local_454 < 0) {
      local_20[0] = DAT_021c1864;
      iVar14 = (*DAT_021c1804)(local_32c,0,DAT_021c1860,local_20);
      iVar8 = (*DAT_021c1804)(local_2ac,1,DAT_021c1860,&DAT_021c1864);
      iVar14 = iVar14 + iVar8;
    }
    else {
      iVar14 = (*DAT_021c1808)(local_32c + local_454 * 0x20,DAT_021c1860,&DAT_021c1864);
    }
    local_450 = local_450 + iVar14;
    local_448 = local_448 + -1;
    if (local_448 == 0) {
      return local_450;
    }
  } while( true );
}


