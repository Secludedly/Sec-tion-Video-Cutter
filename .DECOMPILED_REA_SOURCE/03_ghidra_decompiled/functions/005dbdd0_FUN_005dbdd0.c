/* FUN_005dbdd0 @ 005dbdd0  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005dbdd0(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int local_54;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  undefined1 local_20 [16];
  
  FUN_00628054();
  if (DAT_021bc674 != 0 || DAT_021bc670 != 0) {
    FUN_005bfdcc(&local_34,&local_2c,local_20);
    if ((int)DAT_01a9bf24 < 0) {
      DAT_01a9bf20 = 0;
      DAT_01a9bf24 = 0;
    }
    if (DAT_01a9bf2c < 0) {
      DAT_01a9bf28 = DAT_021bc670 - 1;
      DAT_01a9bf2c = DAT_021bc674 + -1 + (uint)(DAT_021bc670 != 0);
    }
    if ((DAT_01a9bf2c <= local_30) && ((DAT_01a9bf2c < local_30 || (DAT_01a9bf28 < local_34)))) {
      FUN_005bf76c();
      iVar6 = DAT_021ba724;
      DAT_01a9bf28 = DAT_021bc670 - 1;
      DAT_01a9bf2c = DAT_021bc674 + -1 + (uint)(DAT_021bc670 != 0);
      _DAT_021bab78 = _DAT_021bab78 & 0xfffffffd;
      *(undefined **)(DAT_021ba724 + 0x24) = &DAT_021bba00;
      FUN_019fc838(iVar6);
    }
    iVar6 = FUN_005da52c(DAT_021ba720);
    if ((iVar6 != 0) && (DAT_021ba860 = iVar6, DAT_021bc674 != 0 || DAT_021bc670 != 0)) {
      FUN_005bfdcc(&local_2c,&local_34,local_20);
      if (DAT_01a9bf2c < 0) {
        DAT_01a9bf28 = DAT_021bc670 - 1;
        DAT_01a9bf2c = DAT_021bc674 + -1 + (uint)(DAT_021bc670 != 0);
      }
      DAT_01a9bf20 = local_2c;
      DAT_01a9bf24 = local_28;
      if (param_2 == 0) {
        if ((DAT_01a9bde0 != -1) && (local_54 = *(int *)(DAT_021ba738 + 0x60) + -1, -1 < local_54))
        {
          iVar6 = local_54 * 4;
          do {
            iVar9 = FUN_01a031d4(DAT_021ba738);
            piVar1 = *(int **)(iVar9 + iVar6);
            puVar2 = (uint *)piVar1[3];
            uVar3 = *puVar2;
            uVar4 = puVar2[1];
            uVar7 = -(DAT_021bc67c >> 0x1f);
            iVar9 = DAT_021bc67c + (uint)CARRY4(uVar7,DAT_021bc678);
            uVar7 = uVar7 + DAT_021bc678 >> 1 | iVar9 * -0x80000000;
            iVar9 = (uVar4 - (iVar9 >> 1)) - (uint)(uVar3 < uVar7);
            if ((iVar9 <= (int)local_28) && ((iVar9 < (int)local_28 || (uVar3 - uVar7 <= local_2c)))
               ) {
              uVar7 = puVar2[2];
              uVar8 = puVar2[3];
              if (((int)local_28 < (int)uVar8) ||
                 (((int)local_28 <= (int)uVar8 && (local_2c <= uVar7)))) {
                local_24 = 0;
                iVar6 = (uVar8 - DAT_01a9bf24) - (uint)(uVar7 < DAT_01a9bf20);
                uVar8 = -(DAT_021bc67c >> 0x1f);
                iVar9 = DAT_021bc67c + (uint)CARRY4(uVar8,DAT_021bc678);
                iVar10 = iVar9 >> 1;
                if (iVar6 < iVar10) {
                  return;
                }
                if ((iVar6 <= iVar10) &&
                   (uVar7 - DAT_01a9bf20 < (uVar8 + DAT_021bc678 >> 1 | iVar9 * -0x80000000))) {
                  return;
                }
                iVar6 = (uVar4 - DAT_01a9bf24) - (uint)(uVar3 < DAT_01a9bf20);
                if (uVar4 - DAT_01a9bf24 == (uint)(uVar3 < DAT_01a9bf20) && uVar3 == DAT_01a9bf20) {
                  return;
                }
                if ((-1 < iVar6) &&
                   (((0 < iVar6 || (uVar3 != DAT_01a9bf20)) &&
                    (iVar6 = FUN_005da780(uVar3 - 1,(uVar4 - 1) + (uint)(uVar3 != 0),&local_24),
                    iVar6 == 0)))) {
                  return;
                }
                local_24 = FUN_01a03198(DAT_021ba738,piVar1);
                FUN_00536548(local_24,1);
                uVar7 = DAT_01a9bf24;
                uVar4 = DAT_01a9bf20;
                *puVar2 = DAT_01a9bf20;
                puVar2[1] = uVar7;
                uVar3 = *(uint *)(DAT_021ba738 + 0x18);
                lVar5 = (ulonglong)uVar3 * (ulonglong)uVar4;
                iVar6 = (int)ROUND((float10)CONCAT44(((int)uVar3 >> 0x1f) * uVar4 + uVar7 * uVar3 +
                                                     (int)((ulonglong)lVar5 >> 0x20),(int)lVar5) /
                                   (float10)CONCAT44(DAT_021bc674,DAT_021bc670)) + 5;
                iVar9 = (piVar1[6] + piVar1[4]) - iVar6;
                if (iVar9 < 2) {
                  iVar9 = 2;
                }
                (**(code **)(*piVar1 + 0x10))(piVar1,iVar6,piVar1[5],iVar9,piVar1[7]);
                FUN_019fc838(DAT_021ba738);
                DAT_01a9bde0 = FUN_01a03198(DAT_021ba738,piVar1);
                _DAT_021bab78 = _DAT_021bab78 & 0xfffffffe;
                return;
              }
            }
            iVar6 = iVar6 + -4;
            local_54 = local_54 + -1;
          } while (-1 < local_54);
        }
        if ((_DAT_021bab78 & 2) == 0) {
          _DAT_021bab78 = 1;
        }
        else {
          local_24 = 0;
          iVar10 = (DAT_01a9bf2c - DAT_01a9bf24) - (uint)(DAT_01a9bf28 < DAT_01a9bf20);
          iVar6 = DAT_021bc67c + (uint)CARRY4(-(DAT_021bc67c >> 0x1f),DAT_021bc678);
          iVar9 = iVar6 >> 1;
          if (((iVar9 <= iVar10) &&
              ((iVar9 < iVar10 ||
               ((-(DAT_021bc67c >> 0x1f) + DAT_021bc678 >> 1 | iVar6 * -0x80000000) <=
                DAT_01a9bf28 - DAT_01a9bf20)))) &&
             (iVar6 = FUN_005da780(DAT_01a9bf28,DAT_01a9bf2c,&local_24), iVar6 != 0)) {
            if (local_24 == -1) {
              FUN_005ea9d8(&DAT_01a9be00);
              FUN_00536080(&DAT_01a9be00);
            }
            else {
              FUN_005eabb8(&DAT_01a9be00,local_24);
              FUN_00536164(&DAT_01a9be00,local_24);
            }
            FUN_005dad20();
            _DAT_021bab78 = 0;
          }
        }
      }
    }
  }
  return;
}


