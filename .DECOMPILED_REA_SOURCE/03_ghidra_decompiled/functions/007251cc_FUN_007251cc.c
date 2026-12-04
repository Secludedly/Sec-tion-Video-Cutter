/* FUN_007251cc @ 007251cc  depth=2 */

int FUN_007251cc(uint param_1,uint param_2,uint *param_3,uint *param_4,uint param_5,uint param_6)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int in_EAX;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  ushort uVar16;
  uint *in_ECX;
  int iVar17;
  int iVar18;
  uint *in_EDX;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 *puVar23;
  uint uVar24;
  uint uVar25;
  ushort uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  uint *puVar33;
  int iVar34;
  ushort uVar35;
  uint uVar36;
  uint *puVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  undefined1 *puVar41;
  uint uVar42;
  bool bVar43;
  bool bVar44;
  char *pcVar45;
  char *pcVar46;
  undefined4 uVar47;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  int local_f8;
  uint local_f4;
  int local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  int local_d4;
  uint local_d0;
  int local_cc;
  int local_b4;
  uint local_84;
  uint local_78 [4];
  uint local_68 [4];
  uint local_58 [4];
  uint local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  if (((int)param_5 < 1) && (*(int *)(in_EAX + 0x2c) <= (int)param_6)) {
    bVar6 = false;
    bVar43 = *(int *)(in_EAX + 0x7c) == 0;
  }
  else {
    bVar6 = true;
    bVar43 = true;
  }
  iVar9 = FUN_01304e68(*(undefined4 *)(in_EAX + 0x54));
  if (iVar9 != 0) {
    if ((*(byte *)(iVar9 + 9) & 1) == 0) {
      iVar9 = 1 << ((byte)*(undefined4 *)(in_EAX + 0x6c) & 0x1f);
    }
    else {
      iVar9 = 2;
    }
    iVar10 = FUN_01304e68(*(undefined4 *)(in_EAX + 0x50));
    if (iVar10 != 0) {
      if ((*(byte *)(iVar10 + 9) & 1) == 0) {
        iVar10 = 1 << ((byte)*(undefined4 *)(in_EAX + 0x74) & 0x1f);
      }
      else {
        iVar10 = 2;
      }
      if ((((in_ECX == (uint *)0x0) || (param_4 == (uint *)0x0)) || (param_3 == (uint *)0x0)) ||
         (in_EDX == (uint *)0x0)) {
        FUN_012fba88();
        return -0x16;
      }
      if ((param_1 & iVar9 - 1U) != 0) {
LAB_007255f0:
        FUN_012fba88();
        return -0x16;
      }
      if ((param_2 & iVar9 - 1U) == 0) {
        if (*(int *)(in_EAX + 0x28) < (int)(param_2 + param_1)) goto LAB_007255f0;
      }
      else if (param_2 + param_1 != *(int *)(in_EAX + 0x28)) goto LAB_007255f0;
      local_cc = param_2 + param_1;
      if ((param_5 & iVar10 - 1U) != 0) goto LAB_007255f0;
      if ((param_6 & iVar10 - 1U) == 0) {
        if (*(int *)(in_EAX + 0x2c) < (int)(param_6 + param_5)) goto LAB_007255f0;
      }
      else if (param_6 + param_5 != *(int *)(in_EAX + 0x2c)) goto LAB_007255f0;
      local_d4 = param_6 + param_5;
      iVar9 = FUN_01304e68(*(undefined4 *)(in_EAX + 0x54));
      if (((((in_EDX[*(int *)(iVar9 + 0x10)] == 0) || (in_ECX[*(int *)(iVar9 + 0x10)] == 0)) ||
           ((in_EDX[*(int *)(iVar9 + 0x24)] == 0 ||
            ((in_ECX[*(int *)(iVar9 + 0x24)] == 0 || (in_EDX[*(int *)(iVar9 + 0x38)] == 0)))))) ||
          (in_ECX[*(int *)(iVar9 + 0x38)] == 0)) ||
         ((in_EDX[*(int *)(iVar9 + 0x4c)] == 0 || (in_ECX[*(int *)(iVar9 + 0x4c)] == 0)))) {
        FUN_012fba88();
        return -0x16;
      }
      iVar9 = FUN_01304e68(*(undefined4 *)(in_EAX + 0x50));
      if ((((param_3[*(int *)(iVar9 + 0x10)] == 0) || (param_4[*(int *)(iVar9 + 0x10)] == 0)) ||
          (param_3[*(int *)(iVar9 + 0x24)] == 0)) ||
         (((param_4[*(int *)(iVar9 + 0x24)] == 0 || (param_3[*(int *)(iVar9 + 0x38)] == 0)) ||
          ((param_4[*(int *)(iVar9 + 0x38)] == 0 ||
           ((param_3[*(int *)(iVar9 + 0x4c)] == 0 || (param_4[*(int *)(iVar9 + 0x4c)] == 0)))))))) {
        FUN_012fba88();
        return -0x16;
      }
      if (param_2 == 0) {
        return 0;
      }
      if (*(int *)(in_EAX + 0x108) == 0) {
        iVar9 = *(int *)(in_EAX + 0xac);
        if (iVar9 == 0) goto LAB_0072630d;
        if (param_1 == 0) {
          if (*(uint *)(iVar9 + 0x28) == param_2) {
            iVar9 = FUN_007251cc(0,param_2,in_EAX + 200,in_EAX + 0xb8,0,
                                 *(undefined4 *)(iVar9 + 0x2c));
            if (iVar9 < 0) {
              return iVar9;
            }
            iVar9 = FUN_007251cc(0,*(undefined4 *)(*(int *)(in_EAX + 0xac) + 0x2c),param_3,param_4,
                                 param_5,param_6);
            return iVar9;
          }
          goto LAB_00725679;
        }
      }
      else {
        if (*(int *)(in_EAX + 0xac) != 0) {
          iVar9 = FUN_007251cc(param_1,param_2,in_EAX + 200,in_EAX + 0xb8,0,
                               *(undefined4 *)(in_EAX + 0x28));
          if (iVar9 < 0) {
            return iVar9;
          }
          if (*(int *)(in_EAX + 0xb4) == 0) {
            local_f0 = FUN_007251cc(param_1,param_2,param_3,param_4,param_5,param_6);
          }
          else {
            local_f0 = FUN_007251cc(param_1,param_2,in_EAX + 0xe8,in_EAX + 0xd8,0,
                                    *(undefined4 *)(in_EAX + 0x2c));
          }
          if (local_f0 < 0) {
            return local_f0;
          }
          if (*(int *)(in_EAX + 0xb4) == 0) {
            return local_f0;
          }
          iVar9 = *(int *)(*(int *)(in_EAX + 0xb0) + 0xd88);
          iVar9 = FUN_007251cc(iVar9 - local_f0,iVar9,param_3,param_4,param_5,param_6);
          return iVar9;
        }
LAB_0072630d:
        if (param_1 == 0) {
LAB_00725679:
          if ((((*(byte *)(in_EAX + 0xd8e) & 8) != 0) && (*(int *)(in_EAX + 0x9248) == 3)) &&
             (*(undefined1 **)(in_EAX + 0x6060) != (undefined1 *)0x0)) {
            puVar23 = *(undefined1 **)(in_EAX + 0x6060);
            for (iVar9 = *(int *)(in_EAX + 0x8138) * 4 + 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar23 = 0;
              puVar23 = puVar23 + 1;
            }
            puVar23 = *(undefined1 **)(in_EAX + 0x6064);
            for (iVar9 = *(int *)(in_EAX + 0x8138) * 4 + 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar23 = 0;
              puVar23 = puVar23 + 1;
            }
            puVar23 = *(undefined1 **)(in_EAX + 0x6068);
            for (iVar9 = *(int *)(in_EAX + 0x8138) * 4 + 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar23 = 0;
              puVar23 = puVar23 + 1;
            }
            puVar23 = *(undefined1 **)(in_EAX + 0x606c);
            for (iVar9 = *(int *)(in_EAX + 0x8138) * 4 + 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar23 = 0;
              puVar23 = puVar23 + 1;
            }
          }
        }
      }
      iVar9 = *(int *)(in_EAX + 0x54);
      if ((iVar9 - 8U < 0xf) && (*(int *)(&DAT_01de1780 + (iVar9 - 8U) * 4) != 0)) {
        uVar19 = in_EDX[1];
        iVar10 = *(int *)(in_EAX + 0x50);
        uVar32 = 0;
        do {
          if (iVar9 == 0xb) {
            uVar29 = *(uint *)(uVar19 + uVar32 * 4);
            local_f4 = uVar29 >> 0x18;
            uVar42 = uVar29 >> 0x10 & 0xff;
            uVar30 = uVar29 >> 8 & 0xff;
            uVar29 = uVar29 & 0xff;
            local_108 = local_f4 << 0x18;
          }
          else if (iVar9 == 0x14) {
            uVar42 = ((int)uVar32 >> 5) * 0x24;
            uVar30 = ((int)uVar32 >> 2 & 7U) * 0x24;
            uVar29 = (uVar32 & 3) * 0x55;
            local_108 = -0x1000000;
            local_f4 = 0xff;
          }
          else {
            uVar42 = (int)uVar32 >> 3;
            if (iVar9 == 0x11) {
              uVar29 = ((int)uVar32 >> 6) * 0x55;
              uVar30 = (uVar42 & 7) * 0x24;
              uVar42 = (uVar32 & 7) * 0x24;
              local_108 = -0x1000000;
              local_f4 = 0xff;
            }
            else if (iVar9 == 0x16) {
              uVar42 = uVar42 * 0xff;
              uVar30 = ((int)uVar32 >> 1 & 3U) * 0x55;
              uVar29 = (uVar32 & 1) * 0xff;
              local_108 = -0x1000000;
              local_f4 = 0xff;
            }
            else if ((iVar9 == 8) || (iVar9 == 0x38)) {
              local_108 = -0x1000000;
              local_f4 = 0xff;
              uVar30 = uVar32;
              uVar29 = uVar32;
              uVar42 = uVar32;
            }
            else {
              local_108 = -0x1000000;
              local_f4 = 0xff;
              uVar30 = ((int)uVar32 >> 1 & 3U) * 0x55;
              uVar29 = uVar42 * 0xff;
              uVar42 = (uVar32 & 1) * 0xff;
            }
          }
          uVar36 = (int)(uVar30 * 0x4087 + 0x84000 + uVar42 * 0x20de + uVar29 * 0xc88) >> 0xf;
          if ((uVar36 & 0xffffff00) != 0) {
            uVar36 = (int)~uVar36 >> 0x1f;
          }
          uVar24 = (int)(uVar30 * -0x2538 + uVar42 * -0x1301 + 0x404000 + uVar29 * 0x3838) >> 0xf;
          if ((uVar24 & 0xffffff00) != 0) {
            uVar24 = (int)~uVar24 >> 0x1f;
          }
          uVar25 = (int)(uVar42 * 0x3838 + uVar30 * -0x2f1d + 0x404000 + uVar29 * -0x91c) >> 0xf;
          if ((uVar25 & 0xffffff00) != 0) {
            uVar25 = (int)~uVar25 >> 0x1f;
          }
          *(uint *)(in_EAX + 0x130 + uVar32 * 4) =
               (uVar24 & 0xff) * 0x100 + (uVar36 & 0xff) + (uVar25 & 0xff) * 0x10000 + local_108;
          if (iVar10 == 0x19) {
            *(uint *)(in_EAX + 0x530 + uVar32 * 4) =
                 uVar42 * 0x100 + uVar30 * 0x10000 + local_f4 + uVar29 * 0x1000000;
          }
          else if (iVar10 < 0x1a) {
            if (iVar10 == 2) goto LAB_00726098;
LAB_007256df:
            *(uint *)(in_EAX + 0x530 + uVar32 * 4) =
                 uVar30 * 0x100 + uVar42 * 0x10000 + uVar29 + local_108;
          }
          else if (iVar10 == 0x1a) {
LAB_00726098:
            *(uint *)(in_EAX + 0x530 + uVar32 * 4) =
                 uVar30 * 0x100 + uVar29 * 0x10000 + uVar42 + local_108;
          }
          else {
            if (iVar10 != 0x1b) goto LAB_007256df;
            *(uint *)(in_EAX + 0x530 + uVar32 * 4) =
                 uVar29 * 0x100 + uVar30 * 0x10000 + local_f4 + uVar42 * 0x1000000;
          }
          uVar32 = uVar32 + 1;
        } while (uVar32 != 0x100);
      }
      puVar33 = local_48;
      for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar33 = *in_EDX;
        in_EDX = in_EDX + 1;
        puVar33 = puVar33 + 1;
      }
      puVar33 = local_58;
      for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar33 = *param_3;
        param_3 = param_3 + 1;
        puVar33 = puVar33 + 1;
      }
      puVar33 = in_ECX;
      puVar37 = local_68;
      for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar37 = *puVar33;
        puVar33 = puVar33 + 1;
        puVar37 = puVar37 + 1;
      }
      puVar33 = param_4;
      puVar37 = local_78;
      for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar37 = *puVar33;
        puVar33 = puVar33 + 1;
        puVar37 = puVar37 + 1;
      }
      if (bVar43) {
        if (bVar6) goto LAB_007261e7;
        if (param_1 == 0) {
          uVar47 = 1;
        }
        else {
          if (local_cc != *(int *)(in_EAX + 0x28)) {
            FUN_012fba88(in_EAX,0x10,"Slices start in the middle!\n");
            return -0x16;
          }
          uVar47 = 0xffffffff;
        }
        *(undefined4 *)(in_EAX + 0x7c) = uVar47;
      }
      else if (bVar6) {
LAB_007261e7:
        *(undefined4 *)(in_EAX + 0x7c) = 1;
      }
      if ((*(int *)(in_EAX + 0x60a4) != 0) && (*(int *)(in_EAX + 0x60a8) == 0)) {
        iVar9 = *(int *)(in_EAX + 0x50);
        iVar10 = FUN_01304e68(iVar9);
        if (iVar10 != 0) {
          if ((iVar9 == 0xb) || ((*(byte *)(iVar10 + 8) & 0x80) != 0)) {
            FUN_012fed04(in_EAX + 0x9250,in_EAX + 0x9254,
                         ((*in_ECX ^ (int)*in_ECX >> 0x1f) - ((int)*in_ECX >> 0x1f)) * param_2 +
                         0x20);
            uVar19 = *(uint *)(in_EAX + 0x9250);
            if (uVar19 == 0) {
              return -0xc;
            }
            if ((int)*in_ECX < 0) {
              uVar19 = uVar19 + (1 - param_2) * *in_ECX;
            }
            for (local_10c = 0; (int)local_10c < (int)param_2; local_10c = local_10c + 1) {
              puVar23 = (undefined1 *)(local_10c * *in_ECX + local_48[0]);
              puVar41 = (undefined1 *)(uVar19 + local_10c * *in_ECX);
              for (iVar9 = *(int *)(in_EAX + 0x24) << 2; iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar41 = *puVar23;
                puVar23 = puVar23 + 1;
                puVar41 = puVar41 + 1;
              }
              iVar9 = *(int *)(in_EAX + 0x60a4) + -1;
              if (iVar9 < *(int *)(in_EAX + 0x24) * 4) {
                do {
                  *(undefined1 *)(uVar19 + iVar9 + *in_ECX * local_10c) = 0xff;
                  iVar9 = iVar9 + 4;
                } while (iVar9 < *(int *)(in_EAX + 0x24) * 4);
              }
            }
            local_48[0] = uVar19;
          }
          goto LAB_0072597f;
        }
LAB_007276e9:
        uVar47 = 0x359;
        pcVar46 = "libswscale/swscale_internal.h";
        pcVar45 = "desc";
        goto LAB_00727701;
      }
LAB_0072597f:
      if ((*(int *)(in_EAX + 0x60ac) != 0) &&
         (((*(int *)(in_EAX + 0x60b0) == 0 || (*(int *)(in_EAX + 0x24) != *(int *)(in_EAX + 0x8138))
           ) || (*(int *)(in_EAX + 0x28) != *(int *)(in_EAX + 0x2c))))) {
        uVar19 = *in_ECX;
        if ((int)uVar19 < 0) {
          uVar19 = -uVar19;
        }
        FUN_012fed04(in_EAX + 0x9258,in_EAX + 0x925c,uVar19 * param_2 + 0x20);
        uVar19 = local_48[0];
        local_d0 = *(uint *)(in_EAX + 0x9258);
        if (local_d0 == 0) {
          return -0xc;
        }
        uVar32 = *in_ECX;
        if ((int)uVar32 < 0) {
          local_d0 = local_d0 + (1 - param_2) * uVar32;
        }
        iVar9 = FUN_01304e68(*(undefined4 *)(in_EAX + 0x54));
        if (0 < (int)param_2) {
          iVar10 = (int)uVar32 / 2;
          local_104 = uVar19;
          local_ec = 0;
          do {
            iVar14 = local_104 + (local_d0 - uVar19);
            if (2 < iVar10) {
              iVar28 = 2;
              iVar11 = 0;
              do {
                while( true ) {
                  uVar32 = *(uint *)(iVar9 + 8) & 1;
                  if (uVar32 == 0) {
                    uVar26 = *(ushort *)(local_104 + iVar11 * 2);
                    uVar35 = *(ushort *)(local_104 + iVar28);
                    uVar16 = *(ushort *)(local_104 + 2 + iVar28);
                  }
                  else {
                    uVar16 = *(ushort *)(local_104 + iVar11 * 2);
                    uVar26 = uVar16 << 8 | uVar16 >> 8;
                    uVar35 = *(ushort *)(local_104 + iVar28) << 8 |
                             *(ushort *)(local_104 + iVar28) >> 8;
                    uVar16 = *(ushort *)(local_104 + 2 + iVar28);
                    uVar16 = uVar16 << 8 | uVar16 >> 8;
                  }
                  iVar27 = *(int *)(in_EAX + 0x91b4);
                  iVar38 = (int)*(short *)(iVar27 + ((int)(uint)uVar26 >> 4) * 2);
                  iVar39 = (int)*(short *)(iVar27 + ((int)(uint)uVar35 >> 4) * 2);
                  iVar27 = (int)*(short *)(iVar27 + ((int)(uint)uVar16 >> 4) * 2);
                  uVar29 = *(short *)(in_EAX + 0x91c6) * iVar39 +
                           *(short *)(in_EAX + 0x91c4) * iVar38 +
                           *(short *)(in_EAX + 0x91c8) * iVar27 >> 0xc;
                  uVar42 = *(short *)(in_EAX + 0x91d0) * iVar27 +
                           *(short *)(in_EAX + 0x91cc) * iVar38 +
                           *(short *)(in_EAX + 0x91ce) * iVar39 >> 0xc;
                  uVar30 = *(short *)(in_EAX + 0x91d6) * iVar39 +
                           iVar38 * *(short *)(in_EAX + 0x91d4) +
                           *(short *)(in_EAX + 0x91d8) * iVar27 >> 0xc;
                  if ((uVar29 & 0xfffff000) != 0) {
                    uVar29 = (int)~uVar29 >> 0x1f & 0xfff;
                  }
                  if ((uVar42 & 0xfffff000) != 0) {
                    uVar42 = (int)~uVar42 >> 0x1f & 0xfff;
                  }
                  if ((uVar30 & 0xfffff000) != 0) {
                    uVar30 = (int)~uVar30 >> 0x1f & 0xfff;
                  }
                  if (uVar32 == 0) break;
                  uVar16 = *(ushort *)(*(int *)(in_EAX + 0x91b8) + uVar29 * 2);
                  *(ushort *)(iVar14 + iVar11 * 2) = uVar16 << 0xc | (uVar16 & 0xfff) >> 4;
                  uVar16 = *(ushort *)(*(int *)(in_EAX + 0x91b8) + uVar42 * 2);
                  *(ushort *)(iVar14 + iVar28) = uVar16 << 0xc | (uVar16 & 0xfff) >> 4;
                  uVar16 = *(ushort *)(*(int *)(in_EAX + 0x91b8) + uVar30 * 2);
                  *(ushort *)(iVar14 + 2 + iVar28) = uVar16 << 0xc | (uVar16 & 0xfff) >> 4;
                  iVar28 = iVar28 + 6;
                  iVar27 = iVar11 + 5;
                  iVar11 = iVar11 + 3;
                  if (iVar10 <= iVar27) goto LAB_0072674f;
                }
                *(short *)(iVar14 + iVar11 * 2) =
                     *(short *)(*(int *)(in_EAX + 0x91b8) + uVar29 * 2) << 4;
                *(short *)(iVar14 + iVar28) =
                     *(short *)(*(int *)(in_EAX + 0x91b8) + uVar42 * 2) << 4;
                *(short *)(iVar14 + 2 + iVar28) =
                     *(short *)(*(int *)(in_EAX + 0x91b8) + uVar30 * 2) << 4;
                iVar28 = iVar28 + 6;
                iVar27 = iVar11 + 5;
                iVar11 = iVar11 + 3;
              } while (iVar27 < iVar10);
            }
LAB_0072674f:
            local_ec = local_ec + 1;
            if (local_ec == param_2) break;
            local_104 = local_104 + iVar10 * 2;
          } while( true );
        }
        local_48[0] = local_d0;
      }
      if (*(int *)(in_EAX + 0x7c) == 1) {
        local_e8 = param_1;
      }
      else {
        local_68[0] = -local_68[0];
        local_78[0] = -local_78[0];
        local_68[1] = -local_68[1];
        local_78[1] = -local_78[1];
        local_68[2] = -local_68[2];
        local_78[2] = -local_78[2];
        local_68[3] = -local_68[3];
        local_78[3] = -local_78[3];
        local_48[0] = local_48[0] + (param_2 - 1) * *in_ECX;
        uVar19 = *(int *)(in_EAX + 0x54) - 8;
        if ((uVar19 < 0xf) && (*(int *)(&DAT_01de1780 + uVar19 * 4) != 0)) {
          iVar9 = ((int)param_2 >> ((byte)*(undefined4 *)(in_EAX + 0x6c) & 0x1f)) + -1;
        }
        else {
          iVar9 = ((int)param_2 >> ((byte)*(undefined4 *)(in_EAX + 0x6c) & 0x1f)) + -1;
          local_48[1] = local_48[1] + iVar9 * in_ECX[1];
        }
        local_48[2] = local_48[2] + iVar9 * in_ECX[2];
        local_48[3] = local_48[3] + (param_2 - 1) * in_ECX[3];
        iVar9 = *(int *)(in_EAX + 0x2c) + -1;
        local_58[0] = local_58[0] + iVar9 * *param_4;
        iVar10 = (*(int *)(in_EAX + 0x2c) >> ((byte)*(undefined4 *)(in_EAX + 0x74) & 0x1f)) + -1;
        local_58[1] = local_58[1] + param_4[1] * iVar10;
        local_58[2] = local_58[2] + iVar10 * param_4[2];
        local_58[3] = local_58[3] + iVar9 * param_4[3];
        local_e8 = (*(int *)(in_EAX + 0x28) - param_1) - param_2;
      }
      FUN_00724e34();
      FUN_00724e34();
      pcVar2 = *(code **)(in_EAX + 0x20);
      if (pcVar2 == (code *)0x0) {
        if ((int)param_5 < 1) {
          bVar43 = (int)param_6 < *(int *)(in_EAX + 0x2c);
        }
        else {
          bVar43 = true;
        }
        iVar9 = *(int *)(in_EAX + 0x8138);
        local_b4 = *(int *)(in_EAX + 0x2c);
        iVar10 = *(int *)(in_EAX + 0x50);
        uVar19 = *(uint *)(in_EAX + 0xd8c);
        iVar14 = *(int *)(in_EAX + 0xd58);
        iVar11 = *(int *)(in_EAX + 0xd5c);
        iVar28 = *(int *)(in_EAX + 0xd68);
        iVar27 = *(int *)(in_EAX + 0xd6c);
        local_20[0] = *(undefined4 *)(in_EAX + 0x91f4);
        local_24 = *(undefined4 *)(in_EAX + 0x91f8);
        local_28 = *(undefined4 *)(in_EAX + 0x91fc);
        local_2c = *(undefined4 *)(in_EAX + 0x9200);
        local_30 = *(undefined4 *)(in_EAX + 0x9204);
        local_34 = *(undefined4 *)(in_EAX + 0x9208);
        local_38 = *(undefined4 *)(in_EAX + 0x920c);
        uVar47 = *(undefined4 *)(in_EAX + 0x6c);
        iVar38 = FUN_01304e68(*(undefined4 *)(in_EAX + 0x54));
        if (iVar38 == 0) {
LAB_007277ff:
          uVar47 = 0x2d0;
          pcVar46 = "libswscale/swscale_internal.h";
          pcVar45 = "desc";
          goto LAB_00727701;
        }
        if (5 < *(int *)(iVar38 + 0x20) - 9U) {
          iVar38 = FUN_01304e68(*(undefined4 *)(in_EAX + 0x54));
          if (iVar38 != 0) {
            bVar44 = *(int *)(iVar38 + 0x20) == 0x10;
            goto LAB_007268d3;
          }
LAB_00727970:
          uVar47 = 0x2c2;
          pcVar46 = "libswscale/swscale_internal.h";
          pcVar45 = "desc";
          goto LAB_00727701;
        }
        bVar44 = true;
LAB_007268d3:
        local_84 = *(uint *)(in_EAX + 0xd88);
        local_f8 = *(int *)(in_EAX + 0xd30);
        local_100 = *(uint *)(in_EAX + 0xd34);
        iVar38 = *(int *)(in_EAX + 0x11c);
        iVar39 = *(int *)(in_EAX + 0x120);
        iVar3 = *(int *)(in_EAX + 0x118);
        iVar13 = *(int *)(in_EAX + 0x128);
        iVar17 = *(int *)(in_EAX + 0x124);
        iVar4 = *(int *)(in_EAX + 300);
        iVar5 = *(int *)(in_EAX + 0xd3c);
        iVar34 = *(int *)(in_EAX + 0x54);
        iVar12 = FUN_01304e68(iVar34);
        if (iVar12 == 0) {
          uVar47 = 0x362;
          pcVar46 = "libswscale/swscale_internal.h";
          pcVar45 = "desc";
          goto LAB_00727701;
        }
        if (((1 < *(byte *)(iVar12 + 4)) && ((*(byte *)(iVar12 + 8) & 0x10) == 0)) ||
           ((iVar34 == 0xb || ((iVar34 == 10 || (iVar34 == 9)))))) {
          local_48[3] = local_48[0];
          local_48[2] = local_48[0];
          local_48[1] = local_48[0];
          local_68[3] = local_68[0];
          local_68[2] = local_68[0];
          local_68[1] = local_68[0];
        }
        bVar15 = (byte)*(undefined4 *)(in_EAX + 0x78);
        local_68[1] = local_68[1] << (bVar15 & 0x1f);
        local_68[2] = local_68[2] << (bVar15 & 0x1f);
        if (((((local_78[0] & 0xf) != 0) || ((local_78[1] & 0xf) != 0)) ||
            ((local_78[2] & 0xf) != 0)) || ((local_78[3] & 0xf) != 0)) {
          iVar34 = *(int *)(in_EAX + 4);
          if (*(int *)(in_EAX + 4) == 0) {
            iVar34 = in_EAX;
          }
          if ((uVar19 & 0x1000) != 0) {
            FUN_01316510();
            iVar12 = *(int *)(iVar34 + 0x9264);
            *(undefined4 *)(iVar34 + 0x9264) = 1;
            FUN_01316524();
            if (iVar12 == 0) {
              FUN_012fba88(in_EAX,0x18,
                           "Warning: dstStride is not aligned!\n         ->cannot do aligned memory accesses anymore\n"
                          );
            }
          }
        }
        if ((((local_58[0] & 0xf) != 0) || ((local_58[1] & 0xf) != 0)) ||
           (((((local_58[2] & 0xf) != 0 ||
              (((local_48[0] & 0xf) != 0 || ((local_48[1] & 0xf) != 0)))) ||
             ((local_48[2] & 0xf) != 0)) ||
            (((((local_78[0] & 0xf) != 0 || ((local_78[1] & 0xf) != 0)) ||
              ((local_78[2] & 0xf) != 0)) ||
             ((((local_78[3] & 0xf) != 0 || ((local_68[0] & 0xf) != 0)) ||
              (((local_68[1] & 0xf) != 0 ||
               (((local_68[2] & 0xf) != 0 || ((local_68[3] & 0xf) != 0)))))))))))) {
          iVar34 = *(int *)(in_EAX + 4);
          if (*(int *)(in_EAX + 4) == 0) {
            iVar34 = in_EAX;
          }
          uVar32 = FUN_01315bf4();
          if (((uVar19 & 0x1000) != 0) && ((uVar32 & 0x10) != 0)) {
            FUN_01316510();
            iVar12 = *(int *)(iVar34 + 0x9264);
            *(undefined4 *)(iVar34 + 0x9264) = 1;
            FUN_01316524();
            if (iVar12 == 0) {
              FUN_012fba88(in_EAX,0x18,
                           "Warning: data is not aligned! This can lead to a speed loss\n");
            }
          }
        }
        if (bVar43 == false) {
          if (local_e8 == 0) {
            local_100 = 0xffffffff;
            local_f8 = -1;
            local_84 = 0;
          }
        }
        else {
          local_84 = param_5;
          local_b4 = local_d4;
          local_100 = 0xffffffff;
          local_f8 = -1;
        }
        local_f4._0_1_ = (byte)uVar47;
        iVar34 = (int)local_e8 >> ((byte)local_f4 & 0x1f);
        iVar12 = -((int)-param_2 >> ((byte)local_f4 & 0x1f));
        if (bVar44) {
          FUN_00747c48(in_EAX,local_20[0],local_24,local_28,local_2c,local_30,local_34,local_38,
                       *(undefined4 *)(in_EAX + 0x91b0));
          FUN_00743550(iVar13,local_48,local_68,*(undefined4 *)(in_EAX + 0x24),local_e8,param_2,
                       iVar34,iVar12,1);
          bVar15 = (byte)*(undefined4 *)(in_EAX + 0x74);
        }
        else {
          *(char **)(in_EAX + 0x91ac) = "@@@@@@@@";
          *(char **)(in_EAX + 0x91a8) = "@@@@@@@@";
          FUN_00747c48(in_EAX,local_20[0],local_24,local_28,local_2c,local_30,local_34,local_38,
                       *(undefined4 *)(in_EAX + 0x91b0));
          FUN_00743550(iVar13,local_48,local_68,*(undefined4 *)(in_EAX + 0x24),local_e8,param_2,
                       iVar34,iVar12,1);
          bVar15 = (byte)*(undefined4 *)(in_EAX + 0x74);
        }
        piVar1 = (int *)(iVar13 + -0xd0 + iVar17 * 0x68);
        FUN_00743550(iVar13 + (iVar17 + -1) * 0x68,local_58,local_78,
                     *(undefined4 *)(in_EAX + 0x8138),local_84,param_6,
                     (int)local_84 >> (bVar15 & 0x1f),-((int)-param_6 >> (bVar15 & 0x1f)),bVar43);
        if (local_e8 == 0) {
          piVar1[7] = local_f8 + 1;
          piVar1[0xc] = local_100 + 1;
          piVar1[0x11] = local_100 + 1;
          piVar1[0x16] = local_f8 + 1;
          piVar1[0x17] = 0;
          piVar1[0x12] = 0;
          piVar1[0xd] = 0;
          piVar1[8] = 0;
          *piVar1 = iVar9;
        }
        uVar19 = local_84;
        if ((int)local_84 < local_b4) {
          iVar20 = 1 - iVar28;
          iVar13 = 1 - iVar27;
          iVar17 = local_e8 + param_2;
          bVar8 = true;
          bVar43 = true;
          do {
            bVar15 = (byte)*(undefined4 *)(in_EAX + 0x74);
            uVar32 = (int)uVar19 >> (bVar15 & 0x1f);
            iVar40 = *(int *)(iVar14 + uVar19 * 4);
            iVar21 = iVar20;
            if (iVar20 < iVar40) {
              iVar21 = iVar40;
            }
            uVar29 = (1 << (bVar15 & 0x1f)) - 1U | uVar19;
            if ((int)uVar29 < *(int *)(in_EAX + 0x2c)) {
              iVar40 = uVar29 * 4;
            }
            else {
              iVar40 = *(int *)(in_EAX + 0x2c) * 4 + -4;
            }
            iVar31 = *(int *)(iVar11 + uVar32 * 4);
            if (iVar31 < iVar13) {
              iVar31 = iVar13;
            }
            iVar22 = *(int *)(in_EAX + 0x28);
            iVar40 = *(int *)(iVar14 + iVar40);
            if (iVar40 < iVar20) {
              iVar40 = iVar20;
            }
            iVar18 = iVar40 + iVar28;
            if (iVar22 < iVar40 + iVar28) {
              iVar18 = iVar22;
            }
            iVar40 = *(int *)(in_EAX + 0x34);
            if (local_f8 < iVar21) {
              if (iVar21 + -1 == local_f8) {
                bVar43 = false;
              }
              else {
                piVar1[7] = iVar21;
                piVar1[0x16] = iVar21;
                piVar1[0x17] = 0;
                piVar1[8] = 0;
                bVar43 = true;
              }
            }
            if ((int)local_100 < iVar31) {
              if (iVar31 - 1U == local_100) {
                bVar8 = false;
              }
              else {
                piVar1[0xc] = iVar31;
                piVar1[0x11] = iVar31;
                piVar1[0x12] = 0;
                piVar1[0xd] = 0;
                bVar8 = true;
              }
            }
            if (iVar17 < iVar18) {
LAB_0072716c:
              local_100 = iVar12 + -1 + iVar34;
              bVar7 = false;
              local_f8 = iVar17;
            }
            else {
              iVar18 = iVar31 + iVar27;
              if (iVar40 < iVar18) {
                iVar18 = iVar40;
              }
              local_100 = iVar18 - 1;
              if (-(-iVar17 >> ((byte)*(undefined4 *)(in_EAX + 0x6c) & 0x1f)) <= (int)local_100)
              goto LAB_0072716c;
              local_f8 = iVar21 + iVar28;
              if (iVar22 < iVar21 + iVar28) {
                local_f8 = iVar22;
              }
              bVar7 = true;
            }
            local_f8 = local_f8 + -1;
            if (piVar1[6] <= local_f8 - iVar21) {
              uVar47 = 0x1b6;
              pcVar46 = "libswscale/swscale.c";
              pcVar45 = "(lastLumSrcY - firstLumSrcY + 1) <= hout_slice->plane[0].available_lines";
              goto LAB_00727701;
            }
            if (piVar1[0xb] <= (int)(local_100 - iVar31)) {
              uVar47 = 0x1b7;
              pcVar46 = "libswscale/swscale.c";
              pcVar45 = "(lastChrSrcY - firstChrSrcY + 1) <= hout_slice->plane[1].available_lines";
              goto LAB_00727701;
            }
            iVar40 = piVar1[8] + piVar1[7];
            if ((local_f8 < iVar40) || (bVar43)) {
              iVar21 = local_f8;
              local_d4 = iVar40;
            }
            else {
              local_d4 = iVar21;
              if (iVar21 < iVar40) {
                local_d4 = iVar40;
              }
              iVar21 = iVar21 + piVar1[6];
              if (iVar17 < iVar21) {
                iVar21 = iVar17 + -1;
              }
              else {
                iVar21 = iVar21 + -1;
              }
            }
            iVar22 = piVar1[0xd] + piVar1[0xc];
            local_d0 = iVar22;
            if ((int)local_100 < iVar22) {
              local_e4 = local_100;
            }
            else if (bVar8) {
              local_e4 = local_100;
            }
            else {
              local_d0 = iVar31;
              if (iVar31 < iVar22) {
                local_d0 = iVar22;
              }
              uVar29 = ~(-iVar17 >> ((byte)*(undefined4 *)(in_EAX + 0x6c) & 0x1f));
              local_e4 = iVar31 + -1 + piVar1[0xb];
              if ((int)uVar29 < (int)local_e4) {
                local_e4 = uVar29;
              }
            }
            FUN_007434cc(piVar1,iVar21,local_e4);
            if ((iVar40 <= local_f8) && (0 < iVar38)) {
              iVar31 = 0;
              iVar40 = iVar4;
              do {
                (**(code **)(iVar40 + 0x10))(in_EAX,iVar40,local_d4,(iVar21 + 1) - local_d4);
                iVar31 = iVar31 + 1;
                iVar40 = iVar40 + 0x14;
              } while (iVar31 < iVar38);
            }
            if ((iVar22 <= (int)local_100) && (iVar38 < iVar39)) {
              iVar40 = iVar38;
              iVar21 = iVar4 + iVar38 * 0x14;
              do {
                (**(code **)(iVar21 + 0x10))(in_EAX,iVar21,local_d0,(local_e4 + 1) - local_d0);
                iVar40 = iVar40 + 1;
                iVar21 = iVar21 + 0x14;
              } while (iVar40 < iVar39);
            }
            if (!bVar7) break;
            FUN_0074b350(in_EAX,uVar19);
            if (bVar44) {
              *(undefined **)(in_EAX + 0x91a8) = &DAT_01de1720 + (uVar32 & 7) * 8;
              *(undefined **)(in_EAX + 0x91ac) = &DAT_01de1720 + (uVar19 & 7) * 8;
            }
            if (*(int *)(in_EAX + 0x2c) + -2 <= (int)uVar19) {
              FUN_01a10264(in_EAX,local_20,&local_24,&local_28,&local_2c,&local_30,&local_34,
                           &local_38);
              FUN_00747c48(in_EAX,local_20[0],local_24,local_28,local_2c,local_30,local_34,local_38,
                           0);
            }
            if (iVar39 < iVar3) {
              iVar40 = iVar4 + iVar39 * 0x14;
              iVar21 = iVar39;
              do {
                (**(code **)(iVar40 + 0x10))(in_EAX,iVar40,uVar19,1);
                iVar21 = iVar21 + 1;
                iVar40 = iVar40 + 0x14;
              } while (iVar21 < iVar3);
            }
            uVar19 = uVar19 + 1;
          } while ((int)uVar19 < local_b4);
        }
        iVar14 = FUN_01304e68(iVar10);
        if (iVar14 == 0) {
          uVar47 = 0x36b;
          pcVar46 = "libswscale/swscale_internal.h";
          pcVar45 = "desc";
          goto LAB_00727701;
        }
        if ((1 < *(byte *)(iVar14 + 4)) && ((*(byte *)(iVar14 + 8) & 0x10) != 0)) {
          iVar14 = FUN_01304e68(iVar10);
          if (iVar14 == 0) goto LAB_007276e9;
          if (((iVar10 == 0xb) || ((*(byte *)(iVar14 + 8) & 0x80) != 0)) && (iVar5 == 0)) {
            iVar14 = FUN_01304e68(iVar10);
            if (iVar14 == 0) goto LAB_00727970;
            iVar28 = local_84 - param_5;
            iVar11 = uVar19 - local_84;
            if (*(int *)(iVar14 + 0x20) == 0x10) {
LAB_00727559:
              iVar14 = FUN_01304e68(iVar10);
              iVar10 = FUN_01304e68(iVar10);
              if (iVar10 == 0) {
LAB_007277e2:
                uVar47 = 0x2d7;
                pcVar46 = "libswscale/swscale_internal.h";
                pcVar45 = "desc";
                goto LAB_00727701;
              }
              uVar32 = *(uint *)(iVar10 + 8);
              iVar10 = local_78[3] * iVar28 + local_58[3];
              uVar16 = (ushort)(0xffff >> (0x10U - (char)*(undefined4 *)(iVar14 + 0x5c) & 0x1f));
              for (local_108 = 0; (int)local_108 < iVar11; local_108 = local_108 + 1) {
                if ((uVar32 & 1) == 0) {
                  iVar14 = 0;
                  if (0 < iVar9) {
                    do {
                      *(ushort *)(iVar10 + iVar14 * 2) = uVar16;
                      iVar14 = iVar14 + 1;
                    } while (iVar14 != iVar9);
                  }
                }
                else if (0 < iVar9) {
                  iVar14 = 0;
                  do {
                    *(ushort *)(iVar10 + iVar14 * 2) = uVar16 << 8 | uVar16 >> 8;
                    iVar14 = iVar14 + 1;
                  } while (iVar14 != iVar9);
                }
                iVar10 = iVar10 + local_78[3];
              }
            }
            else {
              iVar14 = FUN_01304e68(iVar10);
              if (iVar14 == 0) goto LAB_007277ff;
              if (*(int *)(iVar14 + 0x20) - 9U < 6) goto LAB_00727559;
              iVar14 = FUN_01304e68(iVar10);
              if (iVar14 == 0) {
                uVar47 = 0x2c9;
                pcVar46 = "libswscale/swscale_internal.h";
                pcVar45 = "desc";
                goto LAB_00727701;
              }
              if (*(int *)(iVar14 + 0x20) == 0x20) {
                iVar14 = FUN_01304e68(iVar10);
                uVar32 = *(uint *)(iVar14 + 8);
                iVar10 = FUN_01304e68(iVar10);
                if (iVar10 == 0) goto LAB_007277e2;
                uVar29 = *(uint *)(iVar10 + 8);
                iVar10 = local_78[3] * iVar28 + local_58[3];
                uVar42 = 0x3f800000;
                if ((uVar32 & 0x200) == 0) {
                  uVar42 = 0xffffffff >> (0x20U - (char)*(undefined4 *)(iVar14 + 0x5c) & 0x1f);
                }
                for (iVar14 = 0; iVar14 < iVar11; iVar14 = iVar14 + 1) {
                  iVar28 = 0;
                  if ((uVar29 & 1) == 0) {
                    for (iVar28 = 0; iVar28 < iVar9; iVar28 = iVar28 + 1) {
                      *(uint *)(iVar10 + iVar28 * 4) = uVar42;
                    }
                  }
                  else {
                    for (; iVar28 < iVar9; iVar28 = iVar28 + 1) {
                      uVar16 = (ushort)(uVar42 >> 0x10);
                      *(uint *)(iVar10 + iVar28 * 4) =
                           CONCAT22((ushort)uVar42 << 8 | (ushort)uVar42 >> 8,
                                    uVar16 << 8 | uVar16 >> 8);
                    }
                  }
                  iVar10 = iVar10 + local_78[3];
                }
              }
              else {
                puVar23 = (undefined1 *)(local_78[3] * iVar28 + local_58[3]);
                for (iVar10 = 0; iVar10 < iVar11; iVar10 = iVar10 + 1) {
                  puVar41 = puVar23;
                  for (iVar14 = iVar9; iVar14 != 0; iVar14 = iVar14 + -1) {
                    *puVar41 = 0xff;
                    puVar41 = puVar41 + 1;
                  }
                  puVar23 = puVar23 + local_78[3];
                }
              }
            }
          }
        }
        FUN_01315bf4();
        FUN_01315bf4();
        *(uint *)(in_EAX + 0xd88) = uVar19;
        *(int *)(in_EAX + 0xd30) = local_f8;
        *(uint *)(in_EAX + 0xd34) = local_100;
        local_f0 = uVar19 - local_84;
      }
      else if (bVar6) {
        if (local_e8 != 0) {
          uVar47 = 0x400;
          pcVar46 = "libswscale/swscale.c";
          pcVar45 = "offset == 0";
          goto LAB_00727701;
        }
        if ((local_48[0] != 0) &&
           (local_48[0] = local_48[0] + param_5 * local_68[0], local_48[1] != 0)) {
          iVar9 = *(int *)(in_EAX + 0x54);
          if ((0xe < iVar9 - 8U) || (*(int *)(&DAT_01de1780 + (iVar9 - 8U) * 4) == 0)) {
            bVar15 = (byte)*(undefined4 *)(in_EAX + 0x6c);
            local_48[1] = local_48[1] + ((int)param_5 >> (bVar15 & 0x1f)) * local_68[1];
            if ((local_48[2] != 0) &&
               (((0xe < iVar9 - 8U || (*(int *)(&DAT_01de1780 + (iVar9 - 8U) * 4) == 0)) &&
                ((local_48[2] = local_48[2] + local_68[2] * ((int)param_5 >> (bVar15 & 0x1f)),
                 local_48[3] != 0 &&
                 ((0xe < iVar9 - 8U || (*(int *)(&DAT_01de1780 + (iVar9 - 8U) * 4) == 0)))))))) {
              local_48[3] = local_48[3] + param_5 * local_68[3];
            }
          }
        }
        if ((local_58[0] != 0) &&
           (local_58[0] = local_58[0] - param_5 * local_78[0], local_58[1] != 0)) {
          iVar9 = *(int *)(in_EAX + 0x50);
          if ((0xe < iVar9 - 8U) || (*(int *)(&DAT_01de1780 + (iVar9 - 8U) * 4) == 0)) {
            bVar15 = (byte)*(undefined4 *)(in_EAX + 0x74);
            local_58[1] = local_58[1] - ((int)param_5 >> (bVar15 & 0x1f)) * local_78[1];
            if ((local_58[2] != 0) &&
               ((((0xe < iVar9 - 8U || (*(int *)(&DAT_01de1780 + (iVar9 - 8U) * 4) == 0)) &&
                 (local_58[2] = local_58[2] - local_78[2] * ((int)param_5 >> (bVar15 & 0x1f)),
                 local_58[3] != 0)) &&
                ((0xe < iVar9 - 8U || (*(int *)(&DAT_01de1780 + (iVar9 - 8U) * 4) == 0)))))) {
              local_58[3] = local_58[3] - param_5 * local_78[3];
            }
          }
        }
        local_f0 = (*pcVar2)(in_EAX,local_48,local_68,param_5,param_6,local_58,local_78);
        local_58[0] = local_58[0] + param_5 * local_78[0];
      }
      else {
        local_f0 = (*pcVar2)(in_EAX,local_48,local_68,local_e8,param_2,local_58,local_78);
      }
      uVar19 = local_78[0];
      if ((*(int *)(in_EAX + 0x60b0) != 0) &&
         (((*(int *)(in_EAX + 0x60ac) == 0 || (*(int *)(in_EAX + 0x24) != *(int *)(in_EAX + 0x8138))
           ) || (*(int *)(in_EAX + 0x28) != *(int *)(in_EAX + 0x2c))))) {
        if (bVar6) {
          uVar32 = local_58[0];
        }
        else {
          iVar9 = *(int *)(in_EAX + 0xd88);
          if (*(int *)(in_EAX + 0xd88) == 0) {
            iVar9 = local_cc;
          }
          if (iVar9 < local_f0) {
            uVar47 = 0x421;
            pcVar46 = "libswscale/swscale.c";
            pcVar45 = "dstY >= ret";
            goto LAB_00727701;
          }
          if (local_f0 < 0) {
            uVar47 = 0x422;
            pcVar46 = "libswscale/swscale.c";
            pcVar45 = "ret >= 0";
            goto LAB_00727701;
          }
          if (*(int *)(in_EAX + 0x2c) < iVar9) {
            uVar47 = 0x423;
            pcVar46 = "libswscale/swscale.c";
            pcVar45 = "c->dstH >= dstY";
            goto LAB_00727701;
          }
          uVar32 = (iVar9 - local_f0) * local_78[0] + local_58[0];
        }
        iVar9 = FUN_01304e68(*(undefined4 *)(in_EAX + 0x50));
        if (0 < local_f0) {
          iVar10 = (int)uVar19 / 2;
          local_f4 = 0;
          do {
            if (2 < iVar10) {
              iVar11 = 2;
              iVar14 = 0;
              do {
                while( true ) {
                  uVar19 = *(uint *)(iVar9 + 8) & 1;
                  if (uVar19 == 0) {
                    uVar26 = *(ushort *)(uVar32 + iVar14 * 2);
                    uVar35 = *(ushort *)(uVar32 + iVar11);
                    uVar16 = *(ushort *)(uVar32 + 2 + iVar11);
                  }
                  else {
                    uVar16 = *(ushort *)(uVar32 + iVar14 * 2);
                    uVar26 = uVar16 << 8 | uVar16 >> 8;
                    uVar35 = *(ushort *)(uVar32 + iVar11) << 8 | *(ushort *)(uVar32 + iVar11) >> 8;
                    uVar16 = *(ushort *)(uVar32 + 2 + iVar11);
                    uVar16 = uVar16 << 8 | uVar16 >> 8;
                  }
                  local_10c = (uint)uVar16;
                  iVar28 = *(int *)(in_EAX + 0x91c0);
                  iVar27 = (int)*(short *)(iVar28 + ((int)(uint)uVar26 >> 4) * 2);
                  iVar38 = (int)*(short *)(iVar28 + ((int)(uint)uVar35 >> 4) * 2);
                  iVar28 = (int)*(short *)(iVar28 + ((int)local_10c >> 4) * 2);
                  local_108 = *(short *)(in_EAX + 0x91de) * iVar38 +
                              *(short *)(in_EAX + 0x91dc) * iVar27 +
                              *(short *)(in_EAX + 0x91e0) * iVar28 >> 0xc;
                  uVar29 = *(short *)(in_EAX + 0x91e8) * iVar28 +
                           *(short *)(in_EAX + 0x91e4) * iVar27 +
                           *(short *)(in_EAX + 0x91e6) * iVar38 >> 0xc;
                  local_10c = *(short *)(in_EAX + 0x91ee) * iVar38 +
                              *(short *)(in_EAX + 0x91ec) * iVar27 +
                              *(short *)(in_EAX + 0x91f0) * iVar28 >> 0xc;
                  if ((local_108 & 0xfffff000) != 0) {
                    local_108 = (int)~local_108 >> 0x1f & 0xfff;
                  }
                  if ((uVar29 & 0xfffff000) != 0) {
                    uVar29 = (int)~uVar29 >> 0x1f & 0xfff;
                  }
                  if ((local_10c & 0xfffff000) != 0) {
                    local_10c = (int)~local_10c >> 0x1f & 0xfff;
                  }
                  if (uVar19 == 0) break;
                  uVar16 = *(ushort *)(*(int *)(in_EAX + 0x91bc) + local_108 * 2);
                  *(ushort *)(uVar32 + iVar14 * 2) = uVar16 << 0xc | (uVar16 & 0xfff) >> 4;
                  uVar16 = *(ushort *)(*(int *)(in_EAX + 0x91bc) + uVar29 * 2);
                  *(ushort *)(uVar32 + iVar11) = uVar16 << 0xc | (uVar16 & 0xfff) >> 4;
                  uVar16 = *(ushort *)(*(int *)(in_EAX + 0x91bc) + local_10c * 2);
                  *(ushort *)(uVar32 + 2 + iVar11) = uVar16 << 0xc | (uVar16 & 0xfff) >> 4;
                  iVar11 = iVar11 + 6;
                  iVar28 = iVar14 + 5;
                  iVar14 = iVar14 + 3;
                  if (iVar10 <= iVar28) goto LAB_00726001;
                }
                *(short *)(uVar32 + iVar14 * 2) =
                     *(short *)(*(int *)(in_EAX + 0x91bc) + local_108 * 2) << 4;
                *(short *)(uVar32 + iVar11) =
                     *(short *)(*(int *)(in_EAX + 0x91bc) + uVar29 * 2) << 4;
                *(short *)(uVar32 + 2 + iVar11) =
                     *(short *)(*(int *)(in_EAX + 0x91bc) + local_10c * 2) << 4;
                iVar11 = iVar11 + 6;
                iVar28 = iVar14 + 5;
                iVar14 = iVar14 + 3;
              } while (iVar28 < iVar10);
            }
LAB_00726001:
            local_f4 = local_f4 + 1;
            if (local_f4 == local_f0) break;
            uVar32 = uVar32 + iVar10 * 2;
          } while( true );
        }
      }
      if ((local_e8 + param_2 != *(int *)(in_EAX + 0x28)) && (!bVar6)) {
        return local_f0;
      }
      *(undefined4 *)(in_EAX + 0x7c) = 0;
      return local_f0;
    }
  }
  uVar47 = 0x335;
  pcVar46 = "libswscale/swscale_internal.h";
  pcVar45 = "desc";
LAB_00727701:
  FUN_012fba88(0,0,"Assertion %s failed at %s:%d\n",pcVar45,pcVar46,uVar47);
                    /* WARNING: Subroutine does not return */
  abort();
}


