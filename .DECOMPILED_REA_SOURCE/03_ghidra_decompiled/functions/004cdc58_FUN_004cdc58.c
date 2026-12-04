/* FUN_004cdc58 @ 004cdc58  depth=1 */

/* WARNING: Removing unreachable block (ram,0x004ce8d5) */

void FUN_004cdc58(int param_1,uint param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  size_t sVar12;
  byte bVar13;
  size_t sVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  byte *pbVar20;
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
  iVar15 = *(int *)(param_1 + 0x40);
  uVar7 = *(uint *)(iVar15 + 0x30);
  iVar2 = *(int *)(iVar15 + 0x34);
  if ((iVar2 < param_3) ||
     (((iVar2 <= param_3 && (uVar7 <= param_2)) ||
      (uVar5 = *(uint *)(iVar15 + 0x28) - uVar7,
      (int)((-(uint)(*(uint *)(iVar15 + 0x28) < uVar7) - iVar2) + param_3 +
           (uint)CARRY4(uVar5,param_2)) < 0)))) {
    FUN_00559924(iVar15,param_2,param_3);
    iVar15 = *(int *)(param_1 + 0x40);
  }
  else {
    *(uint *)(iVar15 + 0x24) = uVar5 + param_2;
  }
  *param_4 = 0xffffffff;
  param_4[1] = 0xffffffff;
  DAT_01a94630 = 0xffffffff;
  piVar3 = *(int **)(param_1 + 0xc8c);
  iVar2 = iVar15 + 0x60;
LAB_004cdd10:
  local_20[0] = (int *)0x0;
  iVar18 = *piVar3;
  if (*(int *)(iVar15 + 0x48) != 0) goto LAB_004cded1;
  FUN_0053cca8(7,8,"TS_SYNC \n");
  do {
    while (uVar7 = *(uint *)(iVar15 + 0x24), uVar7 < *(uint *)(iVar15 + 0x28)) {
      bVar13 = *(byte *)(iVar15 + 0x60 + uVar7);
      uVar7 = uVar7 + 1;
      *(uint *)(iVar15 + 0x24) = uVar7;
joined_r0x004cdd5c:
      uVar5 = (uint)bVar13;
      if (uVar5 == 0x47) goto LAB_004cdd94;
      if (*(int *)(iVar15 + 0x48) != 0) goto LAB_004cdeac;
    }
    iVar6 = FUN_00559884(iVar15);
    if (iVar6 != 0) {
      bVar13 = *(byte *)(iVar15 + 0x60 + *(int *)(iVar15 + 0x24));
      uVar7 = *(int *)(iVar15 + 0x24) + 1;
      *(uint *)(iVar15 + 0x24) = uVar7;
      goto joined_r0x004cdd5c;
    }
    uVar5 = 0xffffff00;
  } while (*(int *)(iVar15 + 0x48) == 0);
LAB_004cdeac:
  if (uVar5 != 0x47) {
    FUN_0053cca8(7,4,"TS_PARSE: COULDN\'T SYNC\n");
    goto LAB_004cded1;
  }
  uVar7 = *(uint *)(iVar15 + 0x24);
LAB_004cdd94:
  uVar5 = *(uint *)(iVar15 + 0x28);
  uVar16 = *(int *)(iVar15 + 0x30) - 1;
  uVar17 = uVar16 - uVar5;
  DAT_0214ad68 = uVar17 + uVar7;
  DAT_0214ad6c = ((*(int *)(iVar15 + 0x34) + -1 + (uint)(*(int *)(iVar15 + 0x30) != 0)) -
                 (uint)(uVar16 < uVar5)) + (uint)CARRY4(uVar17,uVar7);
  local_1cc = &local_1a7;
  local_1c4 = 3;
LAB_004cde46:
  uVar16 = uVar5 - uVar7;
  if (uVar16 != 0) {
    if (uVar5 < uVar7) goto LAB_004cde6a;
LAB_004cde04:
    if ((int)local_1c4 < (int)uVar16) {
      uVar16 = local_1c4;
    }
    pbVar8 = (byte *)(iVar2 + uVar7);
    for (iVar6 = uVar16; iVar6 != 0; iVar6 = iVar6 + -1) {
      *local_1cc = *pbVar8;
      pbVar8 = pbVar8 + 1;
      local_1cc = local_1cc + 1;
    }
    uVar7 = uVar7 + uVar16;
    *(uint *)(iVar15 + 0x24) = uVar7;
    local_1c4 = local_1c4 - uVar16;
    if ((int)local_1c4 < 1) goto LAB_004cdf04;
    uVar5 = *(uint *)(iVar15 + 0x28);
    goto LAB_004cde46;
  }
  iVar6 = FUN_00559884(iVar15);
  if (iVar6 != 0) {
    uVar7 = *(uint *)(iVar15 + 0x24);
    uVar16 = *(uint *)(iVar15 + 0x28) - uVar7;
    if (*(uint *)(iVar15 + 0x28) < uVar7) {
LAB_004cde6a:
      FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
      uVar7 = *(uint *)(iVar15 + 0x24);
    }
    goto LAB_004cde04;
  }
  if (local_1c4 != 0) goto LAB_004cded1;
LAB_004cdf04:
  bVar13 = local_1a7;
  local_1ec = (uint)local_1a7;
  uVar7 = (local_1ec & 0x1f) << 8 | (uint)local_1a6;
  local_1cc = (byte *)piVar3[uVar7 + 1];
  if (local_1cc == (undefined1 *)0x0) {
    local_1cc = malloc(0x50);
    if (local_1cc == (undefined1 *)0x0) goto LAB_004cdd10;
    puVar9 = local_1cc;
    for (iVar6 = 0x50; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    *(uint *)(local_1cc + 0x28) = uVar7;
    *(undefined4 *)(local_1cc + 0x30) = 0xffffffff;
    *(undefined4 *)(local_1cc + 0xc) = 0xffffffff;
    *(undefined4 *)(local_1cc + 0x10) = 0xffffffff;
    piVar3[uVar7 + 1] = (int)local_1cc;
  }
  uVar5 = iVar18 - 0xbc;
  *(uint *)(local_1cc + 0x30) = local_1a5 & 0xf;
  if ((char)bVar13 < '\0') {
    if (piVar3[0x8019] != 0) goto LAB_004cdf77;
    uVar7 = iVar18 - 5;
    iVar6 = (int)uVar7 >> 0x1f;
    if (-1 < iVar6) {
      if ((-1 < (int)uVar7) && (uVar7 < 0x1001)) {
        if (uVar7 != 0) {
LAB_004ce250:
          local_1c4 = *(int *)(iVar15 + 0x24);
          local_1cc = *(byte **)(iVar15 + 0x28);
          do {
            uVar5 = (int)local_1cc - local_1c4;
            if (uVar5 == 0) goto LAB_004ce2c4;
            while( true ) {
              iVar18 = (int)uVar5 >> 0x1f;
              if ((iVar6 <= iVar18) && ((iVar6 < iVar18 || (uVar7 < uVar5)))) {
                iVar18 = (int)uVar7 >> 0x1f;
                uVar5 = uVar7;
              }
              local_1c4 = local_1c4 + uVar5;
              *(uint *)(iVar15 + 0x24) = local_1c4;
              bVar22 = uVar7 < uVar5;
              uVar7 = uVar7 - uVar5;
              iVar6 = (iVar6 - iVar18) - (uint)bVar22;
              if (0 < iVar6) break;
              if ((iVar6 < 0) || (uVar7 == 0)) goto LAB_004cdd10;
              uVar5 = (int)local_1cc - local_1c4;
              if (uVar5 == 0) {
LAB_004ce2c4:
                iVar18 = FUN_00559884(iVar15);
                if (iVar18 == 0) goto LAB_004cdd10;
                local_1c4 = *(int *)(iVar15 + 0x24);
                local_1cc = *(byte **)(iVar15 + 0x28);
                uVar5 = (int)local_1cc - local_1c4;
              }
            }
          } while( true );
        }
        goto LAB_004cdd10;
      }
      if ((*(byte *)(iVar15 + 0x1c) & 4) == 0) goto LAB_004ce250;
    }
  }
  else {
    local_1ec = local_1ec & 0x40;
    if ((bVar13 & 0x40) != 0) {
      *(undefined4 *)(local_1cc + 0x34) = 1;
LAB_004cdf92:
      if ((uVar7 - 2 < 0xe) || (uVar7 == 0x1fff)) goto LAB_004ce0d4;
      if ((local_1a5 >> 4 & 1) == 0) {
        uVar7 = iVar18 - 5;
        iVar18 = (int)uVar7 >> 0x1f;
        if (-1 < iVar18) {
          if ((-1 < (int)uVar7) && (uVar7 < 0x1001)) {
            if (uVar7 != 0) {
LAB_004ce44a:
              local_1c4 = *(int *)(iVar15 + 0x24);
              local_1cc = *(byte **)(iVar15 + 0x28);
              do {
                uVar5 = (int)local_1cc - local_1c4;
                if (uVar5 == 0) goto LAB_004ce4bc;
                while( true ) {
                  iVar6 = (int)uVar5 >> 0x1f;
                  if ((iVar18 <= iVar6) && ((iVar18 < iVar6 || (uVar7 < uVar5)))) {
                    iVar6 = (int)uVar7 >> 0x1f;
                    uVar5 = uVar7;
                  }
                  local_1c4 = local_1c4 + uVar5;
                  *(uint *)(iVar15 + 0x24) = local_1c4;
                  bVar22 = uVar7 < uVar5;
                  uVar7 = uVar7 - uVar5;
                  iVar18 = (iVar18 - iVar6) - (uint)bVar22;
                  if (0 < iVar18) break;
                  if ((iVar18 < 0) || (uVar7 == 0)) goto LAB_004cdd10;
                  uVar5 = (int)local_1cc - local_1c4;
                  if (uVar5 == 0) {
LAB_004ce4bc:
                    iVar6 = FUN_00559884(iVar15);
                    if (iVar6 == 0) goto LAB_004cdd10;
                    local_1c4 = *(int *)(iVar15 + 0x24);
                    local_1cc = *(byte **)(iVar15 + 0x28);
                    uVar5 = (int)local_1cc - local_1c4;
                  }
                }
              } while( true );
            }
            goto LAB_004cdd10;
          }
          if ((*(byte *)(iVar15 + 0x1c) & 4) == 0) goto LAB_004ce44a;
        }
      }
      else {
        if ((local_1a5 >> 4 & 3) == 1) {
          local_1d4 = 0xb8;
LAB_004ce4f2:
          FUN_004be43c(local_20);
          piVar4 = local_20[0];
          if (local_20[0] == (int *)0x0) {
            iVar18 = *(int *)(local_1cc + 0xc);
LAB_004cea2e:
            piVar3[0x8001] = uVar7;
            if (iVar18 < 0x10000006) {
              if ((iVar18 < 0x10000004) && (1 < iVar18 + 0xefffffffU)) goto LAB_004cea65;
            }
            else if (iVar18 != 0x31637661) {
              if (iVar18 < 0x31637662) {
                if (iVar18 != 0x31435657) goto LAB_004cea65;
              }
              else if ((iVar18 != 0x43564548) && (iVar18 != 0x63617264)) {
LAB_004cea65:
                if (iVar18 != 0xd000000) goto LAB_004cea70;
                goto LAB_004ce633;
              }
            }
          }
          else {
            FUN_0053cca8(7,7,"MP4_dec: %p, pid: %d\n",local_20[0],*(undefined4 *)(local_1cc + 0x28))
            ;
            uVar16 = (uint)*(ushort *)(piVar4 + 0x4002);
            if (*(int *)(local_1cc + 0x44) < (int)uVar16) {
              puVar9 = realloc(*(void **)(local_1cc + 0x40),uVar16);
              if (puVar9 != (undefined1 *)0x0) {
                *(undefined1 **)(local_1cc + 0x40) = puVar9;
                uVar16 = (uint)*(ushort *)(piVar4 + 0x4002);
                *(uint *)(local_1cc + 0x44) = uVar16;
                goto LAB_004ce56c;
              }
            }
            else {
              puVar9 = *(undefined1 **)(local_1cc + 0x40);
LAB_004ce56c:
              piVar19 = piVar4 + 2;
              for (; uVar16 != 0; uVar16 = uVar16 - 1) {
                *puVar9 = (char)*piVar19;
                piVar19 = (int *)((int)piVar19 + 1);
                puVar9 = puVar9 + 1;
              }
              uVar1 = *(ushort *)(piVar4 + 0x4002);
              *(uint *)(local_1cc + 0x48) = (uint)uVar1;
              FUN_0053cca8(7,6,"EXTRADATA: %p, alloc=%d, len=%d\n",*(undefined4 *)(local_1cc + 0x40)
                           ,*(undefined4 *)(local_1cc + 0x44),(uint)uVar1);
            }
            iVar18 = *local_20[0];
            if (iVar18 < 0x10000006) {
              if ((iVar18 < 0x10000004) && (1 < iVar18 + 0xefffffffU)) goto LAB_004ce5d3;
            }
            else if (iVar18 != 0x31637661) {
              if (iVar18 < 0x31637662) {
                if (iVar18 != 0x31435657) goto LAB_004ce5d3;
              }
              else if ((iVar18 != 0x43564548) && (iVar18 != 0x63617264)) {
LAB_004ce5d3:
                if (iVar18 != 0x10001) {
                  if (iVar18 < 0x10002) {
                    if ((iVar18 != 0x50) && ((iVar18 < 0x50 || (1 < iVar18 - 0x2000U))))
                    goto LAB_004ce5ee;
                  }
                  else if ((iVar18 != 0x44485254) &&
                          ((iVar18 != 0x4c34504d && (iVar18 != 0x4134504d)))) {
LAB_004ce5ee:
                    iVar18 = *(int *)(local_1cc + 0xc);
                    goto LAB_004cea2e;
                  }
                }
              }
            }
            *(undefined4 *)(local_1cc + 0xc) = 0xd000000;
            *(int *)(local_1cc + 0x10) = iVar18;
            piVar3[0x8001] = uVar7;
LAB_004ce633:
            iVar18 = *(int *)(local_1cc + 0x10);
            if (iVar18 < 0x10000006) {
              if ((iVar18 < 0x10000004) && (1 < iVar18 + 0xefffffffU)) goto LAB_004cea70;
            }
            else if (iVar18 != 0x31637661) {
              if (iVar18 < 0x31637662) {
                if (iVar18 != 0x31435657) goto LAB_004cea70;
              }
              else if ((iVar18 != 0x43564548) && (iVar18 != 0x63617264)) {
LAB_004cea70:
                iVar18 = (int)local_1d4 >> 0x1f;
                local_1c4 = *(int *)(iVar15 + 0x24);
                local_1cc = *(byte **)(iVar15 + 0x28);
                do {
                  uVar7 = (int)local_1cc - local_1c4;
                  if (uVar7 == 0) {
                    iVar6 = FUN_00559884(iVar15);
                    if (iVar6 == 0) goto LAB_004ceadb;
                    local_1c4 = *(int *)(iVar15 + 0x24);
                    local_1cc = *(byte **)(iVar15 + 0x28);
                    uVar7 = (int)local_1cc - local_1c4;
                  }
                  iVar6 = (int)uVar7 >> 0x1f;
                  if ((iVar18 <= iVar6) && ((iVar18 < iVar6 || (local_1d4 < uVar7)))) {
                    iVar6 = (int)local_1d4 >> 0x1f;
                    uVar7 = local_1d4;
                  }
                  local_1c4 = local_1c4 + uVar7;
                  *(uint *)(iVar15 + 0x24) = local_1c4;
                  bVar22 = local_1d4 < uVar7;
                  local_1d4 = local_1d4 - uVar7;
                  iVar18 = (iVar18 - iVar6) - (uint)bVar22;
                  if ((iVar18 < 1) && ((iVar18 < 0 || (local_1d4 == 0)))) goto LAB_004ceadb;
                } while( true );
              }
            }
          }
          uVar7 = *(uint *)(iVar15 + 0x24) + *(uint *)(iVar15 + 0x30);
          local_1e4 = (byte *)(uVar7 - *(uint *)(iVar15 + 0x28));
          local_1e0 = (*(int *)(iVar15 + 0x34) +
                      (uint)CARRY4(*(uint *)(iVar15 + 0x24),*(uint *)(iVar15 + 0x30))) -
                      (uint)(uVar7 < *(uint *)(iVar15 + 0x28));
          pbVar8 = malloc(local_1d4);
          uVar7 = *(uint *)(iVar15 + 0x24);
          local_1c4 = local_1d4;
          local_1cc = pbVar8;
          do {
            sVar14 = *(uint *)(iVar15 + 0x28) - uVar7;
            if (sVar14 == 0) {
              iVar18 = FUN_00559884(iVar15);
              if (iVar18 == 0) {
                local_1d4 = local_1d4 - local_1c4;
                break;
              }
              uVar7 = *(uint *)(iVar15 + 0x24);
              sVar14 = *(uint *)(iVar15 + 0x28) - uVar7;
              if (*(uint *)(iVar15 + 0x28) < uVar7) {
LAB_004ce72a:
                FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
                uVar7 = *(uint *)(iVar15 + 0x24);
              }
            }
            else if (*(uint *)(iVar15 + 0x28) < uVar7) goto LAB_004ce72a;
            if ((int)local_1c4 < (int)sVar14) {
              sVar14 = local_1c4;
            }
            pbVar20 = (byte *)(iVar2 + uVar7);
            for (sVar12 = sVar14; sVar12 != 0; sVar12 = sVar12 - 1) {
              *local_1cc = *pbVar20;
              pbVar20 = pbVar20 + 1;
              local_1cc = local_1cc + 1;
            }
            uVar7 = uVar7 + sVar14;
            *(uint *)(iVar15 + 0x24) = uVar7;
            local_1c4 = local_1c4 - sVar14;
          } while (0 < (int)local_1c4);
          uVar7 = DAT_0214ad6c;
          if (local_1ec == 0) {
            pbVar20 = pbVar8;
          }
          else {
            uVar16 = pbVar8[8] + 9;
            bVar22 = CARRY4((uint)local_1e4,uVar16);
            local_1e4 = (byte *)((int)local_1e4 + uVar16);
            local_1e0 = local_1e0 + (uint)bVar22;
            local_1d4 = local_1d4 - uVar16;
            pbVar20 = pbVar8 + uVar16;
          }
          if ((int)local_1d4 < 1) {
            bVar22 = false;
          }
          else {
            DAT_01a94630 = (uint)*pbVar20 | DAT_01a94630 << 8;
            if (((DAT_01a94630 == 0x1b3) || (DAT_01a94630 == 0x1b8)) || (DAT_01a94630 == 0x100)) {
              iVar18 = 1;
LAB_004cee5f:
              uVar7 = 4 - iVar18;
              *param_4 = DAT_0214ad78 - uVar7;
              param_4[1] = (DAT_0214ad7c - ((int)uVar7 >> 0x1f)) - (uint)(DAT_0214ad78 < uVar7);
              bVar22 = true;
            }
            else {
              iVar18 = 1;
              do {
                iVar6 = iVar18;
                if ((int)local_1d4 <= iVar6) {
                  bVar22 = false;
                  goto LAB_004cebde;
                }
                DAT_01a94630 = DAT_01a94630 << 8 | (uint)pbVar20[iVar6];
                iVar18 = iVar6 + 1;
                if (DAT_01a94630 == 0x1b3) {
                  DAT_01a94630 = 0x1b3;
                  goto LAB_004cebad;
                }
                if (DAT_01a94630 == 0x1b8) {
                  DAT_01a94630 = 0x1b8;
                  goto LAB_004cebad;
                }
              } while (DAT_01a94630 != 0x100);
              DAT_01a94630 = 0x100;
LAB_004cebad:
              if (iVar18 == 4) {
                *param_4 = DAT_0214ad68;
                param_4[1] = uVar7;
                bVar22 = true;
              }
              else {
                if (iVar18 < 4) goto LAB_004cee5f;
                uVar7 = iVar6 - 3;
                *param_4 = uVar7 + (int)local_1e4;
                param_4[1] = ((int)uVar7 >> 0x1f) + local_1e0 + (uint)CARRY4(uVar7,(uint)local_1e4);
                bVar22 = true;
              }
            }
          }
LAB_004cebde:
          DAT_0214ad78 = local_1d4 + (int)local_1e4;
          DAT_0214ad7c = ((int)local_1d4 >> 0x1f) + local_1e0 +
                         (uint)CARRY4(local_1d4,(uint)local_1e4);
          free(pbVar8);
          goto LAB_004cec12;
        }
        uVar16 = *(uint *)(iVar15 + 0x24);
        if (uVar16 < *(uint *)(iVar15 + 0x28)) {
LAB_004cdfda:
          uVar17 = (uint)*(byte *)(iVar15 + 0x60 + uVar16);
          uVar16 = uVar16 + 1;
          *(uint *)(iVar15 + 0x24) = uVar16;
          if (uVar17 < 0xb8) {
            if (uVar17 == 0) {
              local_1d4 = 0xb7;
              goto LAB_004ce4f2;
            }
            if (uVar16 < *(uint *)(iVar15 + 0x28)) {
LAB_004ce000:
              bVar13 = *(byte *)(iVar15 + 0x60 + uVar16);
              *(uint *)(iVar15 + 0x24) = uVar16 + 1;
            }
            else {
              iVar18 = FUN_00559884(iVar15);
              if (iVar18 != 0) {
                uVar16 = *(uint *)(iVar15 + 0x24);
                goto LAB_004ce000;
              }
              bVar13 = 0;
            }
            iVar18 = uVar17 - 1;
            if (iVar18 != 0) {
              local_1e4 = &local_dc;
              uVar16 = *(uint *)(iVar15 + 0x24);
              local_1d4 = iVar18;
              do {
                sVar14 = *(uint *)(iVar15 + 0x28) - uVar16;
                if (sVar14 == 0) {
                  iVar6 = FUN_00559884(iVar15);
                  if (iVar6 == 0) break;
                  uVar16 = *(uint *)(iVar15 + 0x24);
                  sVar14 = *(uint *)(iVar15 + 0x28) - uVar16;
                  if (*(uint *)(iVar15 + 0x28) < uVar16) goto LAB_004ce0a2;
                }
                else if (*(uint *)(iVar15 + 0x28) < uVar16) {
LAB_004ce0a2:
                  FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
                  uVar16 = *(uint *)(iVar15 + 0x24);
                }
                if ((int)local_1d4 < (int)sVar14) {
                  sVar14 = local_1d4;
                }
                pbVar8 = (byte *)(iVar2 + uVar16);
                for (iVar6 = sVar14; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *local_1e4 = *pbVar8;
                  pbVar8 = pbVar8 + 1;
                  local_1e4 = local_1e4 + 1;
                }
                uVar16 = uVar16 + sVar14;
                *(uint *)(iVar15 + 0x24) = uVar16;
                local_1d4 = local_1d4 - sVar14;
              } while (0 < (int)local_1d4);
            }
            if ((bVar13 & 0x10) != 0) {
              puVar21 = (ushort *)piVar3[0x8015];
              if ((puVar21 == (ushort *)0x0) || (*(ushort *)(piVar3 + 0x8016) == 0)) {
LAB_004ce7e9:
                uVar16 = 0xffffffff;
              }
              else {
                if (piVar3[0x8017] != (uint)*puVar21) {
                  iVar6 = 0;
                  do {
                    puVar21 = puVar21 + 0x1e;
                    iVar6 = iVar6 + 1;
                    if ((int)(uint)*(ushort *)(piVar3 + 0x8016) <= iVar6) goto LAB_004ce7e9;
                  } while (piVar3[0x8017] != (uint)*puVar21);
                }
                uVar16 = (uint)puVar21[6];
              }
              if (uVar7 == uVar16) {
                *(double *)(param_1 + 0x50) =
                     (double)((ulonglong)
                              ((uint)local_db << 0x11 | (uint)local_dc << 0x19 |
                               (uint)(local_d8 >> 7) | (uint)local_da << 9 | (uint)local_d9 << 1) *
                              300 + CONCAT44((uint)(local_dc >> 7) * 300,
                                             (local_d8 & 1) << 8 | (uint)local_d7)) / 27000000.0;
              }
            }
            local_1d4 = 0xb6 - iVar18;
            if (local_1d4 != 0) goto LAB_004ce4f2;
            goto LAB_004cdd10;
          }
        }
        else {
          iVar6 = FUN_00559884(iVar15);
          if (iVar6 != 0) {
            uVar16 = *(uint *)(iVar15 + 0x24);
            goto LAB_004cdfda;
          }
        }
        uVar7 = iVar18 - 6;
        iVar18 = (int)uVar7 >> 0x1f;
        if (-1 < iVar18) {
          if (((int)uVar7 < 0) || (0x1000 < uVar7)) {
            if ((*(byte *)(iVar15 + 0x1c) & 4) == 0) goto LAB_004ce98a;
            goto LAB_004ce31b;
          }
          if (uVar7 != 0) {
LAB_004ce98a:
            local_1c4 = *(int *)(iVar15 + 0x24);
            local_1cc = *(byte **)(iVar15 + 0x28);
            do {
              uVar5 = (int)local_1cc - local_1c4;
              while( true ) {
                if (uVar5 == 0) {
                  iVar6 = FUN_00559884(iVar15);
                  if (iVar6 == 0) goto LAB_004cdd10;
                  local_1c4 = *(int *)(iVar15 + 0x24);
                  local_1cc = *(byte **)(iVar15 + 0x28);
                  uVar5 = (int)local_1cc - local_1c4;
                }
                iVar6 = (int)uVar5 >> 0x1f;
                if ((iVar18 <= iVar6) && ((iVar18 < iVar6 || (uVar7 < uVar5)))) {
                  iVar6 = (int)uVar7 >> 0x1f;
                  uVar5 = uVar7;
                }
                local_1c4 = local_1c4 + uVar5;
                *(uint *)(iVar15 + 0x24) = local_1c4;
                bVar22 = uVar7 < uVar5;
                uVar7 = uVar7 - uVar5;
                iVar18 = (iVar18 - iVar6) - (uint)bVar22;
                if (0 < iVar18) break;
                if ((iVar18 < 0) || (uVar7 == 0)) goto LAB_004cdd10;
                uVar5 = (int)local_1cc - local_1c4;
              }
            } while( true );
          }
          goto LAB_004cdd10;
        }
      }
LAB_004ce31b:
      local_1c4 = *(uint *)(iVar15 + 0x30);
      local_1c0 = *(int *)(iVar15 + 0x34);
      local_1cc = *(byte **)(iVar15 + 0x28);
      uVar16 = *(uint *)(iVar15 + 0x24) + local_1c4;
      uVar17 = uVar16 - (int)local_1cc;
      uVar5 = uVar17 + uVar7;
      iVar6 = ((local_1c0 + (uint)CARRY4(*(uint *)(iVar15 + 0x24),local_1c4)) -
              (uint)(uVar16 < local_1cc)) + iVar18 + (uint)CARRY4(uVar17,uVar7);
      bVar23 = SBORROW4(local_1c0,iVar6);
      iVar18 = local_1c0 - iVar6;
      bVar22 = local_1c0 == iVar6;
      if (iVar6 <= local_1c0) goto LAB_004ce367;
      goto LAB_004ce22c;
    }
LAB_004cdf77:
    if (*(int *)(local_1cc + 0x34) != 0) {
      local_1ec = 0;
      goto LAB_004cdf92;
    }
LAB_004ce0d4:
    uVar7 = iVar18 - 5;
    iVar6 = (int)uVar7 >> 0x1f;
    if (-1 < iVar6) {
      if (((int)uVar7 < 0) || (0x1000 < uVar7)) {
        if ((*(byte *)(iVar15 + 0x1c) & 4) == 0) goto LAB_004ce0ff;
        goto LAB_004ce1dc;
      }
      if (uVar7 != 0) {
LAB_004ce0ff:
        local_1c4 = *(int *)(iVar15 + 0x24);
        local_1cc = *(byte **)(iVar15 + 0x28);
        do {
          uVar5 = (int)local_1cc - local_1c4;
          if (uVar5 == 0) goto LAB_004ce174;
          while( true ) {
            iVar18 = (int)uVar5 >> 0x1f;
            if ((iVar6 <= iVar18) && ((iVar6 < iVar18 || (uVar7 < uVar5)))) {
              iVar18 = (int)uVar7 >> 0x1f;
              uVar5 = uVar7;
            }
            local_1c4 = local_1c4 + uVar5;
            *(uint *)(iVar15 + 0x24) = local_1c4;
            bVar22 = uVar7 < uVar5;
            uVar7 = uVar7 - uVar5;
            iVar6 = (iVar6 - iVar18) - (uint)bVar22;
            if (0 < iVar6) break;
            if ((iVar6 < 0) || (uVar7 == 0)) goto LAB_004cdd10;
            uVar5 = (int)local_1cc - local_1c4;
            if (uVar5 == 0) {
LAB_004ce174:
              iVar18 = FUN_00559884(iVar15);
              if (iVar18 == 0) goto LAB_004cdd10;
              local_1c4 = *(int *)(iVar15 + 0x24);
              local_1cc = *(byte **)(iVar15 + 0x28);
              uVar5 = (int)local_1cc - local_1c4;
            }
          }
        } while( true );
      }
      goto LAB_004cdd10;
    }
  }
LAB_004ce1dc:
  local_1c4 = *(uint *)(iVar15 + 0x30);
  local_1c0 = *(int *)(iVar15 + 0x34);
  local_1cc = *(byte **)(iVar15 + 0x28);
  uVar7 = *(uint *)(iVar15 + 0x24) + local_1c4;
  uVar16 = uVar7 - (int)local_1cc;
  uVar5 = uVar16 + (iVar18 - 5U);
  iVar6 = ((local_1c0 + (uint)CARRY4(*(uint *)(iVar15 + 0x24),local_1c4)) -
          (uint)(uVar7 < local_1cc)) + iVar6 + (uint)CARRY4(uVar16,iVar18 - 5U);
  bVar23 = SBORROW4(local_1c0,iVar6);
  iVar18 = local_1c0 - iVar6;
  bVar22 = local_1c0 == iVar6;
  if (iVar6 <= local_1c0) {
LAB_004ce367:
    if (((!bVar22 && bVar23 == iVar18 < 0) || (uVar5 < local_1c4)) &&
       (-1 < (int)((-(uint)(local_1cc < local_1c4) - local_1c0) + iVar6 +
                  (uint)CARRY4((int)local_1cc - local_1c4,uVar5)))) {
      *(uint *)(iVar15 + 0x24) = ((int)local_1cc - local_1c4) + uVar5;
      goto LAB_004cdd10;
    }
  }
LAB_004ce22c:
  FUN_00559924(iVar15,uVar5,iVar6);
  goto LAB_004cdd10;
LAB_004ceadb:
  bVar22 = false;
LAB_004cec12:
  iVar18 = (int)uVar5 >> 0x1f;
  if (-1 < iVar18) {
    if ((-1 < (int)uVar5) && (uVar5 < 0x1001)) {
      if (uVar5 != 0) goto LAB_004cec3a;
      goto LAB_004cec93;
    }
    if ((*(byte *)(iVar15 + 0x1c) & 4) == 0) {
LAB_004cec3a:
      local_1c4 = *(int *)(iVar15 + 0x24);
      local_1cc = *(byte **)(iVar15 + 0x28);
      do {
        uVar7 = (int)local_1cc - local_1c4;
        if (uVar7 == 0) {
          iVar6 = FUN_00559884(iVar15);
          if (iVar6 == 0) goto LAB_004cec93;
          local_1c4 = *(int *)(iVar15 + 0x24);
          local_1cc = *(byte **)(iVar15 + 0x28);
          uVar7 = (int)local_1cc - local_1c4;
        }
        iVar6 = (int)uVar7 >> 0x1f;
        if ((iVar18 <= iVar6) && ((iVar18 < iVar6 || (uVar5 < uVar7)))) {
          iVar6 = (int)uVar5 >> 0x1f;
          uVar7 = uVar5;
        }
        local_1c4 = local_1c4 + uVar7;
        *(uint *)(iVar15 + 0x24) = local_1c4;
        bVar23 = uVar5 < uVar7;
        uVar5 = uVar5 - uVar7;
        iVar18 = (iVar18 - iVar6) - (uint)bVar23;
        if ((iVar18 < 1) && ((iVar18 < 0 || (uVar5 == 0)))) goto LAB_004cec93;
      } while( true );
    }
  }
  uVar7 = *(uint *)(iVar15 + 0x30);
  iVar6 = *(int *)(iVar15 + 0x34);
  uVar16 = *(uint *)(iVar15 + 0x28);
  uVar17 = *(uint *)(iVar15 + 0x24) + uVar7;
  uVar10 = uVar17 + uVar5;
  uVar11 = uVar10 - uVar16;
  iVar18 = (iVar6 + (uint)CARRY4(*(uint *)(iVar15 + 0x24),uVar7) + iVar18 +
           (uint)CARRY4(uVar17,uVar5)) - (uint)(uVar10 < uVar16);
  if ((iVar6 < iVar18) ||
     (((iVar6 <= iVar18 && (uVar7 <= uVar11)) ||
      ((int)((-(uint)(uVar16 < uVar7) - iVar6) + iVar18 + (uint)CARRY4(uVar16 - uVar7,uVar11)) < 0))
     )) {
    FUN_00559924(iVar15,uVar11,iVar18);
  }
  else {
    *(uint *)(iVar15 + 0x24) = (uVar16 - uVar7) + uVar11;
  }
LAB_004cec93:
  if (bVar22) {
LAB_004cded1:
    uVar7 = *param_4;
    uVar5 = param_4[1];
    if ((uVar7 & uVar5) == 0xffffffff) {
      uVar7 = 0;
      uVar5 = 0;
    }
    *param_4 = uVar7;
    param_4[1] = uVar5;
    return;
  }
  goto LAB_004cdd10;
}


