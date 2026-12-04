/* FUN_004cb54c @ 004cb54c  depth=1 */

/* WARNING: Removing unreachable block (ram,0x004cc22d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cb54c(int param_1,uint param_2,int param_3,uint param_4,int param_5,FILE *param_6)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  int *piVar18;
  ushort *puVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  uint local_1f8;
  undefined1 *local_1e0;
  byte *local_1dc;
  int local_1d8;
  byte *local_1cc;
  int local_1c4;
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
  iVar13 = *(int *)(param_1 + 0x40);
  uVar6 = *(uint *)(iVar13 + 0x30);
  iVar16 = *(int *)(iVar13 + 0x34);
  if ((iVar16 < param_3) ||
     (((iVar16 <= param_3 && (uVar6 <= param_2)) ||
      (uVar4 = *(uint *)(iVar13 + 0x28) - uVar6,
      (int)((-(uint)(*(uint *)(iVar13 + 0x28) < uVar6) - iVar16) + param_3 +
           (uint)CARRY4(uVar4,param_2)) < 0)))) {
    FUN_00559924(iVar13,param_2,param_3);
    iVar13 = *(int *)(param_1 + 0x40);
  }
  else {
    *(uint *)(iVar13 + 0x24) = uVar4 + param_2;
  }
  _DAT_01a94610 = 0xffffffff;
  _DAT_01a94614 = 0xffffffff;
  piVar2 = *(int **)(param_1 + 0xc8c);
LAB_004cb610:
  local_20[0] = (int *)0x0;
  iVar16 = *piVar2;
  if (*(int *)(iVar13 + 0x48) == 0) {
    FUN_0053cca8(7,8,"TS_SYNC \n");
LAB_004cb669:
    do {
      uVar6 = *(uint *)(iVar13 + 0x24);
      if (uVar6 < *(uint *)(iVar13 + 0x28)) {
        bVar11 = *(byte *)(iVar13 + 0x60 + uVar6);
        uVar6 = uVar6 + 1;
        *(uint *)(iVar13 + 0x24) = uVar6;
      }
      else {
        iVar5 = FUN_00559884(iVar13);
        if (iVar5 == 0) {
          uVar4 = 0xffffff00;
          if (*(int *)(iVar13 + 0x48) != 0) break;
          goto LAB_004cb669;
        }
        bVar11 = *(byte *)(iVar13 + 0x60 + *(int *)(iVar13 + 0x24));
        uVar6 = *(int *)(iVar13 + 0x24) + 1;
        *(uint *)(iVar13 + 0x24) = uVar6;
      }
      uVar4 = (uint)bVar11;
      if (uVar4 == 0x47) goto LAB_004cb694;
    } while (*(int *)(iVar13 + 0x48) == 0);
    if (uVar4 == 0x47) {
      uVar6 = *(uint *)(iVar13 + 0x24);
LAB_004cb694:
      uVar4 = *(uint *)(iVar13 + 0x28);
      uVar14 = *(int *)(iVar13 + 0x30) - 1;
      uVar15 = uVar14 - uVar4;
      DAT_0214ad68 = uVar15 + uVar6;
      DAT_0214ad6c = ((*(int *)(iVar13 + 0x34) + -1 + (uint)(*(int *)(iVar13 + 0x30) != 0)) -
                     (uint)(uVar14 < uVar4)) + (uint)CARRY4(uVar15,uVar6);
      local_1cc = &local_1a7;
      local_1c4 = 3;
LAB_004cb746:
      iVar5 = uVar4 - uVar6;
      if (iVar5 != 0) {
        if (uVar4 < uVar6) goto LAB_004cb76a;
LAB_004cb704:
        if (local_1c4 < iVar5) {
          iVar5 = local_1c4;
        }
        pbVar12 = (byte *)(iVar13 + 0x60 + uVar6);
        for (iVar10 = iVar5; iVar10 != 0; iVar10 = iVar10 + -1) {
          *local_1cc = *pbVar12;
          pbVar12 = pbVar12 + 1;
          local_1cc = local_1cc + 1;
        }
        uVar6 = uVar6 + iVar5;
        *(uint *)(iVar13 + 0x24) = uVar6;
        local_1c4 = local_1c4 - iVar5;
        if (local_1c4 < 1) goto LAB_004cb7e6;
        uVar4 = *(uint *)(iVar13 + 0x28);
        goto LAB_004cb746;
      }
      iVar5 = FUN_00559884(iVar13);
      if (iVar5 != 0) {
        uVar6 = *(uint *)(iVar13 + 0x24);
        iVar5 = *(uint *)(iVar13 + 0x28) - uVar6;
        if (*(uint *)(iVar13 + 0x28) < uVar6) {
LAB_004cb76a:
          FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
          uVar6 = *(uint *)(iVar13 + 0x24);
        }
        goto LAB_004cb704;
      }
      if (local_1c4 != 0) {
        return;
      }
LAB_004cb7e6:
      bVar11 = local_1a7;
      uVar6 = (local_1a7 & 0x1f) << 8 | (uint)local_1a6;
      local_1e0 = (undefined1 *)piVar2[uVar6 + 1];
      if (local_1e0 == (undefined1 *)0x0) goto LAB_004cbc50;
      goto LAB_004cb828;
    }
    FUN_0053cca8(7,4,"TS_PARSE: COULDN\'T SYNC\n");
  }
  return;
LAB_004cbc50:
  local_1e0 = malloc(0x50);
  if (local_1e0 == (undefined1 *)0x0) goto LAB_004cb610;
  puVar7 = local_1e0;
  for (iVar5 = 0x50; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(uint *)(local_1e0 + 0x28) = uVar6;
  *(undefined4 *)(local_1e0 + 0x30) = 0xffffffff;
  *(undefined4 *)(local_1e0 + 0xc) = 0xffffffff;
  *(undefined4 *)(local_1e0 + 0x10) = 0xffffffff;
  piVar2[uVar6 + 1] = (int)local_1e0;
LAB_004cb828:
  uVar4 = iVar16 - 0xbc;
  *(uint *)(local_1e0 + 0x30) = local_1a5 & 0xf;
  if ((char)bVar11 < '\0') {
    if (piVar2[0x8019] == 0) {
      uVar6 = iVar16 - 5;
      iVar16 = (int)uVar6 >> 0x1f;
      if (-1 < iVar16) {
        if (((int)uVar6 < 0) || (0x1000 < uVar6)) {
          if ((*(byte *)(iVar13 + 0x1c) & 4) != 0) goto LAB_004cbad8;
        }
        else if (uVar6 == 0) goto LAB_004cb610;
        local_1c4 = *(int *)(iVar13 + 0x24);
        local_1cc = *(byte **)(iVar13 + 0x28);
        do {
          uVar4 = (int)local_1cc - local_1c4;
          if (uVar4 == 0) goto LAB_004cbc08;
          while( true ) {
            iVar5 = (int)uVar4 >> 0x1f;
            if ((iVar16 <= iVar5) && ((iVar16 < iVar5 || (uVar6 < uVar4)))) {
              iVar5 = (int)uVar6 >> 0x1f;
              uVar4 = uVar6;
            }
            local_1c4 = local_1c4 + uVar4;
            *(int *)(iVar13 + 0x24) = local_1c4;
            bVar20 = uVar6 < uVar4;
            uVar6 = uVar6 - uVar4;
            iVar16 = (iVar16 - iVar5) - (uint)bVar20;
            if (0 < iVar16) break;
            if ((iVar16 < 0) || (uVar6 == 0)) goto LAB_004cb610;
            uVar4 = (int)local_1cc - local_1c4;
            if (uVar4 == 0) {
LAB_004cbc08:
              iVar5 = FUN_00559884(iVar13);
              if (iVar5 == 0) goto LAB_004cb610;
              local_1c4 = *(int *)(iVar13 + 0x24);
              local_1cc = *(byte **)(iVar13 + 0x28);
              uVar4 = (int)local_1cc - local_1c4;
            }
          }
        } while( true );
      }
      goto LAB_004cbad8;
    }
LAB_004cb86a:
    if (*(int *)(local_1e0 + 0x34) != 0) goto LAB_004cb87b;
  }
  else {
    if ((bVar11 & 0x40) == 0) goto LAB_004cb86a;
    *(undefined4 *)(local_1e0 + 0x34) = 1;
LAB_004cb87b:
    if ((0xd < uVar6 - 2) && (uVar6 != 0x1fff)) {
      if ((local_1a5 >> 4 & 1) != 0) {
        if ((local_1a5 >> 4 & 3) != 1) {
          uVar14 = *(uint *)(iVar13 + 0x24);
          if (uVar14 < *(uint *)(iVar13 + 0x28)) {
LAB_004cb8c3:
            uVar15 = (uint)*(byte *)(iVar13 + 0x60 + uVar14);
            uVar14 = uVar14 + 1;
            *(uint *)(iVar13 + 0x24) = uVar14;
            if (uVar15 < 0xb8) {
              if (uVar15 == 0) {
                local_1dc = (byte *)0xb7;
                local_1d8 = 0;
                goto LAB_004cbdb3;
              }
              if (uVar14 < *(uint *)(iVar13 + 0x28)) {
LAB_004cb8e9:
                bVar11 = *(byte *)(iVar13 + 0x60 + uVar14);
                *(uint *)(iVar13 + 0x24) = uVar14 + 1;
              }
              else {
                iVar16 = FUN_00559884(iVar13);
                if (iVar16 != 0) {
                  uVar14 = *(uint *)(iVar13 + 0x24);
                  goto LAB_004cb8e9;
                }
                bVar11 = 0;
              }
              iVar16 = uVar15 - 1;
              if (iVar16 != 0) {
                local_1dc = &local_dc;
                uVar14 = *(uint *)(iVar13 + 0x24);
                local_1cc = (byte *)iVar16;
                do {
                  pbVar12 = (byte *)(*(uint *)(iVar13 + 0x28) - uVar14);
                  if (pbVar12 == (byte *)0x0) {
                    iVar5 = FUN_00559884(iVar13);
                    if (iVar5 == 0) break;
                    uVar14 = *(uint *)(iVar13 + 0x24);
                    pbVar12 = (byte *)(*(uint *)(iVar13 + 0x28) - uVar14);
                    if (*(uint *)(iVar13 + 0x28) < uVar14) goto LAB_004cb98a;
                  }
                  else if (*(uint *)(iVar13 + 0x28) < uVar14) {
LAB_004cb98a:
                    FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
                    uVar14 = *(uint *)(iVar13 + 0x24);
                  }
                  if ((int)local_1cc < (int)pbVar12) {
                    pbVar12 = local_1cc;
                  }
                  pbVar17 = (byte *)(iVar13 + 0x60 + uVar14);
                  for (iVar5 = (int)pbVar12; iVar5 != 0; iVar5 = iVar5 + -1) {
                    *local_1dc = *pbVar17;
                    pbVar17 = pbVar17 + 1;
                    local_1dc = local_1dc + 1;
                  }
                  uVar14 = uVar14 + (int)pbVar12;
                  *(uint *)(iVar13 + 0x24) = uVar14;
                  local_1cc = (byte *)((int)local_1cc - (int)pbVar12);
                } while (0 < (int)local_1cc);
              }
              if ((bVar11 & 0x10) != 0) {
                puVar19 = (ushort *)piVar2[0x8015];
                if ((puVar19 == (ushort *)0x0) || (*(ushort *)(piVar2 + 0x8016) == 0)) {
LAB_004cc135:
                  uVar14 = 0xffffffff;
                }
                else {
                  if (piVar2[0x8017] != (uint)*puVar19) {
                    iVar5 = 0;
                    do {
                      puVar19 = puVar19 + 0x1e;
                      iVar5 = iVar5 + 1;
                      if ((int)(uint)*(ushort *)(piVar2 + 0x8016) <= iVar5) goto LAB_004cc135;
                    } while (piVar2[0x8017] != (uint)*puVar19);
                  }
                  uVar14 = (uint)puVar19[6];
                }
                if (uVar6 == uVar14) {
                  *(double *)(param_1 + 0x50) =
                       (double)((ulonglong)
                                ((uint)local_db << 0x11 | (uint)local_dc << 0x19 |
                                 (uint)(local_d8 >> 7) | (uint)local_da << 9 | (uint)local_d9 << 1)
                                * 300 + CONCAT44((uint)(local_dc >> 7) * 300,
                                                 (local_d8 & 1) << 8 | (uint)local_d7)) / 27000000.0
                  ;
                }
              }
              local_1dc = (byte *)(0xb6 - iVar16);
              if (local_1dc == (byte *)0x0) goto LAB_004cb610;
              local_1d8 = (int)local_1dc >> 0x1f;
              goto LAB_004cbdb3;
            }
          }
          else {
            iVar5 = FUN_00559884(iVar13);
            if (iVar5 != 0) {
              uVar14 = *(uint *)(iVar13 + 0x24);
              goto LAB_004cb8c3;
            }
          }
          uVar6 = iVar16 - 6;
          iVar16 = (int)uVar6 >> 0x1f;
          if (-1 < iVar16) {
            if (((int)uVar6 < 0) || (0x1000 < uVar6)) {
              if ((*(byte *)(iVar13 + 0x1c) & 4) != 0) goto LAB_004cbad8;
            }
            else if (uVar6 == 0) goto LAB_004cb610;
            local_1c4 = *(int *)(iVar13 + 0x24);
            local_1cc = *(byte **)(iVar13 + 0x28);
            do {
              uVar4 = (int)local_1cc - local_1c4;
              while( true ) {
                if (uVar4 == 0) {
                  iVar5 = FUN_00559884(iVar13);
                  if (iVar5 == 0) goto LAB_004cb610;
                  local_1c4 = *(int *)(iVar13 + 0x24);
                  local_1cc = *(byte **)(iVar13 + 0x28);
                  uVar4 = (int)local_1cc - local_1c4;
                }
                iVar5 = (int)uVar4 >> 0x1f;
                if ((iVar16 <= iVar5) && ((iVar16 < iVar5 || (uVar6 < uVar4)))) {
                  iVar5 = (int)uVar6 >> 0x1f;
                  uVar4 = uVar6;
                }
                local_1c4 = local_1c4 + uVar4;
                *(int *)(iVar13 + 0x24) = local_1c4;
                bVar20 = uVar6 < uVar4;
                uVar6 = uVar6 - uVar4;
                iVar16 = (iVar16 - iVar5) - (uint)bVar20;
                if (0 < iVar16) break;
                if ((iVar16 < 0) || (uVar6 == 0)) goto LAB_004cb610;
                uVar4 = (int)local_1cc - local_1c4;
              }
            } while( true );
          }
          goto LAB_004cbad8;
        }
        local_1dc = (byte *)0xb8;
        local_1d8 = 0;
LAB_004cbdb3:
        FUN_004be43c(local_20);
        piVar3 = local_20[0];
        if (local_20[0] == (int *)0x0) {
          iVar16 = *(int *)(local_1e0 + 0xc);
LAB_004cc2cc:
          local_1f8 = iVar16 + 0xfd000000;
          piVar2[0x8001] = uVar6;
          if (iVar16 < 0x10000006) {
            if ((iVar16 < 0x10000004) && (1 < iVar16 + 0xefffffffU)) goto LAB_004cc718;
LAB_004cc2f4:
            bVar20 = true;
          }
          else {
            if (iVar16 == 0x31637661) goto LAB_004cc2f4;
            if (iVar16 < 0x31637662) {
              if (iVar16 == 0x31435657) goto LAB_004cc2f4;
            }
            else if ((iVar16 == 0x43564548) || (iVar16 == 0x63617264)) goto LAB_004cc2f4;
LAB_004cc718:
            if (iVar16 == 0xd000000) goto LAB_004cbf87;
            bVar20 = false;
          }
          if (iVar16 != 0x10001) {
            if (iVar16 < 0x10002) {
              if ((iVar16 != 0x50) && ((iVar16 < 0x50 || (1 < iVar16 - 0x2000U))))
              goto LAB_004cc31e;
            }
            else if ((iVar16 != 0x44485254) && ((iVar16 != 0x4c34504d && (iVar16 != 0x4134504d)))) {
LAB_004cc31e:
              if (iVar16 != 0xd000000) {
                bVar22 = iVar16 == 0xbd00000;
                goto LAB_004cc33a;
              }
              iVar16 = *(int *)(local_1e0 + 0x10);
              goto LAB_004cbfc1;
            }
          }
        }
        else {
          FUN_0053cca8(7,7,"MP4_dec: %p, pid: %d\n",local_20[0],*(undefined4 *)(local_1e0 + 0x28));
          uVar14 = (uint)*(ushort *)(piVar3 + 0x4002);
          if (*(int *)(local_1e0 + 0x44) < (int)uVar14) {
            puVar7 = realloc(*(void **)(local_1e0 + 0x40),uVar14);
            if (puVar7 != (undefined1 *)0x0) {
              *(undefined1 **)(local_1e0 + 0x40) = puVar7;
              uVar14 = (uint)*(ushort *)(piVar3 + 0x4002);
              *(uint *)(local_1e0 + 0x44) = uVar14;
              goto LAB_004cbe2d;
            }
          }
          else {
            puVar7 = *(undefined1 **)(local_1e0 + 0x40);
LAB_004cbe2d:
            piVar18 = piVar3 + 2;
            for (; uVar14 != 0; uVar14 = uVar14 - 1) {
              *puVar7 = (char)*piVar18;
              piVar18 = (int *)((int)piVar18 + 1);
              puVar7 = puVar7 + 1;
            }
            uVar1 = *(ushort *)(piVar3 + 0x4002);
            *(uint *)(local_1e0 + 0x48) = (uint)uVar1;
            FUN_0053cca8(7,6,"EXTRADATA: %p, alloc=%d, len=%d\n",*(undefined4 *)(local_1e0 + 0x40),
                         *(undefined4 *)(local_1e0 + 0x44),(uint)uVar1);
          }
          iVar16 = *local_20[0];
          if (iVar16 < 0x10000006) {
            if ((iVar16 < 0x10000004) && (1 < iVar16 + 0xefffffffU)) goto LAB_004cbe9c;
          }
          else if (iVar16 != 0x31637661) {
            if (iVar16 < 0x31637662) {
              if (iVar16 != 0x31435657) goto LAB_004cbe9c;
            }
            else if ((iVar16 != 0x43564548) && (iVar16 != 0x63617264)) {
LAB_004cbe9c:
              if (iVar16 != 0x10001) {
                if (iVar16 < 0x10002) {
                  if ((iVar16 != 0x50) && ((iVar16 < 0x50 || (1 < iVar16 - 0x2000U))))
                  goto LAB_004cbec7;
                }
                else if ((iVar16 != 0x44485254) &&
                        ((iVar16 != 0x4c34504d && (iVar16 != 0x4134504d)))) {
LAB_004cbec7:
                  iVar16 = *(int *)(local_1e0 + 0xc);
                  goto LAB_004cc2cc;
                }
              }
            }
          }
          *(undefined4 *)(local_1e0 + 0xc) = 0xd000000;
          *(int *)(local_1e0 + 0x10) = iVar16;
          piVar2[0x8001] = uVar6;
          local_1f8 = 0xa000000;
LAB_004cbf87:
          iVar16 = *(int *)(local_1e0 + 0x10);
          if (iVar16 < 0x10000006) {
            if ((iVar16 < 0x10000004) && (1 < iVar16 + 0xefffffffU)) goto LAB_004cbfb7;
LAB_004cc79a:
            bVar20 = true;
          }
          else {
            if (iVar16 == 0x31637661) goto LAB_004cc79a;
            if (iVar16 < 0x31637662) {
              if (iVar16 == 0x31435657) goto LAB_004cc79a;
            }
            else if ((iVar16 == 0x43564548) || (iVar16 == 0x63617264)) goto LAB_004cc79a;
LAB_004cbfb7:
            bVar20 = false;
          }
LAB_004cbfc1:
          if (iVar16 != 0x10001) {
            if (iVar16 < 0x10002) {
              if ((iVar16 != 0x50) && ((iVar16 < 0x50 || (1 < iVar16 - 0x2000U))))
              goto LAB_004cbfe1;
            }
            else if ((iVar16 != 0x44485254) && ((iVar16 != 0x4c34504d && (iVar16 != 0x4134504d)))) {
LAB_004cbfe1:
              bVar22 = false;
              goto LAB_004cc33a;
            }
          }
        }
        bVar22 = true;
LAB_004cc33a:
        iVar16 = *(int *)(iVar13 + 0x24);
        local_1cc = *(byte **)(iVar13 + 0x28);
        do {
          pbVar12 = (byte *)((int)local_1cc - iVar16);
          if (pbVar12 == (byte *)0x0) {
            iVar16 = FUN_00559884(iVar13);
            if (iVar16 == 0) goto LAB_004cc3a1;
            iVar16 = *(int *)(iVar13 + 0x24);
            local_1cc = *(byte **)(iVar13 + 0x28);
            pbVar12 = (byte *)((int)local_1cc - iVar16);
          }
          iVar5 = (int)pbVar12 >> 0x1f;
          if ((local_1d8 <= iVar5) && ((local_1d8 < iVar5 || (local_1dc < pbVar12)))) {
            iVar5 = (int)local_1dc >> 0x1f;
            pbVar12 = local_1dc;
          }
          iVar16 = iVar16 + (int)pbVar12;
          *(int *)(iVar13 + 0x24) = iVar16;
          bVar21 = local_1dc < pbVar12;
          local_1dc = (byte *)((int)local_1dc - (int)pbVar12);
          local_1d8 = (local_1d8 - iVar5) - (uint)bVar21;
          if ((local_1d8 < 1) && ((local_1d8 < 0 || (local_1dc == (byte *)0x0)))) goto LAB_004cc3a1;
        } while( true );
      }
      uVar6 = iVar16 - 5;
      iVar16 = (int)uVar6 >> 0x1f;
      if (iVar16 < 0) {
LAB_004cc685:
        uVar4 = *(uint *)(iVar13 + 0x30);
        iVar5 = *(int *)(iVar13 + 0x34);
        uVar14 = *(uint *)(iVar13 + 0x28);
        uVar15 = *(uint *)(iVar13 + 0x24) + uVar4;
        uVar8 = uVar15 - uVar14;
        uVar9 = uVar8 + uVar6;
        iVar16 = ((iVar5 + (uint)CARRY4(*(uint *)(iVar13 + 0x24),uVar4)) - (uint)(uVar15 < uVar14))
                 + iVar16 + (uint)CARRY4(uVar8,uVar6);
        if ((iVar5 < iVar16) ||
           (((iVar5 <= iVar16 && (uVar4 <= uVar9)) ||
            ((int)((-(uint)(uVar14 < uVar4) - iVar5) + iVar16 + (uint)CARRY4(uVar14 - uVar4,uVar9))
             < 0)))) {
          FUN_00559924(iVar13,uVar9,iVar16);
        }
        else {
          *(uint *)(iVar13 + 0x24) = (uVar14 - uVar4) + uVar9;
        }
      }
      else {
        if (((int)uVar6 < 0) || (0x1000 < uVar6)) {
          if ((*(byte *)(iVar13 + 0x1c) & 4) == 0) goto LAB_004cbcdf;
          goto LAB_004cc685;
        }
        if (uVar6 != 0) {
LAB_004cbcdf:
          local_1c4 = *(int *)(iVar13 + 0x24);
          local_1cc = *(byte **)(iVar13 + 0x28);
          do {
            uVar4 = (int)local_1cc - local_1c4;
            if (uVar4 == 0) {
              iVar5 = FUN_00559884(iVar13);
              if (iVar5 == 0) break;
              local_1c4 = *(int *)(iVar13 + 0x24);
              local_1cc = *(byte **)(iVar13 + 0x28);
              uVar4 = (int)local_1cc - local_1c4;
            }
            iVar5 = (int)uVar4 >> 0x1f;
            if ((iVar16 <= iVar5) && ((iVar16 < iVar5 || (uVar6 < uVar4)))) {
              iVar5 = (int)uVar6 >> 0x1f;
              uVar4 = uVar6;
            }
            local_1c4 = local_1c4 + uVar4;
            *(int *)(iVar13 + 0x24) = local_1c4;
            bVar20 = uVar6 < uVar4;
            uVar6 = uVar6 - uVar4;
            iVar16 = (iVar16 - iVar5) - (uint)bVar20;
            if ((iVar16 < 1) && ((iVar16 < 0 || (uVar6 == 0)))) break;
          } while( true );
        }
      }
      if (param_5 < DAT_0214ad6c) {
        return;
      }
      if ((param_5 <= DAT_0214ad6c) && (param_4 < DAT_0214ad68)) {
        return;
      }
      iVar16 = *(int *)(local_1e0 + 0xc);
      if (iVar16 < 0x10000006) {
        if ((iVar16 < 0x10000004) && (1 < iVar16 + 0xefffffffU)) goto LAB_004cc5ec;
LAB_004cbd90:
        bVar20 = true;
      }
      else {
        if (iVar16 == 0x31637661) goto LAB_004cbd90;
        if (iVar16 < 0x31637662) {
          if (iVar16 == 0x31435657) goto LAB_004cbd90;
        }
        else if ((iVar16 == 0x43564548) || (iVar16 == 0x63617264)) goto LAB_004cbd90;
LAB_004cc5ec:
        bVar20 = false;
      }
      if (iVar16 != 0x10001) {
        if (iVar16 < 0x10002) {
          if ((iVar16 != 0x50) && ((iVar16 < 0x50 || (1 < iVar16 - 0x2000U)))) goto LAB_004cc7ca;
        }
        else if ((iVar16 != 0x44485254) && ((iVar16 != 0x4c34504d && (iVar16 != 0x4134504d)))) {
LAB_004cc7ca:
          if (iVar16 != 0xd000000) {
            bVar22 = iVar16 == 0xbd00000;
            goto LAB_004cc622;
          }
          iVar5 = *(int *)(local_1e0 + 0x10);
          if (iVar5 != 0x10001) {
            if (iVar5 < 0x10002) {
              if (iVar5 != 0x50) {
                if (iVar5 < 0x50) goto LAB_004cc8a2;
                if (1 < iVar5 - 0x2000U) {
                  bVar22 = false;
                  goto LAB_004cc622;
                }
              }
            }
            else if (((iVar5 != 0x44485254) && (iVar5 != 0x4c34504d)) && (iVar5 != 0x4134504d)) {
LAB_004cc8a2:
              bVar22 = false;
              goto LAB_004cc622;
            }
          }
        }
      }
      bVar22 = true;
LAB_004cc622:
      if (((bVar20) || (bVar22)) || (iVar16 + 0xfd000000U < 2)) {
        fprintf(param_6,"%I64x, %d\n",DAT_0214ad68,DAT_0214ad6c,DAT_028057b0);
      }
      goto LAB_004cb610;
    }
  }
  uVar6 = iVar16 - 5;
  iVar16 = (int)uVar6 >> 0x1f;
  if (iVar16 < 0) {
LAB_004cbad8:
    uVar4 = *(uint *)(iVar13 + 0x30);
    iVar5 = *(int *)(iVar13 + 0x34);
    uVar14 = *(uint *)(iVar13 + 0x28);
    uVar15 = *(uint *)(iVar13 + 0x24) + uVar4;
    uVar8 = uVar15 - uVar14;
    uVar9 = uVar8 + uVar6;
    iVar16 = ((iVar5 + (uint)CARRY4(*(uint *)(iVar13 + 0x24),uVar4)) - (uint)(uVar15 < uVar14)) +
             iVar16 + (uint)CARRY4(uVar8,uVar6);
    if ((iVar5 < iVar16) ||
       (((iVar5 <= iVar16 && (uVar4 <= uVar9)) ||
        ((int)((-(uint)(uVar14 < uVar4) - iVar5) + iVar16 + (uint)CARRY4(uVar14 - uVar4,uVar9)) < 0)
        ))) {
      FUN_00559924(iVar13,uVar9,iVar16);
    }
    else {
      *(uint *)(iVar13 + 0x24) = (uVar14 - uVar4) + uVar9;
    }
    goto LAB_004cb610;
  }
  if (((int)uVar6 < 0) || (0x1000 < uVar6)) {
    if ((*(byte *)(iVar13 + 0x1c) & 4) != 0) goto LAB_004cbad8;
  }
  else if (uVar6 == 0) goto LAB_004cb610;
  local_1c4 = *(int *)(iVar13 + 0x24);
  local_1cc = *(byte **)(iVar13 + 0x28);
  do {
    uVar4 = (int)local_1cc - local_1c4;
    if (uVar4 == 0) goto LAB_004cba5c;
    while( true ) {
      iVar5 = (int)uVar4 >> 0x1f;
      if ((iVar16 <= iVar5) && ((iVar16 < iVar5 || (uVar6 < uVar4)))) {
        iVar5 = (int)uVar6 >> 0x1f;
        uVar4 = uVar6;
      }
      local_1c4 = local_1c4 + uVar4;
      *(int *)(iVar13 + 0x24) = local_1c4;
      bVar20 = uVar6 < uVar4;
      uVar6 = uVar6 - uVar4;
      iVar16 = (iVar16 - iVar5) - (uint)bVar20;
      if (0 < iVar16) break;
      if ((iVar16 < 0) || (uVar6 == 0)) goto LAB_004cb610;
      uVar4 = (int)local_1cc - local_1c4;
      if (uVar4 == 0) {
LAB_004cba5c:
        iVar5 = FUN_00559884(iVar13);
        if (iVar5 == 0) goto LAB_004cb610;
        local_1c4 = *(int *)(iVar13 + 0x24);
        local_1cc = *(byte **)(iVar13 + 0x28);
        uVar4 = (int)local_1cc - local_1c4;
      }
    }
  } while( true );
LAB_004cc3a1:
  iVar16 = (int)uVar4 >> 0x1f;
  if (-1 < iVar16) {
    if ((-1 < (int)uVar4) && (uVar4 < 0x1001)) {
      if (uVar4 != 0) goto LAB_004cc3c5;
      goto LAB_004cc423;
    }
    if ((*(byte *)(iVar13 + 0x1c) & 4) == 0) {
LAB_004cc3c5:
      local_1c4 = *(int *)(iVar13 + 0x24);
      local_1cc = *(byte **)(iVar13 + 0x28);
      do {
        uVar6 = (int)local_1cc - local_1c4;
        if (uVar6 == 0) {
          iVar5 = FUN_00559884(iVar13);
          if (iVar5 == 0) goto LAB_004cc423;
          local_1c4 = *(int *)(iVar13 + 0x24);
          local_1cc = *(byte **)(iVar13 + 0x28);
          uVar6 = (int)local_1cc - local_1c4;
        }
        iVar5 = (int)uVar6 >> 0x1f;
        if ((iVar16 <= iVar5) && ((iVar16 < iVar5 || (uVar4 < uVar6)))) {
          iVar5 = (int)uVar4 >> 0x1f;
          uVar6 = uVar4;
        }
        local_1c4 = local_1c4 + uVar6;
        *(int *)(iVar13 + 0x24) = local_1c4;
        bVar21 = uVar4 < uVar6;
        uVar4 = uVar4 - uVar6;
        iVar16 = (iVar16 - iVar5) - (uint)bVar21;
        if ((iVar16 < 1) && ((iVar16 < 0 || (uVar4 == 0)))) goto LAB_004cc423;
      } while( true );
    }
  }
  uVar6 = *(uint *)(iVar13 + 0x30);
  iVar5 = *(int *)(iVar13 + 0x34);
  uVar14 = *(uint *)(iVar13 + 0x28);
  uVar15 = *(uint *)(iVar13 + 0x24) + uVar6;
  uVar8 = uVar15 + uVar4;
  uVar9 = uVar8 - uVar14;
  iVar16 = (iVar5 + (uint)CARRY4(*(uint *)(iVar13 + 0x24),uVar6) + iVar16 +
           (uint)CARRY4(uVar15,uVar4)) - (uint)(uVar8 < uVar14);
  if ((iVar5 < iVar16) ||
     (((iVar5 <= iVar16 && (uVar6 <= uVar9)) ||
      ((int)((-(uint)(uVar14 < uVar6) - iVar5) + iVar16 + (uint)CARRY4(uVar14 - uVar6,uVar9)) < 0)))
     ) {
    FUN_00559924(iVar13,uVar9,iVar16);
  }
  else {
    *(uint *)(iVar13 + 0x24) = (uVar14 - uVar6) + uVar9;
  }
LAB_004cc423:
  if (param_5 < DAT_0214ad6c) {
    return;
  }
  if ((param_5 <= DAT_0214ad6c) && (param_4 < DAT_0214ad68)) {
    return;
  }
  if (((bVar20) || (bVar22)) || (local_1f8 < 2)) {
    fprintf(param_6,"%I64x, %d\n",DAT_0214ad68,DAT_0214ad6c,DAT_028057b0);
  }
  goto LAB_004cb610;
}


