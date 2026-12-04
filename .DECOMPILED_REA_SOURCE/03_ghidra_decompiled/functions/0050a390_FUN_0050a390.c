/* FUN_0050a390 @ 0050a390  depth=1 */

undefined8 FUN_0050a390(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  undefined8 *puVar30;
  uint local_14;
  
  if (DAT_02806fe0 == 0) {
    if (DAT_02806fd0 == 0) {
      if (DAT_02806fd4 == 0) {
        if (DAT_02806fcc == 0) {
          puVar30 = param_1;
          for (; param_3 != 0; param_3 = param_3 - 1) {
            *(undefined1 *)puVar30 = *(undefined1 *)param_2;
            param_2 = (undefined8 *)((int)param_2 + 1);
            puVar30 = (undefined8 *)((int)puVar30 + 1);
          }
        }
        else {
          puVar30 = param_1;
          if (param_3 < 0x800) {
          }
          else {
            if (((uint)param_1 & 0x3f) != 0) {
              iVar28 = 0x40 - ((uint)param_1 & 0x3f);
              param_3 = param_3 - iVar28;
              for (; iVar28 != 0; iVar28 = iVar28 + -1) {
                *(undefined1 *)puVar30 = *(undefined1 *)param_2;
                param_2 = (undefined8 *)((int)param_2 + 1);
                puVar30 = (undefined8 *)((int)puVar30 + 1);
              }
            }
            uVar29 = param_3 >> 6;
            param_3 = param_3 & 0x3f;
            if (((uint)puVar30 & 0xfff) == 0) {
LAB_0050a5dd:
              if (0x3f < uVar29) {
                uVar27 = 0;
                do {
                  do {
                    uVar27 = uVar27 + 0x80;
                  } while (uVar27 < 0x1000);
                  uVar27 = 0;
                  do {
                    uVar5 = *(undefined8 *)((int)param_2 + uVar27 + 8);
                    uVar6 = *(undefined8 *)((int)param_2 + uVar27 + 0x10);
                    uVar7 = *(undefined8 *)((int)param_2 + uVar27 + 0x18);
                    uVar8 = *(undefined8 *)((int)param_2 + uVar27 + 0x20);
                    uVar9 = *(undefined8 *)((int)param_2 + uVar27 + 0x28);
                    uVar10 = *(undefined8 *)((int)param_2 + uVar27 + 0x30);
                    uVar11 = *(undefined8 *)((int)param_2 + uVar27 + 0x38);
                    *(undefined8 *)((int)puVar30 + uVar27) = *(undefined8 *)((int)param_2 + uVar27);
                    *(undefined8 *)((int)puVar30 + uVar27 + 8) = uVar5;
                    *(undefined8 *)((int)puVar30 + uVar27 + 0x10) = uVar6;
                    *(undefined8 *)((int)puVar30 + uVar27 + 0x18) = uVar7;
                    *(undefined8 *)((int)puVar30 + uVar27 + 0x20) = uVar8;
                    *(undefined8 *)((int)puVar30 + uVar27 + 0x28) = uVar9;
                    *(undefined8 *)((int)puVar30 + uVar27 + 0x30) = uVar10;
                    *(undefined8 *)((int)puVar30 + uVar27 + 0x38) = uVar11;
                    uVar27 = uVar27 + 0x40;
                  } while (uVar27 < 0x1000);
                  uVar27 = 0;
                  param_2 = param_2 + 0x200;
                  puVar30 = puVar30 + 0x200;
                  uVar29 = uVar29 - 0x40;
                } while (0x3f < uVar29);
              }
              if (uVar29 != 0) {
                iVar28 = 0;
                uVar27 = uVar29;
                do {
                  puVar3 = (undefined8 *)((int)puVar30 + iVar28);
                  puVar4 = (undefined8 *)((int)param_2 + iVar28);
                  uVar5 = puVar4[1];
                  uVar6 = puVar4[2];
                  uVar7 = puVar4[3];
                  uVar8 = puVar4[4];
                  uVar9 = puVar4[5];
                  uVar10 = puVar4[6];
                  uVar11 = puVar4[7];
                  *puVar3 = *puVar4;
                  puVar3[1] = uVar5;
                  puVar3[2] = uVar6;
                  puVar3[3] = uVar7;
                  puVar3[4] = uVar8;
                  puVar3[5] = uVar9;
                  puVar3[6] = uVar10;
                  puVar3[7] = uVar11;
                  iVar28 = iVar28 + 0x40;
                  uVar27 = uVar27 - 1;
                } while (uVar27 != 0);
                param_2 = param_2 + uVar29 * 8;
                puVar30 = puVar30 + uVar29 * 8;
                local_14 = uVar29;
              }
            }
            else {
              do {
                uVar5 = param_2[1];
                uVar6 = param_2[2];
                uVar7 = param_2[3];
                uVar8 = param_2[4];
                uVar9 = param_2[5];
                uVar10 = param_2[6];
                uVar11 = param_2[7];
                *puVar30 = *param_2;
                puVar30[1] = uVar5;
                puVar30[2] = uVar6;
                puVar30[3] = uVar7;
                puVar30[4] = uVar8;
                puVar30[5] = uVar9;
                puVar30[6] = uVar10;
                puVar30[7] = uVar11;
                param_2 = param_2 + 8;
                puVar30 = puVar30 + 8;
                uVar29 = uVar29 - 1;
                if (((uint)puVar30 & 0xfff) == 0) goto LAB_0050a5dd;
              } while (uVar29 != 0);
            }
          }
          if (param_3 != 0) {
            for (; param_3 != 0; param_3 = param_3 - 1) {
              *(undefined1 *)puVar30 = *(undefined1 *)param_2;
              param_2 = (undefined8 *)((int)param_2 + 1);
              puVar30 = (undefined8 *)((int)puVar30 + 1);
            }
            return CONCAT44(local_14,param_1);
          }
        }
      }
      else {
        puVar30 = param_1;
        if (0x3f < param_3) {
          if (((uint)param_1 & 0x3f) != 0) {
            iVar28 = 0x40 - ((uint)param_1 & 0x3f);
            param_3 = param_3 - iVar28;
            for (; iVar28 != 0; iVar28 = iVar28 + -1) {
              *(undefined1 *)puVar30 = *(undefined1 *)param_2;
              param_2 = (undefined8 *)((int)param_2 + 1);
              puVar30 = (undefined8 *)((int)puVar30 + 1);
            }
          }
          uVar29 = param_3 >> 6;
          param_3 = param_3 & 0x3f;
          for (; ((uint)puVar30 & 0xfff) != 0; puVar30 = puVar30 + 8) {
            if (uVar29 == 0) goto LAB_0050a534;
            uVar5 = param_2[1];
            uVar6 = param_2[2];
            uVar7 = param_2[3];
            uVar8 = param_2[4];
            uVar9 = param_2[5];
            uVar10 = param_2[6];
            uVar11 = param_2[7];
            *puVar30 = *param_2;
            puVar30[1] = uVar5;
            puVar30[2] = uVar6;
            puVar30[3] = uVar7;
            puVar30[4] = uVar8;
            puVar30[5] = uVar9;
            puVar30[6] = uVar10;
            puVar30[7] = uVar11;
            param_2 = param_2 + 8;
            uVar29 = uVar29 - 1;
          }
          if (0x3f < uVar29) {
            uVar27 = 0;
            do {
              do {
                uVar27 = uVar27 + 0x80;
              } while (uVar27 < 0x1000);
              uVar27 = 0;
              do {
                uVar5 = *(undefined8 *)((int)param_2 + uVar27 + 8);
                uVar6 = *(undefined8 *)((int)param_2 + uVar27 + 0x10);
                uVar7 = *(undefined8 *)((int)param_2 + uVar27 + 0x18);
                uVar8 = *(undefined8 *)((int)param_2 + uVar27 + 0x20);
                uVar9 = *(undefined8 *)((int)param_2 + uVar27 + 0x28);
                uVar10 = *(undefined8 *)((int)param_2 + uVar27 + 0x30);
                uVar11 = *(undefined8 *)((int)param_2 + uVar27 + 0x38);
                *(undefined8 *)((int)puVar30 + uVar27) = *(undefined8 *)((int)param_2 + uVar27);
                *(undefined8 *)((int)puVar30 + uVar27 + 8) = uVar5;
                *(undefined8 *)((int)puVar30 + uVar27 + 0x10) = uVar6;
                *(undefined8 *)((int)puVar30 + uVar27 + 0x18) = uVar7;
                *(undefined8 *)((int)puVar30 + uVar27 + 0x20) = uVar8;
                *(undefined8 *)((int)puVar30 + uVar27 + 0x28) = uVar9;
                *(undefined8 *)((int)puVar30 + uVar27 + 0x30) = uVar10;
                *(undefined8 *)((int)puVar30 + uVar27 + 0x38) = uVar11;
                uVar27 = uVar27 + 0x40;
              } while (uVar27 < 0x1000);
              uVar27 = 0;
              param_2 = param_2 + 0x200;
              puVar30 = puVar30 + 0x200;
              uVar29 = uVar29 - 0x40;
            } while (0x3f < uVar29);
          }
          if (uVar29 != 0) {
            iVar28 = 0;
            uVar27 = uVar29;
            do {
              puVar3 = (undefined8 *)((int)puVar30 + iVar28);
              puVar4 = (undefined8 *)((int)param_2 + iVar28);
              uVar5 = puVar4[1];
              uVar6 = puVar4[2];
              uVar7 = puVar4[3];
              uVar8 = puVar4[4];
              uVar9 = puVar4[5];
              uVar10 = puVar4[6];
              uVar11 = puVar4[7];
              *puVar3 = *puVar4;
              puVar3[1] = uVar5;
              puVar3[2] = uVar6;
              puVar3[3] = uVar7;
              puVar3[4] = uVar8;
              puVar3[5] = uVar9;
              puVar3[6] = uVar10;
              puVar3[7] = uVar11;
              iVar28 = iVar28 + 0x40;
              uVar27 = uVar27 - 1;
            } while (uVar27 != 0);
            param_2 = param_2 + uVar29 * 8;
            puVar30 = puVar30 + uVar29 * 8;
            local_14 = uVar29;
          }
LAB_0050a534:
          FastExitMediaState();
        }
        if (param_3 != 0) {
          for (; param_3 != 0; param_3 = param_3 - 1) {
            *(undefined1 *)puVar30 = *(undefined1 *)param_2;
            param_2 = (undefined8 *)((int)param_2 + 1);
            puVar30 = (undefined8 *)((int)puVar30 + 1);
          }
        }
      }
    }
    else {
      puVar30 = param_1;
      if (param_3 < 0x40) {
      }
      else {
        if (((uint)param_1 & 0x3f) != 0) {
          iVar28 = 0x40 - ((uint)param_1 & 0x3f);
          param_3 = param_3 - iVar28;
          for (; iVar28 != 0; iVar28 = iVar28 + -1) {
            *(undefined1 *)puVar30 = *(undefined1 *)param_2;
            param_2 = (undefined8 *)((int)param_2 + 1);
            puVar30 = (undefined8 *)((int)puVar30 + 1);
          }
        }
        uVar29 = param_3 >> 6;
        param_3 = param_3 & 0x3f;
        for (; ((uint)puVar30 & 0xfff) != 0; puVar30 = puVar30 + 8) {
          if (uVar29 == 0) goto LAB_0050a7af;
          uVar5 = param_2[1];
          uVar6 = param_2[2];
          uVar7 = param_2[3];
          uVar8 = param_2[4];
          uVar9 = param_2[5];
          uVar10 = param_2[6];
          uVar11 = param_2[7];
          *puVar30 = *param_2;
          puVar30[1] = uVar5;
          puVar30[2] = uVar6;
          puVar30[3] = uVar7;
          puVar30[4] = uVar8;
          puVar30[5] = uVar9;
          puVar30[6] = uVar10;
          puVar30[7] = uVar11;
          param_2 = param_2 + 8;
          uVar29 = uVar29 - 1;
        }
        if (0x3f < uVar29) {
          uVar27 = 0;
          do {
            do {
              uVar27 = uVar27 + 0x80;
            } while (uVar27 < 0x1000);
            uVar27 = 0;
            do {
              uVar5 = *(undefined8 *)((int)param_2 + uVar27 + 8);
              uVar6 = *(undefined8 *)((int)param_2 + uVar27 + 0x10);
              uVar7 = *(undefined8 *)((int)param_2 + uVar27 + 0x18);
              uVar8 = *(undefined8 *)((int)param_2 + uVar27 + 0x20);
              uVar9 = *(undefined8 *)((int)param_2 + uVar27 + 0x28);
              uVar10 = *(undefined8 *)((int)param_2 + uVar27 + 0x30);
              uVar11 = *(undefined8 *)((int)param_2 + uVar27 + 0x38);
              *(undefined8 *)((int)puVar30 + uVar27) = *(undefined8 *)((int)param_2 + uVar27);
              *(undefined8 *)((int)puVar30 + uVar27 + 8) = uVar5;
              *(undefined8 *)((int)puVar30 + uVar27 + 0x10) = uVar6;
              *(undefined8 *)((int)puVar30 + uVar27 + 0x18) = uVar7;
              *(undefined8 *)((int)puVar30 + uVar27 + 0x20) = uVar8;
              *(undefined8 *)((int)puVar30 + uVar27 + 0x28) = uVar9;
              *(undefined8 *)((int)puVar30 + uVar27 + 0x30) = uVar10;
              *(undefined8 *)((int)puVar30 + uVar27 + 0x38) = uVar11;
              uVar27 = uVar27 + 0x40;
            } while (uVar27 < 0x1000);
            uVar27 = 0;
            param_2 = param_2 + 0x200;
            puVar30 = puVar30 + 0x200;
            uVar29 = uVar29 - 0x40;
          } while (0x3f < uVar29);
        }
        if (uVar29 != 0) {
          iVar28 = 0;
          uVar27 = uVar29;
          do {
            puVar3 = (undefined8 *)((int)puVar30 + iVar28);
            puVar4 = (undefined8 *)((int)param_2 + iVar28);
            uVar5 = puVar4[1];
            uVar6 = puVar4[2];
            uVar7 = puVar4[3];
            uVar8 = puVar4[4];
            uVar9 = puVar4[5];
            uVar10 = puVar4[6];
            uVar11 = puVar4[7];
            *puVar3 = *puVar4;
            puVar3[1] = uVar5;
            puVar3[2] = uVar6;
            puVar3[3] = uVar7;
            puVar3[4] = uVar8;
            puVar3[5] = uVar9;
            puVar3[6] = uVar10;
            puVar3[7] = uVar11;
            iVar28 = iVar28 + 0x40;
            uVar27 = uVar27 - 1;
          } while (uVar27 != 0);
          param_2 = param_2 + uVar29 * 8;
          puVar30 = puVar30 + uVar29 * 8;
          local_14 = uVar29;
        }
      }
LAB_0050a7af:
      if (param_3 != 0) {
        for (; param_3 != 0; param_3 = param_3 - 1) {
          *(undefined1 *)puVar30 = *(undefined1 *)param_2;
          param_2 = (undefined8 *)((int)param_2 + 1);
          puVar30 = (undefined8 *)((int)puVar30 + 1);
        }
        return CONCAT44(local_14,param_1);
      }
    }
    goto LAB_0050a3d8;
  }
  puVar30 = param_1;
  if (0x3f < param_3) {
    if (((uint)param_1 & 0xf) != 0) {
      iVar28 = 0x10 - ((uint)param_1 & 0xf);
      param_3 = param_3 - iVar28;
      for (; iVar28 != 0; iVar28 = iVar28 + -1) {
        *(undefined1 *)puVar30 = *(undefined1 *)param_2;
        param_2 = (undefined8 *)((int)param_2 + 1);
        puVar30 = (undefined8 *)((int)puVar30 + 1);
      }
    }
    local_14 = param_3 >> 6;
    param_3 = param_3 & 0x3f;
    if (((uint)param_2 & 0xf) == 0) {
      if (local_14 != 0) {
        iVar28 = 0;
        uVar29 = local_14;
        do {
          puVar1 = (undefined4 *)((int)puVar30 + iVar28);
          puVar2 = (undefined4 *)((int)param_2 + iVar28);
          uVar12 = puVar2[1];
          uVar13 = puVar2[2];
          uVar14 = puVar2[3];
          uVar15 = puVar2[4];
          uVar16 = puVar2[5];
          uVar17 = puVar2[6];
          uVar18 = puVar2[7];
          uVar19 = puVar2[8];
          uVar20 = puVar2[9];
          uVar21 = puVar2[10];
          uVar22 = puVar2[0xb];
          uVar23 = puVar2[0xc];
          uVar24 = puVar2[0xd];
          uVar25 = puVar2[0xe];
          uVar26 = puVar2[0xf];
          *puVar1 = *puVar2;
          puVar1[1] = uVar12;
          puVar1[2] = uVar13;
          puVar1[3] = uVar14;
          puVar1[4] = uVar15;
          puVar1[5] = uVar16;
          puVar1[6] = uVar17;
          puVar1[7] = uVar18;
          puVar1[8] = uVar19;
          puVar1[9] = uVar20;
          puVar1[10] = uVar21;
          puVar1[0xb] = uVar22;
          puVar1[0xc] = uVar23;
          puVar1[0xd] = uVar24;
          puVar1[0xe] = uVar25;
          puVar1[0xf] = uVar26;
          iVar28 = iVar28 + 0x40;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
        goto LAB_0050a479;
      }
    }
    else if (local_14 != 0) {
      iVar28 = 0;
      uVar29 = local_14;
      do {
        puVar1 = (undefined4 *)((int)puVar30 + iVar28);
        puVar2 = (undefined4 *)((int)param_2 + iVar28);
        uVar12 = puVar2[1];
        uVar13 = puVar2[2];
        uVar14 = puVar2[3];
        uVar15 = puVar2[4];
        uVar16 = puVar2[5];
        uVar17 = puVar2[6];
        uVar18 = puVar2[7];
        uVar19 = puVar2[8];
        uVar20 = puVar2[9];
        uVar21 = puVar2[10];
        uVar22 = puVar2[0xb];
        uVar23 = puVar2[0xc];
        uVar24 = puVar2[0xd];
        uVar25 = puVar2[0xe];
        uVar26 = puVar2[0xf];
        *puVar1 = *puVar2;
        puVar1[1] = uVar12;
        puVar1[2] = uVar13;
        puVar1[3] = uVar14;
        puVar1[4] = uVar15;
        puVar1[5] = uVar16;
        puVar1[6] = uVar17;
        puVar1[7] = uVar18;
        puVar1[8] = uVar19;
        puVar1[9] = uVar20;
        puVar1[10] = uVar21;
        puVar1[0xb] = uVar22;
        puVar1[0xc] = uVar23;
        puVar1[0xd] = uVar24;
        puVar1[0xe] = uVar25;
        puVar1[0xf] = uVar26;
        iVar28 = iVar28 + 0x40;
        uVar29 = uVar29 - 1;
      } while (uVar29 != 0);
LAB_0050a479:
      param_2 = param_2 + local_14 * 8;
      puVar30 = puVar30 + local_14 * 8;
    }
  }
  if (param_3 != 0) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      *(undefined1 *)puVar30 = *(undefined1 *)param_2;
      param_2 = (undefined8 *)((int)param_2 + 1);
      puVar30 = (undefined8 *)((int)puVar30 + 1);
    }
    return CONCAT44(local_14,param_1);
  }
LAB_0050a3d8:
  return CONCAT44(local_14,param_1);
}


