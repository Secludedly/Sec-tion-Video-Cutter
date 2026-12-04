/* FUN_005db4f8 @ 005db4f8  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005db4f8(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int local_84;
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
    if (DAT_01a9bf24 < 0) {
      DAT_01a9bf20 = 0;
      DAT_01a9bf24 = 0;
    }
    if ((int)DAT_01a9bf2c < 0) {
      DAT_01a9bf28 = DAT_021bc670 - 1;
      DAT_01a9bf2c = DAT_021bc674 + -1 + (uint)(DAT_021bc670 != 0);
    }
    if ((local_30 <= DAT_01a9bf24) && ((local_30 < DAT_01a9bf24 || (local_34 < DAT_01a9bf20)))) {
      FUN_005bf760();
      iVar7 = DAT_021ba720;
      DAT_01a9bf20 = 0;
      DAT_01a9bf24 = 0;
      _DAT_021bab78 = _DAT_021bab78 & 0xfffffffe;
      *(undefined **)(DAT_021ba720 + 0x24) = &DAT_021bba00;
      FUN_019fc838(iVar7);
    }
    iVar7 = FUN_005da52c(DAT_021ba724);
    if ((iVar7 != 0) && (DAT_021ba864 = iVar7, DAT_021bc674 != 0 || DAT_021bc670 != 0)) {
      FUN_005bfdcc(&local_2c,&local_34,local_20);
      if (DAT_01a9bf24 < 0) {
        DAT_01a9bf20 = 0;
        DAT_01a9bf24 = 0;
      }
      DAT_01a9bf28 = local_2c;
      DAT_01a9bf2c = local_28;
      if (param_2 == 0) {
        if ((DAT_01a9bde0 != -1) && (local_54 = *(int *)(DAT_021ba738 + 0x60) + -1, -1 < local_54))
        {
          local_84 = local_54 * 4;
          do {
            iVar7 = FUN_01a031d4(DAT_021ba738);
            piVar1 = *(int **)(iVar7 + local_84);
            puVar2 = (uint *)piVar1[3];
            uVar3 = *puVar2;
            uVar4 = puVar2[1];
            if (((int)uVar4 <= (int)local_28) &&
               (((int)uVar4 < (int)local_28 || (uVar3 <= local_2c)))) {
              uVar5 = puVar2[2];
              iVar7 = DAT_021bc67c + (uint)CARRY4(-(DAT_021bc67c >> 0x1f),DAT_021bc678);
              uVar8 = -(DAT_021bc67c >> 0x1f) + DAT_021bc678 >> 1 | iVar7 * -0x80000000;
              iVar7 = iVar7 >> 1;
              iVar9 = puVar2[3] + iVar7 + (uint)CARRY4(uVar5,uVar8);
              if (((int)local_28 < iVar9) ||
                 (((int)local_28 <= iVar9 && (local_2c <= uVar5 + uVar8)))) {
                local_24 = 0;
                iVar9 = (DAT_01a9bf2c - uVar4) - (uint)(DAT_01a9bf28 < uVar3);
                if (iVar9 < iVar7) {
                  return;
                }
                if ((iVar9 <= iVar7) && (DAT_01a9bf28 - uVar3 < uVar8)) {
                  return;
                }
                uVar3 = DAT_01a9bf2c - puVar2[3];
                iVar7 = uVar3 - (DAT_01a9bf28 < uVar5);
                if (uVar3 == DAT_01a9bf28 < uVar5 && DAT_01a9bf28 == uVar5) {
                  return;
                }
                if ((-1 < iVar7) &&
                   (((0 < iVar7 || (DAT_01a9bf28 != uVar5)) &&
                    (iVar7 = FUN_005da780(DAT_01a9bf28,DAT_01a9bf2c,&local_24), iVar7 == 0)))) {
                  return;
                }
                local_24 = FUN_01a03198(DAT_021ba738,piVar1);
                FUN_00536548(local_24,0);
                uVar5 = DAT_01a9bf2c;
                uVar4 = DAT_01a9bf28;
                puVar2[2] = DAT_01a9bf28;
                puVar2[3] = uVar5;
                uVar3 = *(uint *)(DAT_021ba738 + 0x18);
                uVar8 = uVar4 + 1;
                lVar6 = (ulonglong)uVar8 * (ulonglong)uVar3;
                iVar7 = (int)ROUND((float10)CONCAT44(((int)uVar3 >> 0x1f) * uVar8 +
                                                     (uVar5 + (0xfffffffe < uVar4)) * uVar3 +
                                                     (int)((ulonglong)lVar6 >> 0x20),(int)lVar6) /
                                   (float10)CONCAT44(DAT_021bc674,DAT_021bc670));
                if ((int)(uVar3 - 4) <= iVar7) {
                  iVar7 = uVar3 - 1;
                }
                iVar7 = iVar7 - piVar1[4];
                if (iVar7 < 2) {
                  iVar7 = 2;
                }
                (**(code **)(*piVar1 + 0x10))(piVar1,piVar1[4],piVar1[5],iVar7,piVar1[7]);
                FUN_019fc838(DAT_021ba738);
                DAT_01a9bde0 = FUN_01a03198(DAT_021ba738,piVar1);
                _DAT_021bab78 = _DAT_021bab78 & 0xfffffffd;
                return;
              }
            }
            local_84 = local_84 + -4;
            local_54 = local_54 + -1;
          } while (-1 < local_54);
        }
        if ((_DAT_021bab78 & 1) == 0) {
          _DAT_021bab78 = 2;
        }
        else {
          local_24 = 0;
          iVar10 = (DAT_01a9bf2c - DAT_01a9bf24) - (uint)(DAT_01a9bf28 < DAT_01a9bf20);
          iVar7 = DAT_021bc67c + (uint)CARRY4(-(DAT_021bc67c >> 0x1f),DAT_021bc678);
          iVar9 = iVar7 >> 1;
          if (((iVar9 <= iVar10) &&
              ((iVar9 < iVar10 ||
               ((-(DAT_021bc67c >> 0x1f) + DAT_021bc678 >> 1 | iVar7 * -0x80000000) <=
                DAT_01a9bf28 - DAT_01a9bf20)))) &&
             (iVar7 = FUN_005da780(DAT_01a9bf28,DAT_01a9bf2c,&local_24), iVar7 != 0)) {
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


