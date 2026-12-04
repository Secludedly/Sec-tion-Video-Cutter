/* FUN_004cc920 @ 004cc920  depth=1 */

/* WARNING: Removing unreachable block (ram,0x004cd7a5) */

void FUN_004cc920(int param_1,uint param_2,int param_3,int param_4,uint *param_5,int *param_6)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  size_t sVar11;
  byte bVar12;
  size_t sVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  int *piVar19;
  undefined1 *puVar20;
  ushort *puVar21;
  bool bVar22;
  bool bVar23;
  uint local_1ec;
  byte *local_1e4;
  int local_1e0;
  size_t local_1d4;
  byte *local_1cc;
  uint local_1c4;
  int local_1c0;
  byte local_1a7;
  byte local_1a6;
  byte local_1a5;
  byte local_dc;
  byte local_db;
  byte local_da;
  byte local_d9;
  byte local_d8;
  byte local_d7;
  int *local_20 [4];
  
  FUN_0055afa4(*(undefined4 *)(param_1 + 0x40));
  iVar14 = *(int *)(param_1 + 0x40);
  uVar7 = *(uint *)(iVar14 + 0x30);
  iVar2 = *(int *)(iVar14 + 0x34);
  if ((iVar2 < param_3) ||
     (((iVar2 <= param_3 && (uVar7 <= param_2)) ||
      (uVar5 = *(uint *)(iVar14 + 0x28) - uVar7,
      (int)((-(uint)(*(uint *)(iVar14 + 0x28) < uVar7) - iVar2) + param_3 +
           (uint)CARRY4(uVar5,param_2)) < 0)))) {
    FUN_00559924(iVar14,param_2,param_3);
    iVar14 = *(int *)(param_1 + 0x40);
  }
  else {
    *(uint *)(iVar14 + 0x24) = uVar5 + param_2;
  }
  *param_5 = 0xffffffff;
  param_5[1] = 0xffffffff;
  *param_6 = -1;
  DAT_0214ad80 = 0;
  DAT_01a94630 = 0xffffffff;
  piVar3 = *(int **)(param_1 + 0xc8c);
  iVar2 = iVar14 + 0x60;
LAB_004cc9ec:
  local_20[0] = (int *)0x0;
  iVar17 = *piVar3;
  if (*(int *)(iVar14 + 0x48) != 0) goto LAB_004ccbad;
  FUN_0053cca8(7,8,"TS_SYNC \n");
  do {
    while (uVar7 = *(uint *)(iVar14 + 0x24), uVar7 < *(uint *)(iVar14 + 0x28)) {
      bVar12 = *(byte *)(iVar14 + 0x60 + uVar7);
      uVar7 = uVar7 + 1;
      *(uint *)(iVar14 + 0x24) = uVar7;
joined_r0x004cca38:
      uVar5 = (uint)bVar12;
      if (uVar5 == 0x47) goto LAB_004cca70;
      if (*(int *)(iVar14 + 0x48) != 0) goto LAB_004ccb88;
    }
    iVar6 = FUN_00559884(iVar14);
    if (iVar6 != 0) {
      bVar12 = *(byte *)(iVar14 + 0x60 + *(int *)(iVar14 + 0x24));
      uVar7 = *(int *)(iVar14 + 0x24) + 1;
      *(uint *)(iVar14 + 0x24) = uVar7;
      goto joined_r0x004cca38;
    }
    uVar5 = 0xffffff00;
  } while (*(int *)(iVar14 + 0x48) == 0);
LAB_004ccb88:
  if (uVar5 != 0x47) {
    FUN_0053cca8(7,4,"TS_PARSE: COULDN\'T SYNC\n");
    goto LAB_004ccbad;
  }
  uVar7 = *(uint *)(iVar14 + 0x24);
LAB_004cca70:
  uVar5 = *(uint *)(iVar14 + 0x28);
  uVar15 = *(int *)(iVar14 + 0x30) - 1;
  uVar16 = uVar15 - uVar5;
  DAT_0214ad68 = uVar16 + uVar7;
  DAT_0214ad6c = ((*(int *)(iVar14 + 0x34) + -1 + (uint)(*(int *)(iVar14 + 0x30) != 0)) -
                 (uint)(uVar15 < uVar5)) + (uint)CARRY4(uVar16,uVar7);
  local_1cc = &local_1a7;
  local_1c4 = 3;
LAB_004ccb22:
  uVar15 = uVar5 - uVar7;
  if (uVar15 != 0) {
    if (uVar5 < uVar7) goto LAB_004ccb46;
LAB_004ccae0:
    if ((int)local_1c4 < (int)uVar15) {
      uVar15 = local_1c4;
    }
    pbVar18 = (byte *)(iVar2 + uVar7);
    for (iVar6 = uVar15; iVar6 != 0; iVar6 = iVar6 + -1) {
      *local_1cc = *pbVar18;
      pbVar18 = pbVar18 + 1;
      local_1cc = local_1cc + 1;
    }
    uVar7 = uVar7 + uVar15;
    *(uint *)(iVar14 + 0x24) = uVar7;
    local_1c4 = local_1c4 - uVar15;
    if ((int)local_1c4 < 1) goto LAB_004ccbe8;
    uVar5 = *(uint *)(iVar14 + 0x28);
    goto LAB_004ccb22;
  }
  iVar6 = FUN_00559884(iVar14);
  if (iVar6 != 0) {
    uVar7 = *(uint *)(iVar14 + 0x24);
    uVar15 = *(uint *)(iVar14 + 0x28) - uVar7;
    if (*(uint *)(iVar14 + 0x28) < uVar7) {
LAB_004ccb46:
      FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
      uVar7 = *(uint *)(iVar14 + 0x24);
    }
    goto LAB_004ccae0;
  }
  if (local_1c4 != 0) goto LAB_004ccbad;
LAB_004ccbe8:
  bVar12 = local_1a7;
  local_1ec = (uint)local_1a7;
  uVar7 = (local_1ec & 0x1f) << 8 | (uint)local_1a6;
  local_1cc = (byte *)piVar3[uVar7 + 1];
  if (local_1cc == (undefined1 *)0x0) {
    local_1cc = malloc(0x50);
    if (local_1cc == (undefined1 *)0x0) goto LAB_004cc9ec;
    puVar8 = local_1cc;
    for (iVar6 = 0x50; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    *(uint *)(local_1cc + 0x28) = uVar7;
    *(undefined4 *)(local_1cc + 0x30) = 0xffffffff;
    *(undefined4 *)(local_1cc + 0xc) = 0xffffffff;
    *(undefined4 *)(local_1cc + 0x10) = 0xffffffff;
    piVar3[uVar7 + 1] = (int)local_1cc;
  }
  uVar5 = iVar17 - 0xbc;
  *(uint *)(local_1cc + 0x30) = local_1a5 & 0xf;
  if ((char)bVar12 < '\0') {
    if (piVar3[0x8019] != 0) goto LAB_004ccc5b;
    uVar7 = iVar17 - 5;
    iVar6 = (int)uVar7 >> 0x1f;
    if (-1 < iVar6) {
      if ((-1 < (int)uVar7) && (uVar7 < 0x1001)) {
        if (uVar7 != 0) {
LAB_004ccf34:
          local_1c4 = *(int *)(iVar14 + 0x24);
          local_1cc = *(byte **)(iVar14 + 0x28);
          do {
            uVar5 = (int)local_1cc - local_1c4;
            if (uVar5 == 0) goto LAB_004ccfa8;
            while( true ) {
              iVar17 = (int)uVar5 >> 0x1f;
              if ((iVar6 <= iVar17) && ((iVar6 < iVar17 || (uVar7 < uVar5)))) {
                iVar17 = (int)uVar7 >> 0x1f;
                uVar5 = uVar7;
              }
              local_1c4 = local_1c4 + uVar5;
              *(uint *)(iVar14 + 0x24) = local_1c4;
              bVar22 = uVar7 < uVar5;
              uVar7 = uVar7 - uVar5;
              iVar6 = (iVar6 - iVar17) - (uint)bVar22;
              if (0 < iVar6) break;
              if ((iVar6 < 0) || (uVar7 == 0)) goto LAB_004cc9ec;
              uVar5 = (int)local_1cc - local_1c4;
              if (uVar5 == 0) {
LAB_004ccfa8:
                iVar17 = FUN_00559884(iVar14);
                if (iVar17 == 0) goto LAB_004cc9ec;
                local_1c4 = *(int *)(iVar14 + 0x24);
                local_1cc = *(byte **)(iVar14 + 0x28);
                uVar5 = (int)local_1cc - local_1c4;
              }
            }
          } while( true );
        }
        goto LAB_004cc9ec;
      }
      if ((*(byte *)(iVar14 + 0x1c) & 4) == 0) goto LAB_004ccf34;
    }
  }
  else {
    local_1ec = local_1ec & 0x40;
    if ((bVar12 & 0x40) != 0) {
      *(undefined4 *)(local_1cc + 0x34) = 1;
LAB_004ccc76:
      if ((uVar7 - 2 < 0xe) || (uVar7 == 0x1fff)) goto LAB_004ccdb8;
      if ((local_1a5 >> 4 & 1) == 0) {
        uVar7 = iVar17 - 5;
        iVar17 = (int)uVar7 >> 0x1f;
        if (-1 < iVar17) {
          if ((-1 < (int)uVar7) && (uVar7 < 0x1001)) {
            if (uVar7 != 0) {
LAB_004cd12e:
              local_1c4 = *(int *)(iVar14 + 0x24);
              local_1cc = *(byte **)(iVar14 + 0x28);
              do {
                uVar5 = (int)local_1cc - local_1c4;
                if (uVar5 == 0) goto LAB_004cd1a0;
                while( true ) {
                  iVar6 = (int)uVar5 >> 0x1f;
                  if ((iVar17 <= iVar6) && ((iVar17 < iVar6 || (uVar7 < uVar5)))) {
                    iVar6 = (int)uVar7 >> 0x1f;
                    uVar5 = uVar7;
                  }
                  local_1c4 = local_1c4 + uVar5;
                  *(uint *)(iVar14 + 0x24) = local_1c4;
                  bVar22 = uVar7 < uVar5;
                  uVar7 = uVar7 - uVar5;
                  iVar17 = (iVar17 - iVar6) - (uint)bVar22;
                  if (0 < iVar17) break;
                  if ((iVar17 < 0) || (uVar7 == 0)) goto LAB_004cc9ec;
                  uVar5 = (int)local_1cc - local_1c4;
                  if (uVar5 == 0) {
LAB_004cd1a0:
                    iVar6 = FUN_00559884(iVar14);
                    if (iVar6 == 0) goto LAB_004cc9ec;
                    local_1c4 = *(int *)(iVar14 + 0x24);
                    local_1cc = *(byte **)(iVar14 + 0x28);
                    uVar5 = (int)local_1cc - local_1c4;
                  }
                }
              } while( true );
            }
            goto LAB_004cc9ec;
          }
          if ((*(byte *)(iVar14 + 0x1c) & 4) == 0) goto LAB_004cd12e;
        }
      }
      else {
        if ((local_1a5 >> 4 & 3) == 1) {
          local_1d4 = 0xb8;
LAB_004cd1d6:
          FUN_004be43c(local_20);
          piVar4 = local_20[0];
          if (local_20[0] == (int *)0x0) goto LAB_004cd2f1;
          FUN_0053cca8(7,7,"MP4_dec: %p, pid: %d\n",local_20[0],*(undefined4 *)(local_1cc + 0x28));
          uVar15 = (uint)*(ushort *)(piVar4 + 0x4002);
          if (*(int *)(local_1cc + 0x44) < (int)uVar15) {
            puVar8 = realloc(*(void **)(local_1cc + 0x40),uVar15);
            if (puVar8 != (undefined1 *)0x0) {
              *(undefined1 **)(local_1cc + 0x40) = puVar8;
              uVar15 = (uint)*(ushort *)(piVar4 + 0x4002);
              *(uint *)(local_1cc + 0x44) = uVar15;
              goto LAB_004cd250;
            }
          }
          else {
            puVar8 = *(undefined1 **)(local_1cc + 0x40);
LAB_004cd250:
            piVar19 = piVar4 + 2;
            for (; uVar15 != 0; uVar15 = uVar15 - 1) {
              *puVar8 = (char)*piVar19;
              piVar19 = (int *)((int)piVar19 + 1);
              puVar8 = puVar8 + 1;
            }
            uVar1 = *(ushort *)(piVar4 + 0x4002);
            *(uint *)(local_1cc + 0x48) = (uint)uVar1;
            FUN_0053cca8(7,6,"EXTRADATA: %p, alloc=%d, len=%d\n",*(undefined4 *)(local_1cc + 0x40),
                         *(undefined4 *)(local_1cc + 0x44),(uint)uVar1);
          }
          iVar17 = *local_20[0];
          if (iVar17 < 0x10000006) {
            if ((iVar17 < 0x10000004) && (1 < iVar17 + 0xefffffffU)) goto LAB_004cd2bf;
LAB_004cd44c:
            *(undefined4 *)(local_1cc + 0xc) = 0xd000000;
            *(int *)(local_1cc + 0x10) = iVar17;
            piVar3[0x8001] = uVar7;
LAB_004cd46e:
            iVar17 = *(int *)(local_1cc + 0x10);
            if (iVar17 < 0x10000006) {
              if ((iVar17 < 0x10000004) && (1 < iVar17 + 0xefffffffU)) goto LAB_004cd935;
            }
            else if (iVar17 != 0x31637661) {
              if (iVar17 < 0x31637662) {
                if (iVar17 != 0x31435657) goto LAB_004cd935;
              }
              else if ((iVar17 != 0x43564548) && (iVar17 != 0x63617264)) {
LAB_004cd935:
                iVar17 = (int)local_1d4 >> 0x1f;
                local_1c4 = *(int *)(iVar14 + 0x24);
                local_1cc = *(byte **)(iVar14 + 0x28);
                do {
                  uVar7 = (int)local_1cc - local_1c4;
                  if (uVar7 == 0) {
                    iVar6 = FUN_00559884(iVar14);
                    if (iVar6 == 0) goto LAB_004cd99f;
                    local_1c4 = *(int *)(iVar14 + 0x24);
                    local_1cc = *(byte **)(iVar14 + 0x28);
                    uVar7 = (int)local_1cc - local_1c4;
                  }
                  iVar6 = (int)uVar7 >> 0x1f;
                  if ((iVar17 <= iVar6) && ((iVar17 < iVar6 || (local_1d4 < uVar7)))) {
                    iVar6 = (int)local_1d4 >> 0x1f;
                    uVar7 = local_1d4;
                  }
                  local_1c4 = local_1c4 + uVar7;
                  *(uint *)(iVar14 + 0x24) = local_1c4;
                  bVar22 = local_1d4 < uVar7;
                  local_1d4 = local_1d4 - uVar7;
                  iVar17 = (iVar17 - iVar6) - (uint)bVar22;
                  if ((iVar17 < 1) && ((iVar17 < 0 || (local_1d4 == 0)))) goto LAB_004cd99f;
                } while( true );
              }
            }
          }
          else {
            if (iVar17 == 0x31637661) goto LAB_004cd44c;
            if (0x31637661 < iVar17) {
              if ((iVar17 != 0x43564548) && (iVar17 != 0x63617264)) goto LAB_004cd2bf;
              goto LAB_004cd44c;
            }
            if (iVar17 == 0x31435657) goto LAB_004cd44c;
LAB_004cd2bf:
            if (iVar17 == 0x10001) goto LAB_004cd44c;
            if (iVar17 < 0x10002) {
              if ((iVar17 == 0x50) || ((0x4f < iVar17 && (iVar17 - 0x2000U < 2))))
              goto LAB_004cd44c;
            }
            else if ((iVar17 == 0x44485254) || ((iVar17 == 0x4c34504d || (iVar17 == 0x4134504d))))
            goto LAB_004cd44c;
LAB_004cd2f1:
            iVar17 = *(int *)(local_1cc + 0xc);
            piVar3[0x8001] = uVar7;
            if (0x10000005 < iVar17) {
              if (iVar17 == 0x31637661) goto LAB_004cd336;
              if (iVar17 < 0x31637662) {
                if (iVar17 != 0x31435657) goto LAB_004cd92a;
                goto LAB_004cd336;
              }
              if ((iVar17 == 0x43564548) || (iVar17 == 0x63617264)) goto LAB_004cd336;
LAB_004cd92a:
              if (iVar17 != 0xd000000) goto LAB_004cd935;
              goto LAB_004cd46e;
            }
            if ((iVar17 < 0x10000004) && (1 < iVar17 + 0xefffffffU)) goto LAB_004cd92a;
          }
LAB_004cd336:
          uVar7 = *(uint *)(iVar14 + 0x24) + *(uint *)(iVar14 + 0x30);
          local_1e4 = (byte *)(uVar7 - *(uint *)(iVar14 + 0x28));
          local_1e0 = (*(int *)(iVar14 + 0x34) +
                      (uint)CARRY4(*(uint *)(iVar14 + 0x24),*(uint *)(iVar14 + 0x30))) -
                      (uint)(uVar7 < *(uint *)(iVar14 + 0x28));
          puVar8 = malloc(local_1d4);
          uVar7 = *(uint *)(iVar14 + 0x24);
          local_1c4 = local_1d4;
          local_1cc = puVar8;
          do {
            sVar13 = *(uint *)(iVar14 + 0x28) - uVar7;
            if (sVar13 == 0) {
              iVar17 = FUN_00559884(iVar14);
              if (iVar17 == 0) {
                local_1d4 = local_1d4 - local_1c4;
                break;
              }
              uVar7 = *(uint *)(iVar14 + 0x24);
              sVar13 = *(uint *)(iVar14 + 0x28) - uVar7;
              if (*(uint *)(iVar14 + 0x28) < uVar7) {
LAB_004cd402:
                FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
                uVar7 = *(uint *)(iVar14 + 0x24);
              }
            }
            else if (*(uint *)(iVar14 + 0x28) < uVar7) goto LAB_004cd402;
            if ((int)local_1c4 < (int)sVar13) {
              sVar13 = local_1c4;
            }
            puVar20 = (undefined1 *)(iVar2 + uVar7);
            for (sVar11 = sVar13; sVar11 != 0; sVar11 = sVar11 - 1) {
              *local_1cc = *puVar20;
              puVar20 = puVar20 + 1;
              local_1cc = local_1cc + 1;
            }
            uVar7 = uVar7 + sVar13;
            *(uint *)(iVar14 + 0x24) = uVar7;
            local_1c4 = local_1c4 - sVar13;
          } while (0 < (int)local_1c4);
          uVar7 = DAT_0214ad6c;
          if (local_1ec == 0) {
            puVar20 = puVar8;
          }
          else {
            uVar15 = (byte)puVar8[8] + 9;
            bVar22 = CARRY4((uint)local_1e4,uVar15);
            local_1e4 = (byte *)((int)local_1e4 + uVar15);
            local_1e0 = local_1e0 + (uint)bVar22;
            local_1d4 = local_1d4 - uVar15;
            puVar20 = puVar8 + uVar15;
          }
          if ((int)local_1d4 < 1) {
            bVar22 = false;
          }
          else {
            iVar17 = 0;
            do {
              while( true ) {
                DAT_01a94630 = DAT_01a94630 << 8 | (uint)(byte)puVar20[iVar17];
                iVar6 = iVar17 + 1;
                if (param_4 < DAT_0214ad80) {
                  if (DAT_01a94630 == 0x1b3) {
                    DAT_01a94630 = 0x1b3;
                  }
                  else if (DAT_01a94630 == 0x1b8) {
                    DAT_01a94630 = 0x1b8;
                  }
                  else {
                    if (DAT_01a94630 != 0x100) break;
                    DAT_01a94630 = 0x100;
                  }
                  if (iVar6 == 4) {
                    *param_5 = DAT_0214ad68;
                    param_5[1] = uVar7;
                    *param_6 = 0;
                    bVar22 = true;
                  }
                  else if (iVar6 < 4) {
                    uVar7 = 4 - iVar6;
                    *param_5 = DAT_0214ad78 - uVar7;
                    param_5[1] = (DAT_0214ad7c - ((int)uVar7 >> 0x1f)) -
                                 (uint)(DAT_0214ad78 < uVar7);
                    *param_6 = DAT_0214ad68 - (DAT_0214ad78 - uVar7);
                    bVar22 = true;
                  }
                  else {
                    uVar7 = iVar17 - 3;
                    *param_5 = uVar7 + (int)local_1e4;
                    param_5[1] = ((int)uVar7 >> 0x1f) + local_1e0 +
                                 (uint)CARRY4(uVar7,(uint)local_1e4);
                    *param_6 = (DAT_028057b0 + DAT_0214ad68) - (uVar7 + (int)local_1e4);
                    bVar22 = true;
                  }
                  goto LAB_004cd56b;
                }
                if (DAT_01a94630 != 0x100) break;
                DAT_0214ad80 = DAT_0214ad80 + 1;
                iVar17 = iVar6;
                if ((int)local_1d4 <= iVar6) goto LAB_004cd553;
              }
              iVar17 = iVar6;
            } while (iVar6 < (int)local_1d4);
LAB_004cd553:
            bVar22 = false;
          }
LAB_004cd56b:
          DAT_0214ad78 = local_1d4 + (int)local_1e4;
          DAT_0214ad7c = ((int)local_1d4 >> 0x1f) + local_1e0 +
                         (uint)CARRY4(local_1d4,(uint)local_1e4);
          free(puVar8);
          goto LAB_004cd59f;
        }
        uVar15 = *(uint *)(iVar14 + 0x24);
        if (uVar15 < *(uint *)(iVar14 + 0x28)) {
LAB_004cccbe:
          uVar16 = (uint)*(byte *)(iVar14 + 0x60 + uVar15);
          uVar15 = uVar15 + 1;
          *(uint *)(iVar14 + 0x24) = uVar15;
          if (uVar16 < 0xb8) {
            if (uVar16 == 0) {
              local_1d4 = 0xb7;
              goto LAB_004cd1d6;
            }
            if (uVar15 < *(uint *)(iVar14 + 0x28)) {
LAB_004ccce4:
              bVar12 = *(byte *)(iVar14 + 0x60 + uVar15);
              *(uint *)(iVar14 + 0x24) = uVar15 + 1;
            }
            else {
              iVar17 = FUN_00559884(iVar14);
              if (iVar17 != 0) {
                uVar15 = *(uint *)(iVar14 + 0x24);
                goto LAB_004ccce4;
              }
              bVar12 = 0;
            }
            iVar17 = uVar16 - 1;
            if (iVar17 != 0) {
              local_1e4 = &local_dc;
              uVar15 = *(uint *)(iVar14 + 0x24);
              local_1d4 = iVar17;
              do {
                sVar13 = *(uint *)(iVar14 + 0x28) - uVar15;
                if (sVar13 == 0) {
                  iVar6 = FUN_00559884(iVar14);
                  if (iVar6 == 0) break;
                  uVar15 = *(uint *)(iVar14 + 0x24);
                  sVar13 = *(uint *)(iVar14 + 0x28) - uVar15;
                  if (*(uint *)(iVar14 + 0x28) < uVar15) goto LAB_004ccd86;
                }
                else if (*(uint *)(iVar14 + 0x28) < uVar15) {
LAB_004ccd86:
                  FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
                  uVar15 = *(uint *)(iVar14 + 0x24);
                }
                if ((int)local_1d4 < (int)sVar13) {
                  sVar13 = local_1d4;
                }
                pbVar18 = (byte *)(iVar2 + uVar15);
                for (iVar6 = sVar13; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *local_1e4 = *pbVar18;
                  pbVar18 = pbVar18 + 1;
                  local_1e4 = local_1e4 + 1;
                }
                uVar15 = uVar15 + sVar13;
                *(uint *)(iVar14 + 0x24) = uVar15;
                local_1d4 = local_1d4 - sVar13;
              } while (0 < (int)local_1d4);
            }
            if ((bVar12 & 0x10) != 0) {
              puVar21 = (ushort *)piVar3[0x8015];
              if ((puVar21 == (ushort *)0x0) || (*(ushort *)(piVar3 + 0x8016) == 0)) {
LAB_004cd6b9:
                uVar15 = 0xffffffff;
              }
              else {
                if (piVar3[0x8017] != (uint)*puVar21) {
                  iVar6 = 0;
                  do {
                    puVar21 = puVar21 + 0x1e;
                    iVar6 = iVar6 + 1;
                    if ((int)(uint)*(ushort *)(piVar3 + 0x8016) <= iVar6) goto LAB_004cd6b9;
                  } while (piVar3[0x8017] != (uint)*puVar21);
                }
                uVar15 = (uint)puVar21[6];
              }
              if (uVar7 == uVar15) {
                *(double *)(param_1 + 0x50) =
                     (double)((ulonglong)
                              ((uint)local_db << 0x11 | (uint)local_dc << 0x19 |
                               (uint)(local_d8 >> 7) | (uint)local_da << 9 | (uint)local_d9 << 1) *
                              300 + CONCAT44((uint)(local_dc >> 7) * 300,
                                             (local_d8 & 1) << 8 | (uint)local_d7)) / 27000000.0;
              }
            }
            local_1d4 = 0xb6 - iVar17;
            if (local_1d4 != 0) goto LAB_004cd1d6;
            goto LAB_004cc9ec;
          }
        }
        else {
          iVar6 = FUN_00559884(iVar14);
          if (iVar6 != 0) {
            uVar15 = *(uint *)(iVar14 + 0x24);
            goto LAB_004cccbe;
          }
        }
        uVar7 = iVar17 - 6;
        iVar17 = (int)uVar7 >> 0x1f;
        if (-1 < iVar17) {
          if (((int)uVar7 < 0) || (0x1000 < uVar7)) {
            if ((*(byte *)(iVar14 + 0x1c) & 4) == 0) goto LAB_004cd86a;
            goto LAB_004ccfff;
          }
          if (uVar7 != 0) {
LAB_004cd86a:
            local_1c4 = *(int *)(iVar14 + 0x24);
            local_1cc = *(byte **)(iVar14 + 0x28);
            do {
              uVar5 = (int)local_1cc - local_1c4;
              while( true ) {
                if (uVar5 == 0) {
                  iVar6 = FUN_00559884(iVar14);
                  if (iVar6 == 0) goto LAB_004cc9ec;
                  local_1c4 = *(int *)(iVar14 + 0x24);
                  local_1cc = *(byte **)(iVar14 + 0x28);
                  uVar5 = (int)local_1cc - local_1c4;
                }
                iVar6 = (int)uVar5 >> 0x1f;
                if ((iVar17 <= iVar6) && ((iVar17 < iVar6 || (uVar7 < uVar5)))) {
                  iVar6 = (int)uVar7 >> 0x1f;
                  uVar5 = uVar7;
                }
                local_1c4 = local_1c4 + uVar5;
                *(uint *)(iVar14 + 0x24) = local_1c4;
                bVar22 = uVar7 < uVar5;
                uVar7 = uVar7 - uVar5;
                iVar17 = (iVar17 - iVar6) - (uint)bVar22;
                if (0 < iVar17) break;
                if ((iVar17 < 0) || (uVar7 == 0)) goto LAB_004cc9ec;
                uVar5 = (int)local_1cc - local_1c4;
              }
            } while( true );
          }
          goto LAB_004cc9ec;
        }
      }
LAB_004ccfff:
      local_1c4 = *(uint *)(iVar14 + 0x30);
      local_1c0 = *(int *)(iVar14 + 0x34);
      local_1cc = *(byte **)(iVar14 + 0x28);
      uVar15 = *(uint *)(iVar14 + 0x24) + local_1c4;
      uVar16 = uVar15 - (int)local_1cc;
      uVar5 = uVar16 + uVar7;
      iVar6 = ((local_1c0 + (uint)CARRY4(*(uint *)(iVar14 + 0x24),local_1c4)) -
              (uint)(uVar15 < local_1cc)) + iVar17 + (uint)CARRY4(uVar16,uVar7);
      bVar23 = SBORROW4(local_1c0,iVar6);
      iVar17 = local_1c0 - iVar6;
      bVar22 = local_1c0 == iVar6;
      if (iVar6 <= local_1c0) goto LAB_004cd04b;
      goto LAB_004ccf10;
    }
LAB_004ccc5b:
    if (*(int *)(local_1cc + 0x34) != 0) {
      local_1ec = 0;
      goto LAB_004ccc76;
    }
LAB_004ccdb8:
    uVar7 = iVar17 - 5;
    iVar6 = (int)uVar7 >> 0x1f;
    if (-1 < iVar6) {
      if (((int)uVar7 < 0) || (0x1000 < uVar7)) {
        if ((*(byte *)(iVar14 + 0x1c) & 4) == 0) goto LAB_004ccde3;
        goto LAB_004ccec0;
      }
      if (uVar7 != 0) {
LAB_004ccde3:
        local_1c4 = *(int *)(iVar14 + 0x24);
        local_1cc = *(byte **)(iVar14 + 0x28);
        do {
          uVar5 = (int)local_1cc - local_1c4;
          if (uVar5 == 0) goto LAB_004cce58;
          while( true ) {
            iVar17 = (int)uVar5 >> 0x1f;
            if ((iVar6 <= iVar17) && ((iVar6 < iVar17 || (uVar7 < uVar5)))) {
              iVar17 = (int)uVar7 >> 0x1f;
              uVar5 = uVar7;
            }
            local_1c4 = local_1c4 + uVar5;
            *(uint *)(iVar14 + 0x24) = local_1c4;
            bVar22 = uVar7 < uVar5;
            uVar7 = uVar7 - uVar5;
            iVar6 = (iVar6 - iVar17) - (uint)bVar22;
            if (0 < iVar6) break;
            if ((iVar6 < 0) || (uVar7 == 0)) goto LAB_004cc9ec;
            uVar5 = (int)local_1cc - local_1c4;
            if (uVar5 == 0) {
LAB_004cce58:
              iVar17 = FUN_00559884(iVar14);
              if (iVar17 == 0) goto LAB_004cc9ec;
              local_1c4 = *(int *)(iVar14 + 0x24);
              local_1cc = *(byte **)(iVar14 + 0x28);
              uVar5 = (int)local_1cc - local_1c4;
            }
          }
        } while( true );
      }
      goto LAB_004cc9ec;
    }
  }
LAB_004ccec0:
  local_1c4 = *(uint *)(iVar14 + 0x30);
  local_1c0 = *(int *)(iVar14 + 0x34);
  local_1cc = *(byte **)(iVar14 + 0x28);
  uVar7 = *(uint *)(iVar14 + 0x24) + local_1c4;
  uVar15 = uVar7 - (int)local_1cc;
  uVar5 = uVar15 + (iVar17 - 5U);
  iVar6 = ((local_1c0 + (uint)CARRY4(*(uint *)(iVar14 + 0x24),local_1c4)) -
          (uint)(uVar7 < local_1cc)) + iVar6 + (uint)CARRY4(uVar15,iVar17 - 5U);
  bVar23 = SBORROW4(local_1c0,iVar6);
  iVar17 = local_1c0 - iVar6;
  bVar22 = local_1c0 == iVar6;
  if (iVar6 <= local_1c0) {
LAB_004cd04b:
    if (((!bVar22 && bVar23 == iVar17 < 0) || (uVar5 < local_1c4)) &&
       (-1 < (int)((-(uint)(local_1cc < local_1c4) - local_1c0) + iVar6 +
                  (uint)CARRY4((int)local_1cc - local_1c4,uVar5)))) {
      *(uint *)(iVar14 + 0x24) = ((int)local_1cc - local_1c4) + uVar5;
      goto LAB_004cc9ec;
    }
  }
LAB_004ccf10:
  FUN_00559924(iVar14,uVar5,iVar6);
  goto LAB_004cc9ec;
LAB_004cd99f:
  bVar22 = false;
LAB_004cd59f:
  iVar17 = (int)uVar5 >> 0x1f;
  if (-1 < iVar17) {
    if ((-1 < (int)uVar5) && (uVar5 < 0x1001)) {
      if (uVar5 != 0) goto LAB_004cd5c7;
      goto LAB_004cd627;
    }
    if ((*(byte *)(iVar14 + 0x1c) & 4) == 0) {
LAB_004cd5c7:
      local_1c4 = *(int *)(iVar14 + 0x24);
      local_1cc = *(byte **)(iVar14 + 0x28);
      do {
        uVar7 = (int)local_1cc - local_1c4;
        if (uVar7 == 0) {
          iVar6 = FUN_00559884(iVar14);
          if (iVar6 == 0) goto LAB_004cd627;
          local_1c4 = *(int *)(iVar14 + 0x24);
          local_1cc = *(byte **)(iVar14 + 0x28);
          uVar7 = (int)local_1cc - local_1c4;
        }
        iVar6 = (int)uVar7 >> 0x1f;
        if ((iVar17 <= iVar6) && ((iVar17 < iVar6 || (uVar5 < uVar7)))) {
          iVar6 = (int)uVar5 >> 0x1f;
          uVar7 = uVar5;
        }
        local_1c4 = local_1c4 + uVar7;
        *(uint *)(iVar14 + 0x24) = local_1c4;
        bVar23 = uVar5 < uVar7;
        uVar5 = uVar5 - uVar7;
        iVar17 = (iVar17 - iVar6) - (uint)bVar23;
        if ((iVar17 < 1) && ((iVar17 < 0 || (uVar5 == 0)))) goto LAB_004cd627;
      } while( true );
    }
  }
  uVar7 = *(uint *)(iVar14 + 0x30);
  iVar6 = *(int *)(iVar14 + 0x34);
  uVar15 = *(uint *)(iVar14 + 0x28);
  uVar16 = *(uint *)(iVar14 + 0x24) + uVar7;
  uVar9 = uVar16 + uVar5;
  uVar10 = uVar9 - uVar15;
  iVar17 = (iVar6 + (uint)CARRY4(*(uint *)(iVar14 + 0x24),uVar7) + iVar17 +
           (uint)CARRY4(uVar16,uVar5)) - (uint)(uVar9 < uVar15);
  if ((iVar6 < iVar17) ||
     (((iVar6 <= iVar17 && (uVar7 <= uVar10)) ||
      ((int)((-(uint)(uVar15 < uVar7) - iVar6) + iVar17 + (uint)CARRY4(uVar15 - uVar7,uVar10)) < 0))
     )) {
    FUN_00559924(iVar14,uVar10,iVar17);
  }
  else {
    *(uint *)(iVar14 + 0x24) = (uVar15 - uVar7) + uVar10;
  }
LAB_004cd627:
  if (bVar22) {
LAB_004ccbad:
    if ((*param_5 & param_5[1]) == 0xffffffff) {
      uVar7 = *(uint *)(param_1 + 0x1c);
      *param_5 = *(uint *)(param_1 + 0x18);
      param_5[1] = uVar7;
      *param_6 = 0;
    }
    return;
  }
  goto LAB_004cc9ec;
}


