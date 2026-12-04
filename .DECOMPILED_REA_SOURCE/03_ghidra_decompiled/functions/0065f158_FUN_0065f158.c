/* FUN_0065f158 @ 0065f158  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0065f158(undefined4 param_1,short param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar9;
  uint uVar7;
  uint uVar8;
  ushort uVar10;
  int local_40;
  uint local_3c;
  int local_30;
  undefined4 local_24;
  
  DAT_021c1860 = param_1;
  DAT_021c1864 = 0;
  bVar1 = false;
  while( true ) {
    local_40 = DAT_021c17d0;
    DAT_021c2688 = PTR_DAT_01b0eef8 + DAT_021c186c + -0x200;
    FUN_0050a390(DAT_021c2688,PTR_DAT_01b0eefc + DAT_021c1868 + -0x200,0x200);
    DAT_021c2684 = 0;
    DAT_021c268c = DAT_021c268c + 0x1000;
    DAT_021c1868 = DAT_021c185c;
    iVar2 = FUN_0040839c(&local_24,4);
    if (iVar2 < 1) {
      return 0;
    }
    DAT_021c17d0 = DAT_021c17d0 + iVar2;
    if (iVar2 != 4) {
      return 0;
    }
    uVar10 = (ushort)local_24 << 8;
    uVar4 = (ushort)local_24 >> 8;
    uVar9 = (ushort)(local_24 >> 0x10);
    uVar5 = uVar10 | uVar4;
    uVar6 = uVar9 << 8 | uVar9 >> 8;
    uVar8 = CONCAT22(uVar5,uVar6);
    if (((uVar10 | uVar4 & 0xffe0) != 0xffe0) || ((uVar9 << 8 & 0xfc00) == 0xfc00)) break;
    DAT_021c1830 = 4 - (uVar5 >> 1 & 3);
    if ((uVar4 & 0x10) == 0) {
      DAT_021c1820 = 1;
      DAT_021c1824 = 1;
      DAT_021c183c = ((uVar6 & 0xc00) >> 10) + 6;
      if (DAT_021c183c == 9) break;
    }
    else {
      DAT_021c1820 = (uint)((uVar4 & 8) == 0);
      DAT_021c1824 = 0;
      DAT_021c183c = DAT_021c1820 * 3 + ((uVar6 & 0xc00) >> 10);
    }
    DAT_021c1834 = (uint)((uVar4 & 1) == 0);
    _DAT_021c1838 = (uint)((uVar9 & 0xff) >> 4);
    _DAT_021c1840 = (uVar6 & 0x200) >> 9;
    _DAT_021c1844 = (uVar6 & 0x100) >> 8;
    DAT_021c1848 = (uVar6 & 0xc0) >> 6;
    DAT_021c184c = (uVar6 & 0x30) >> 4;
    DAT_021c1850 = (uVar6 & 8) >> 3;
    DAT_021c1854 = (uVar6 & 4) >> 2;
    DAT_021c1858 = uVar6 & 3;
    DAT_021c17e4 = (DAT_021c1848 != 3) + 1;
    DAT_021c180c = DAT_021c17e4;
    if (_DAT_021c1838 == 0) break;
    if (DAT_021c1830 == 2) {
      DAT_021c17d8 = *(int *)(&DAT_01ccf800 + (_DAT_021c1838 + 0x10 + DAT_021c1820 * 0x30) * 4);
      DAT_021c17dc = *(int *)(&DAT_01ccf980 + DAT_021c183c * 4);
      _DAT_021c17d4 = (DAT_021c17d8 * 0x23280) / DAT_021c17dc;
      DAT_021c185c = (_DAT_021c1840 - 4) + _DAT_021c17d4;
    }
    else if (DAT_021c1830 == 3) {
      if (DAT_021c1820 == 0) {
        if (DAT_021c17e4 == 1) {
          local_30 = 0x13;
          DAT_021c186c = 0x11;
        }
        else {
          local_30 = 0x22;
          DAT_021c186c = 0x20;
        }
      }
      else {
        local_30 = (uint)(DAT_021c17e4 != 1) * 8 + 0xb;
        DAT_021c186c = (uint)(DAT_021c17e4 != 1) * 8 + 9;
      }
      if (DAT_021c1834 != 0) {
        DAT_021c186c = local_30;
      }
      DAT_021c17d8 = *(int *)(&DAT_01ccf800 + (_DAT_021c1838 + 0x20 + DAT_021c1820 * 0x30) * 4);
      DAT_021c17dc = *(int *)(&DAT_01ccf980 + DAT_021c183c * 4);
      _DAT_021c17d4 = (DAT_021c17d8 * 0x23280) / (DAT_021c17dc << (sbyte)DAT_021c1820);
      DAT_021c185c = (_DAT_021c1840 - 4) + _DAT_021c17d4;
    }
    else {
      if (DAT_021c1830 != 1) {
        DAT_021c185c = 0;
        _DAT_021c17d4 = 0;
        break;
      }
      DAT_021c17d8 = *(int *)(&DAT_01ccf800 + (DAT_021c1820 * 0x30 + _DAT_021c1838) * 4);
      DAT_021c17dc = *(int *)(&DAT_01ccf980 + DAT_021c183c * 4);
      _DAT_021c17d4 = ((DAT_021c17d8 * 12000) / DAT_021c17dc + _DAT_021c1840) * 4;
      DAT_021c185c = _DAT_021c17d4 + -4;
    }
    local_3c = DAT_021c1834;
    if (0x4ff < DAT_021c185c - 1U) break;
LAB_0065f9ba:
    iVar2 = DAT_021c185c;
    PTR_DAT_01b0eefc = PTR_DAT_01b0eef8;
    PTR_DAT_01b0eef8 = &DAT_021c1a80 + DAT_021c2680 * 0x700;
    DAT_021c2680 = DAT_021c2680 + 1 & 1;
    DAT_021c17e4 = DAT_021c180c;
    DAT_021c1834 = local_3c;
    iVar3 = FUN_0040839c(PTR_DAT_01b0eef8,DAT_021c185c);
    if ((iVar3 < 1) || (DAT_021c17d0 = DAT_021c17d0 + iVar3, iVar2 != iVar3)) {
      printf("\nBroken frame at 0x%X                                                  \n",local_40);
      return 0;
    }
    DAT_021c2684 = 0;
    DAT_021c2688 = PTR_DAT_01b0eef8;
    DAT_021c268c = iVar2 * 8;
    if ((DAT_021c17e0 == 0) || (DAT_021c17e0 = 0, bVar1)) {
      if (param_2 == -2) {
        DAT_021c2688 = PTR_DAT_01b0eef8 + DAT_021c186c + -0x200;
        FUN_0050a390(DAT_021c2688,PTR_DAT_01b0eefc + DAT_021c1868 + -0x200,0x200);
        DAT_021c268c = DAT_021c268c + 0x1000;
        DAT_021c2684 = 0;
        return 1;
      }
      if ((DAT_021c1834 != 0) && (DAT_021c268c = DAT_021c268c + -0x10, -1 < DAT_021c268c)) {
        DAT_021c2688 = PTR_DAT_01b0eef8 + 2;
      }
      DAT_021c1814 = (int)param_2;
      if (DAT_021c1830 == 2) {
        FUN_006572ac();
      }
      else if (DAT_021c1830 == 3) {
        FUN_0065a63c();
      }
      else {
        if (DAT_021c1830 != 1) {
          DAT_021c2684 = 0;
          return 0;
        }
        FUN_006586b0();
      }
      if (DAT_021c1864 == 0) {
        return 2;
      }
      return DAT_021c1864;
    }
    bVar1 = true;
  }
  do {
    if ((uVar8 & 0xffe00000) == 0xffe00000) goto LAB_0065f280;
LAB_0065f246:
    do {
      do {
        do {
          local_24 = local_24 >> 8;
          iVar2 = FUN_0040839c((int)&local_24 + 3,1);
          if (iVar2 < 1) {
            return 0;
          }
          DAT_021c17d0 = DAT_021c17d0 + iVar2;
          if (iVar2 != 1) {
            return 0;
          }
          uVar7 = uVar8 << 8;
          uVar8 = uVar7 | local_24 >> 0x18;
        } while ((uVar7 & 0xffe00000) != 0xffe00000);
LAB_0065f280:
      } while ((uVar8 & 0xfc00) == 0xfc00);
      DAT_021c1830 = 4 - (uVar8 >> 0x11 & 3);
      if ((uVar8 & 0x100000) == 0) {
        DAT_021c1820 = 1;
        DAT_021c1824 = 1;
        DAT_021c183c = (uVar8 >> 10 & 3) + 6;
        local_40 = DAT_021c183c;
        if (DAT_021c183c == 9) goto LAB_0065f246;
      }
      else {
        DAT_021c1820 = (uint)((uVar8 & 0x80000) == 0);
        DAT_021c1824 = 0;
        local_40 = DAT_021c1820 * 3 + (uVar8 >> 10 & 3);
      }
      DAT_021c1834 = (uint)((uVar8 & 0x10000) == 0);
      _DAT_021c1838 = uVar8 >> 0xc & 0xf;
      _DAT_021c1840 = uVar8 >> 9 & 1;
      _DAT_021c1844 = uVar8 >> 8 & 1;
      DAT_021c1848 = uVar8 >> 6 & 3;
      DAT_021c184c = uVar8 >> 4 & 3;
      DAT_021c1850 = uVar8 >> 3 & 1;
      DAT_021c1854 = uVar8 >> 2 & 1;
      DAT_021c1858 = uVar8 & 3;
      DAT_021c17e4 = (DAT_021c1848 != 3) + 1;
      DAT_021c180c = DAT_021c17e4;
      DAT_021c183c = local_40;
      if (_DAT_021c1838 == 0) goto LAB_0065f246;
      if (DAT_021c1830 == 2) {
        DAT_021c17d8 = *(int *)(&DAT_01ccf800 + (_DAT_021c1838 + 0x10 + DAT_021c1820 * 0x30) * 4);
        DAT_021c17dc = *(int *)(&DAT_01ccf980 + local_40 * 4);
        _DAT_021c17d4 = (DAT_021c17d8 * 0x23280) / DAT_021c17dc;
        DAT_021c185c = (_DAT_021c1840 - 4) + _DAT_021c17d4;
      }
      else if (DAT_021c1830 == 3) {
        if (DAT_021c1820 == 0) {
          if (DAT_021c17e4 == 1) {
            local_30 = 0x13;
            DAT_021c186c = 0x11;
          }
          else {
            local_30 = 0x22;
            DAT_021c186c = 0x20;
          }
        }
        else {
          local_30 = (uint)(DAT_021c17e4 != 1) * 8 + 0xb;
          DAT_021c186c = (uint)(DAT_021c17e4 != 1) * 8 + 9;
        }
        if (DAT_021c1834 != 0) {
          DAT_021c186c = local_30;
        }
        DAT_021c17d8 = *(int *)(&DAT_01ccf800 + (_DAT_021c1838 + 0x20 + DAT_021c1820 * 0x30) * 4);
        DAT_021c17dc = *(int *)(&DAT_01ccf980 + local_40 * 4);
        _DAT_021c17d4 = (DAT_021c17d8 * 0x23280) / (DAT_021c17dc << (sbyte)DAT_021c1820);
        DAT_021c185c = (_DAT_021c1840 - 4) + _DAT_021c17d4;
      }
      else {
        if (DAT_021c1830 != 1) {
          DAT_021c185c = 0;
          _DAT_021c17d4 = 0;
          goto LAB_0065f246;
        }
        DAT_021c17d8 = *(int *)(&DAT_01ccf800 + (DAT_021c1820 * 0x30 + _DAT_021c1838) * 4);
        DAT_021c17dc = *(int *)(&DAT_01ccf980 + local_40 * 4);
        _DAT_021c17d4 = ((DAT_021c17d8 * 12000) / DAT_021c17dc + _DAT_021c1840) * 4;
        DAT_021c185c = _DAT_021c17d4 + -4;
      }
      iVar2 = DAT_021c185c;
    } while (0x4ff < DAT_021c185c - 1U);
    local_40 = DAT_021c17d0 + -4;
    PTR_DAT_01b0eefc = PTR_DAT_01b0eef8;
    PTR_DAT_01b0eef8 = &DAT_021c1a80 + DAT_021c2680 * 0x700;
    DAT_021c2680 = DAT_021c2680 + 1 & 1;
    iVar3 = FUN_0040839c(PTR_DAT_01b0eef8,DAT_021c185c);
    if (iVar3 < 1) {
      return 0;
    }
    DAT_021c17d0 = DAT_021c17d0 + iVar3;
    if (iVar3 != iVar2) {
      return 0;
    }
    DAT_021c2684 = 0;
    DAT_021c268c = iVar2 << 3;
    DAT_021c2688 = PTR_DAT_01b0eef8 + DAT_021c186c + -0x200;
    FUN_0050a390(DAT_021c2688,PTR_DAT_01b0eefc + DAT_021c1868 + -0x200,0x200);
    DAT_021c2684 = 0;
    DAT_021c268c = DAT_021c268c + 0x1000;
    DAT_021c1868 = DAT_021c185c;
    iVar2 = FUN_0040839c(&local_24,4);
    if (iVar2 < 1) {
      return 0;
    }
    DAT_021c17d0 = DAT_021c17d0 + iVar2;
    if (iVar2 != 4) {
      return 0;
    }
    uVar4 = (ushort)local_24;
    uVar10 = uVar4 >> 8;
    uVar6 = (ushort)(local_24 >> 0x10);
    uVar5 = uVar6 << 8 | uVar6 >> 8;
    if (((ushort)(uVar4 << 8 | uVar10 & 0xffe0) == 0xffe0) && ((uVar6 << 8 & 0xfc00) != 0xfc00)) {
      DAT_021c1830 = 4 - (uVar4 >> 9 & 3);
      if ((uVar10 & 0x10) == 0) {
        DAT_021c1820 = 1;
        DAT_021c1824 = 1;
        DAT_021c183c = ((uVar5 & 0xc00) >> 10) + 6;
        if (DAT_021c183c == 9) goto LAB_0065f567;
      }
      else {
        DAT_021c1820 = (uint)((uVar10 & 8) == 0);
        DAT_021c1824 = 0;
        DAT_021c183c = DAT_021c1820 * 3 + ((uVar5 & 0xc00) >> 10);
      }
      DAT_021c1834 = (uint)((uVar10 & 1) == 0);
      _DAT_021c1838 = (uint)((uVar6 & 0xff) >> 4);
      _DAT_021c1840 = (uVar5 & 0x200) >> 9;
      _DAT_021c1844 = (uVar5 & 0x100) >> 8;
      DAT_021c1848 = (uVar5 & 0xc0) >> 6;
      DAT_021c184c = (uVar5 & 0x30) >> 4;
      DAT_021c1850 = (uVar5 & 8) >> 3;
      DAT_021c1854 = (uVar5 & 4) >> 2;
      DAT_021c1858 = uVar5 & 3;
      DAT_021c17e4 = (DAT_021c1848 != 3) + 1;
      DAT_021c180c = DAT_021c17e4;
      if (_DAT_021c1838 != 0) {
        if (DAT_021c1830 == 2) {
          DAT_021c17d8 = *(int *)(&DAT_01ccf800 + (_DAT_021c1838 + 0x10 + DAT_021c1820 * 0x30) * 4);
          _DAT_021c17d4 = *(int *)(&DAT_01ccf980 + DAT_021c183c * 4);
          DAT_021c17dc = _DAT_021c17d4;
LAB_0065fad2:
          _DAT_021c17d4 = (DAT_021c17d8 * 0x23280) / _DAT_021c17d4;
          DAT_021c185c = (_DAT_021c1840 - 4) + _DAT_021c17d4;
        }
        else {
          if (DAT_021c1830 == 3) {
            if (DAT_021c1820 == 0) {
              if (DAT_021c17e4 == 1) {
                iVar2 = 0x13;
                DAT_021c186c = 0x11;
              }
              else {
                iVar2 = 0x22;
                DAT_021c186c = 0x20;
              }
            }
            else {
              iVar2 = (uint)(DAT_021c17e4 != 1) * 8 + 0xb;
              DAT_021c186c = (uint)(DAT_021c17e4 != 1) * 8 + 9;
            }
            if (DAT_021c1834 != 0) {
              DAT_021c186c = iVar2;
            }
            DAT_021c17d8 = *(int *)(&DAT_01ccf800 + (_DAT_021c1838 + 0x20 + DAT_021c1820 * 0x30) * 4
                                   );
            _DAT_021c17d4 = *(int *)(&DAT_01ccf980 + DAT_021c183c * 4) << (sbyte)DAT_021c1820;
            DAT_021c17dc = *(int *)(&DAT_01ccf980 + DAT_021c183c * 4);
            goto LAB_0065fad2;
          }
          if (DAT_021c1830 != 1) {
            DAT_021c185c = 0;
            _DAT_021c17d4 = 0;
            goto LAB_0065f567;
          }
          DAT_021c17d8 = *(int *)(&DAT_01ccf800 + (DAT_021c1820 * 0x30 + _DAT_021c1838) * 4);
          DAT_021c17dc = *(int *)(&DAT_01ccf980 + DAT_021c183c * 4);
          _DAT_021c17d4 = ((DAT_021c17d8 * 12000) / DAT_021c17dc + _DAT_021c1840) * 4;
          DAT_021c185c = _DAT_021c17d4 + -4;
        }
        local_3c = DAT_021c1834;
        if (DAT_021c185c - 1U < 0x500) goto LAB_0065f9ba;
      }
    }
LAB_0065f567:
    iVar2 = FUN_0040839c(&local_24,4);
    if (iVar2 < 1) {
      return 0;
    }
    DAT_021c17d0 = DAT_021c17d0 + iVar2;
    if (iVar2 != 4) {
      return 0;
    }
    uVar10 = (ushort)(local_24 >> 0x10);
    uVar8 = CONCAT22((ushort)local_24 << 8 | (ushort)local_24 >> 8,uVar10 << 8 | uVar10 >> 8);
  } while( true );
}


