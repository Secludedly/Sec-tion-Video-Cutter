/* FUN_004ca59c @ 004ca59c  depth=1 */

/* WARNING: Removing unreachable block (ram,0x004cb275) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ca59c(int param_1,uint param_2,int param_3,uint param_4,int param_5,FILE *param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  byte bVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  undefined1 *puVar16;
  bool bVar17;
  bool bVar18;
  byte *local_1dc;
  undefined1 *local_1d4;
  byte *local_1cc;
  int local_1c4;
  byte local_1a3;
  byte local_1a2;
  byte local_1a1;
  byte local_d8;
  byte local_d7;
  byte local_d6;
  byte local_d5;
  byte local_d4;
  byte local_d3;
  
  FUN_0055afa4(*(undefined4 *)(param_1 + 0x40));
  iVar11 = *(int *)(param_1 + 0x40);
  uVar4 = *(uint *)(iVar11 + 0x30);
  iVar15 = *(int *)(iVar11 + 0x34);
  if ((iVar15 < param_3) ||
     (((iVar15 <= param_3 && (uVar4 <= param_2)) ||
      (uVar2 = *(uint *)(iVar11 + 0x28) - uVar4,
      (int)((-(uint)(*(uint *)(iVar11 + 0x28) < uVar4) - iVar15) + param_3 +
           (uint)CARRY4(uVar2,param_2)) < 0)))) {
    FUN_00559924(iVar11,param_2,param_3);
    iVar11 = *(int *)(param_1 + 0x40);
  }
  else {
    *(uint *)(iVar11 + 0x24) = uVar2 + param_2;
  }
  _DAT_01a94610 = 0xffffffff;
  _DAT_01a94614 = 0xffffffff;
  piVar1 = *(int **)(param_1 + 0xc8c);
LAB_004ca670:
  iVar15 = *piVar1;
  if (*(int *)(iVar11 + 0x48) != 0) {
    return;
  }
  FUN_0053cca8(7,8,"TS_SYNC \n");
LAB_004ca6c1:
  do {
    uVar4 = *(uint *)(iVar11 + 0x24);
    if (uVar4 < *(uint *)(iVar11 + 0x28)) {
      bVar9 = *(byte *)(iVar11 + 0x60 + uVar4);
      uVar4 = uVar4 + 1;
      *(uint *)(iVar11 + 0x24) = uVar4;
    }
    else {
      iVar3 = FUN_00559884(iVar11);
      if (iVar3 == 0) {
        uVar2 = 0xffffff00;
        if (*(int *)(iVar11 + 0x48) != 0) break;
        goto LAB_004ca6c1;
      }
      bVar9 = *(byte *)(iVar11 + 0x60 + *(int *)(iVar11 + 0x24));
      uVar4 = *(int *)(iVar11 + 0x24) + 1;
      *(uint *)(iVar11 + 0x24) = uVar4;
    }
    uVar2 = (uint)bVar9;
    if (uVar2 == 0x47) goto LAB_004ca6ec;
  } while (*(int *)(iVar11 + 0x48) == 0);
  if (uVar2 != 0x47) {
    FUN_0053cca8();
    return;
  }
  uVar4 = *(uint *)(iVar11 + 0x24);
LAB_004ca6ec:
  uVar2 = *(uint *)(iVar11 + 0x28);
  uVar12 = *(int *)(iVar11 + 0x30) - 1;
  uVar13 = uVar12 - uVar2;
  DAT_0214ad68 = uVar13 + uVar4;
  DAT_0214ad6c = ((*(int *)(iVar11 + 0x34) + -1 + (uint)(*(int *)(iVar11 + 0x30) != 0)) -
                 (uint)(uVar12 < uVar2)) + (uint)CARRY4(uVar13,uVar4);
  local_1cc = &local_1a3;
  local_1c4 = 3;
LAB_004ca79e:
  iVar3 = uVar2 - uVar4;
  if (iVar3 != 0) {
    if (uVar2 < uVar4) goto LAB_004ca7c2;
LAB_004ca75c:
    if (local_1c4 < iVar3) {
      iVar3 = local_1c4;
    }
    pbVar10 = (byte *)(iVar11 + 0x60 + uVar4);
    for (iVar7 = iVar3; iVar7 != 0; iVar7 = iVar7 + -1) {
      *local_1cc = *pbVar10;
      pbVar10 = pbVar10 + 1;
      local_1cc = local_1cc + 1;
    }
    uVar4 = uVar4 + iVar3;
    *(uint *)(iVar11 + 0x24) = uVar4;
    local_1c4 = local_1c4 - iVar3;
    if (local_1c4 < 1) goto LAB_004ca842;
    uVar2 = *(uint *)(iVar11 + 0x28);
    goto LAB_004ca79e;
  }
  iVar3 = FUN_00559884(iVar11);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar11 + 0x24);
    iVar3 = *(uint *)(iVar11 + 0x28) - uVar4;
    if (*(uint *)(iVar11 + 0x28) < uVar4) {
LAB_004ca7c2:
      FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
      uVar4 = *(uint *)(iVar11 + 0x24);
    }
    goto LAB_004ca75c;
  }
  if (local_1c4 != 0) {
    return;
  }
LAB_004ca842:
  bVar9 = local_1a3;
  uVar4 = (local_1a3 & 0x1f) << 8 | (uint)local_1a2;
  local_1d4 = (undefined1 *)piVar1[uVar4 + 1];
  if (local_1d4 == (undefined1 *)0x0) goto LAB_004cae1e;
  goto LAB_004ca87a;
LAB_004cae1e:
  local_1d4 = malloc(0x50);
  if (local_1d4 == (undefined1 *)0x0) goto LAB_004ca670;
  puVar16 = local_1d4;
  for (iVar3 = 0x50; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar16 = 0;
    puVar16 = puVar16 + 1;
  }
  *(uint *)(local_1d4 + 0x28) = uVar4;
  *(undefined4 *)(local_1d4 + 0x30) = 0xffffffff;
  *(undefined4 *)(local_1d4 + 0xc) = 0xffffffff;
  *(undefined4 *)(local_1d4 + 0x10) = 0xffffffff;
  piVar1[uVar4 + 1] = (int)local_1d4;
LAB_004ca87a:
  uVar2 = iVar15 - 0xbc;
  *(uint *)(local_1d4 + 0x30) = local_1a1 & 0xf;
  if ((char)bVar9 < '\0') {
    if (piVar1[0x8019] == 0) {
      uVar4 = iVar15 - 5;
      iVar15 = (int)uVar4 >> 0x1f;
      if (-1 < iVar15) {
        if (((int)uVar4 < 0) || (0x1000 < uVar4)) {
          if ((*(byte *)(iVar11 + 0x1c) & 4) != 0) goto LAB_004cabb8;
        }
        else if (uVar4 == 0) goto LAB_004ca670;
        local_1c4 = *(int *)(iVar11 + 0x24);
        local_1cc = *(byte **)(iVar11 + 0x28);
        do {
          uVar2 = (int)local_1cc - local_1c4;
          if (uVar2 == 0) goto LAB_004cacd4;
          while( true ) {
            iVar3 = (int)uVar2 >> 0x1f;
            if ((iVar15 <= iVar3) && ((iVar15 < iVar3 || (uVar4 < uVar2)))) {
              iVar3 = (int)uVar4 >> 0x1f;
              uVar2 = uVar4;
            }
            local_1c4 = local_1c4 + uVar2;
            *(int *)(iVar11 + 0x24) = local_1c4;
            bVar18 = uVar4 < uVar2;
            uVar4 = uVar4 - uVar2;
            iVar15 = (iVar15 - iVar3) - (uint)bVar18;
            if (0 < iVar15) break;
            if ((iVar15 < 0) || (uVar4 == 0)) goto LAB_004ca670;
            uVar2 = (int)local_1cc - local_1c4;
            if (uVar2 == 0) {
LAB_004cacd4:
              iVar3 = FUN_00559884(iVar11);
              if (iVar3 == 0) goto LAB_004ca670;
              local_1c4 = *(int *)(iVar11 + 0x24);
              local_1cc = *(byte **)(iVar11 + 0x28);
              uVar2 = (int)local_1cc - local_1c4;
            }
          }
        } while( true );
      }
      goto LAB_004cabb8;
    }
LAB_004ca8bc:
    if (*(int *)(local_1d4 + 0x34) != 0) goto LAB_004ca8cd;
  }
  else {
    if ((bVar9 & 0x40) == 0) goto LAB_004ca8bc;
    *(undefined4 *)(local_1d4 + 0x34) = 1;
LAB_004ca8cd:
    if ((0xd < uVar4 - 2) && (uVar4 != 0x1fff)) {
      if ((local_1a1 >> 4 & 1) == 0) {
        uVar4 = iVar15 - 5;
        iVar15 = (int)uVar4 >> 0x1f;
        if (-1 < iVar15) {
          if ((-1 < (int)uVar4) && (uVar4 < 0x1001)) {
            if (uVar4 != 0) goto LAB_004caead;
            goto LAB_004caf0b;
          }
          if ((*(byte *)(iVar11 + 0x1c) & 4) == 0) {
LAB_004caead:
            local_1c4 = *(int *)(iVar11 + 0x24);
            local_1cc = *(byte **)(iVar11 + 0x28);
            do {
              uVar2 = (int)local_1cc - local_1c4;
              if (uVar2 == 0) {
                iVar3 = FUN_00559884(iVar11);
                if (iVar3 == 0) goto LAB_004caf0b;
                local_1c4 = *(int *)(iVar11 + 0x24);
                local_1cc = *(byte **)(iVar11 + 0x28);
                uVar2 = (int)local_1cc - local_1c4;
              }
              iVar3 = (int)uVar2 >> 0x1f;
              if ((iVar15 <= iVar3) && ((iVar15 < iVar3 || (uVar4 < uVar2)))) {
                iVar3 = (int)uVar4 >> 0x1f;
                uVar2 = uVar4;
              }
              local_1c4 = local_1c4 + uVar2;
              *(int *)(iVar11 + 0x24) = local_1c4;
              bVar18 = uVar4 < uVar2;
              uVar4 = uVar4 - uVar2;
              iVar15 = (iVar15 - iVar3) - (uint)bVar18;
              if ((iVar15 < 1) && ((iVar15 < 0 || (uVar4 == 0)))) goto LAB_004caf0b;
            } while( true );
          }
        }
        uVar2 = *(uint *)(iVar11 + 0x30);
        iVar3 = *(int *)(iVar11 + 0x34);
        uVar12 = *(uint *)(iVar11 + 0x28);
        uVar13 = *(uint *)(iVar11 + 0x24) + uVar2;
        uVar5 = uVar13 - uVar12;
        uVar6 = uVar5 + uVar4;
        iVar15 = ((iVar3 + (uint)CARRY4(*(uint *)(iVar11 + 0x24),uVar2)) - (uint)(uVar13 < uVar12))
                 + iVar15 + (uint)CARRY4(uVar5,uVar4);
        if ((iVar3 < iVar15) ||
           (((iVar3 <= iVar15 && (uVar2 <= uVar6)) ||
            ((int)((-(uint)(uVar12 < uVar2) - iVar3) + iVar15 + (uint)CARRY4(uVar12 - uVar2,uVar6))
             < 0)))) {
          FUN_00559924(iVar11,uVar6,iVar15);
        }
        else {
          *(uint *)(iVar11 + 0x24) = (uVar12 - uVar2) + uVar6;
        }
LAB_004caf0b:
        if (param_5 < DAT_0214ad6c) {
          return;
        }
        if ((param_5 <= DAT_0214ad6c) && (param_4 < DAT_0214ad68)) {
          return;
        }
        iVar15 = *(int *)(local_1d4 + 0xc);
        if (iVar15 < 0x10000006) {
          if ((iVar15 < 0x10000004) && (1 < iVar15 + 0xefffffffU)) goto LAB_004ca670;
        }
        else if (iVar15 != 0x31637661) {
          if (iVar15 < 0x31637662) {
            if (iVar15 != 0x31435657) goto LAB_004ca670;
          }
          else if ((iVar15 != 0x43564548) && (iVar15 != 0x63617264)) goto LAB_004ca670;
        }
        fprintf(param_6,"%I64x, %d\n",DAT_0214ad68,DAT_0214ad6c,DAT_028057b0);
        goto LAB_004ca670;
      }
      if ((local_1a1 >> 4 & 3) != 1) {
        uVar12 = *(uint *)(iVar11 + 0x24);
        if (uVar12 < *(uint *)(iVar11 + 0x28)) {
LAB_004cad28:
          uVar13 = (uint)*(byte *)(iVar11 + 0x60 + uVar12);
          uVar12 = uVar12 + 1;
          *(uint *)(iVar11 + 0x24) = uVar12;
          if (uVar13 < 0xb8) {
            if (uVar13 == 0) {
              uVar12 = 0xb7;
              iVar15 = 0;
              goto LAB_004ca910;
            }
            if (uVar12 < *(uint *)(iVar11 + 0x28)) {
LAB_004cad4e:
              bVar9 = *(byte *)(iVar11 + 0x60 + uVar12);
              *(uint *)(iVar11 + 0x24) = uVar12 + 1;
            }
            else {
              iVar15 = FUN_00559884(iVar11);
              bVar9 = 0;
              if (iVar15 != 0) {
                uVar12 = *(uint *)(iVar11 + 0x24);
                goto LAB_004cad4e;
              }
            }
            iVar15 = uVar13 - 1;
            if (iVar15 != 0) {
              local_1dc = &local_d8;
              uVar12 = *(uint *)(iVar11 + 0x24);
              local_1cc = (byte *)iVar15;
              do {
                pbVar10 = (byte *)(*(uint *)(iVar11 + 0x28) - uVar12);
                if (pbVar10 == (byte *)0x0) {
                  iVar3 = FUN_00559884(iVar11);
                  if (iVar3 == 0) break;
                  uVar12 = *(uint *)(iVar11 + 0x24);
                  pbVar10 = (byte *)(*(uint *)(iVar11 + 0x28) - uVar12);
                  if (*(uint *)(iVar11 + 0x28) < uVar12) goto LAB_004cadee;
                }
                else if (*(uint *)(iVar11 + 0x28) < uVar12) {
LAB_004cadee:
                  FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
                  uVar12 = *(uint *)(iVar11 + 0x24);
                }
                if ((int)local_1cc < (int)pbVar10) {
                  pbVar10 = local_1cc;
                }
                pbVar14 = (byte *)(iVar11 + 0x60 + uVar12);
                for (iVar3 = (int)pbVar10; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *local_1dc = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  local_1dc = local_1dc + 1;
                }
                uVar12 = uVar12 + (int)pbVar10;
                *(uint *)(iVar11 + 0x24) = uVar12;
                local_1cc = (byte *)((int)local_1cc - (int)pbVar10);
              } while (0 < (int)local_1cc);
            }
            if ((bVar9 & 0x10) != 0) {
              puVar8 = (ushort *)piVar1[0x8015];
              uVar12 = 0xffffffff;
              if ((puVar8 != (ushort *)0x0) && (*(ushort *)(piVar1 + 0x8016) != 0)) {
                if (piVar1[0x8017] != (uint)*puVar8) {
                  iVar3 = 0;
                  do {
                    puVar8 = puVar8 + 0x1e;
                    iVar3 = iVar3 + 1;
                    if ((int)(uint)*(ushort *)(piVar1 + 0x8016) <= iVar3) {
                      uVar12 = 0xffffffff;
                      goto LAB_004cb180;
                    }
                  } while (piVar1[0x8017] != (uint)*puVar8);
                }
                uVar12 = (uint)puVar8[6];
              }
LAB_004cb180:
              if (uVar4 == uVar12) {
                *(double *)(param_1 + 0x50) =
                     (double)((ulonglong)
                              ((uint)local_d7 << 0x11 | (uint)local_d8 << 0x19 |
                               (uint)(local_d4 >> 7) | (uint)local_d6 << 9 | (uint)local_d5 << 1) *
                              300 + CONCAT44((uint)(local_d8 >> 7) * 300,
                                             (local_d4 & 1) << 8 | (uint)local_d3)) / 27000000.0;
              }
            }
            uVar12 = 0xb6 - iVar15;
            if (uVar12 == 0) goto LAB_004ca670;
            iVar15 = (int)uVar12 >> 0x1f;
            goto LAB_004ca910;
          }
        }
        else {
          iVar3 = FUN_00559884(iVar11);
          if (iVar3 != 0) {
            uVar12 = *(uint *)(iVar11 + 0x24);
            goto LAB_004cad28;
          }
        }
        uVar4 = iVar15 - 6;
        iVar15 = (int)uVar4 >> 0x1f;
        if (-1 < iVar15) {
          if (((int)uVar4 < 0) || (0x1000 < uVar4)) {
            if ((*(byte *)(iVar11 + 0x1c) & 4) != 0) goto LAB_004cabb8;
          }
          else if (uVar4 == 0) goto LAB_004ca670;
          local_1c4 = *(int *)(iVar11 + 0x24);
          local_1cc = *(byte **)(iVar11 + 0x28);
          do {
            uVar2 = (int)local_1cc - local_1c4;
            while( true ) {
              if (uVar2 == 0) {
                iVar3 = FUN_00559884(iVar11);
                if (iVar3 == 0) goto LAB_004ca670;
                local_1c4 = *(int *)(iVar11 + 0x24);
                local_1cc = *(byte **)(iVar11 + 0x28);
                uVar2 = (int)local_1cc - local_1c4;
              }
              iVar3 = (int)uVar2 >> 0x1f;
              if ((iVar15 <= iVar3) && ((iVar15 < iVar3 || (uVar4 < uVar2)))) {
                iVar3 = (int)uVar4 >> 0x1f;
                uVar2 = uVar4;
              }
              local_1c4 = local_1c4 + uVar2;
              *(int *)(iVar11 + 0x24) = local_1c4;
              bVar18 = uVar4 < uVar2;
              uVar4 = uVar4 - uVar2;
              iVar15 = (iVar15 - iVar3) - (uint)bVar18;
              if (0 < iVar15) break;
              if ((iVar15 < 0) || (uVar4 == 0)) goto LAB_004ca670;
              uVar2 = (int)local_1cc - local_1c4;
            }
          } while( true );
        }
        goto LAB_004cabb8;
      }
      uVar12 = 0xb8;
      iVar15 = 0;
LAB_004ca910:
      piVar1[0x8001] = uVar4;
      iVar3 = *(int *)(local_1d4 + 0xc);
      if (iVar3 < 0x10000006) {
        if ((iVar3 < 0x10000004) && (1 < iVar3 + 0xefffffffU)) goto LAB_004cafe2;
      }
      else if (iVar3 != 0x31637661) {
        if (iVar3 < 0x31637662) {
          if (iVar3 != 0x31435657) goto LAB_004cafe2;
        }
        else if ((iVar3 != 0x43564548) && (iVar3 != 0x63617264)) {
LAB_004cafe2:
          if (iVar3 != 0xd000000) {
LAB_004cafed:
            bVar18 = false;
            goto LAB_004ca94b;
          }
          iVar3 = *(int *)(local_1d4 + 0x10);
          if (iVar3 < 0x10000006) {
            if ((iVar3 < 0x10000004) && (1 < iVar3 + 0xefffffffU)) goto LAB_004cafed;
          }
          else if (iVar3 != 0x31637661) {
            if (iVar3 < 0x31637662) {
              if (iVar3 != 0x31435657) goto LAB_004cafed;
            }
            else if ((iVar3 != 0x43564548) && (iVar3 != 0x63617264)) goto LAB_004cafed;
          }
        }
      }
      bVar18 = true;
LAB_004ca94b:
      local_1c4 = *(int *)(iVar11 + 0x24);
      local_1cc = *(byte **)(iVar11 + 0x28);
      do {
        uVar4 = (int)local_1cc - local_1c4;
        if (uVar4 == 0) {
          iVar3 = FUN_00559884(iVar11);
          if (iVar3 == 0) goto LAB_004ca9ab;
          local_1c4 = *(int *)(iVar11 + 0x24);
          local_1cc = *(byte **)(iVar11 + 0x28);
          uVar4 = (int)local_1cc - local_1c4;
        }
        iVar3 = (int)uVar4 >> 0x1f;
        if ((iVar15 <= iVar3) && ((iVar15 < iVar3 || (uVar12 < uVar4)))) {
          iVar3 = (int)uVar12 >> 0x1f;
          uVar4 = uVar12;
        }
        local_1c4 = local_1c4 + uVar4;
        *(int *)(iVar11 + 0x24) = local_1c4;
        bVar17 = uVar12 < uVar4;
        uVar12 = uVar12 - uVar4;
        iVar15 = (iVar15 - iVar3) - (uint)bVar17;
        if ((iVar15 < 1) && ((iVar15 < 0 || (uVar12 == 0)))) goto LAB_004ca9ab;
      } while( true );
    }
  }
  uVar4 = iVar15 - 5;
  iVar15 = (int)uVar4 >> 0x1f;
  if (iVar15 < 0) {
LAB_004cabb8:
    uVar2 = *(uint *)(iVar11 + 0x30);
    iVar3 = *(int *)(iVar11 + 0x34);
    uVar12 = *(uint *)(iVar11 + 0x28);
    uVar13 = *(uint *)(iVar11 + 0x24) + uVar2;
    uVar5 = uVar13 - uVar12;
    uVar6 = uVar5 + uVar4;
    iVar15 = ((iVar3 + (uint)CARRY4(*(uint *)(iVar11 + 0x24),uVar2)) - (uint)(uVar13 < uVar12)) +
             iVar15 + (uint)CARRY4(uVar5,uVar4);
    if ((iVar3 < iVar15) ||
       (((iVar3 <= iVar15 && (uVar2 <= uVar6)) ||
        ((int)((-(uint)(uVar12 < uVar2) - iVar3) + iVar15 + (uint)CARRY4(uVar12 - uVar2,uVar6)) < 0)
        ))) {
      FUN_00559924(iVar11,uVar6,iVar15);
    }
    else {
      *(uint *)(iVar11 + 0x24) = (uVar12 - uVar2) + uVar6;
    }
    goto LAB_004ca670;
  }
  if (((int)uVar4 < 0) || (0x1000 < uVar4)) {
    if ((*(byte *)(iVar11 + 0x1c) & 4) != 0) goto LAB_004cabb8;
  }
  else if (uVar4 == 0) goto LAB_004ca670;
  local_1c4 = *(int *)(iVar11 + 0x24);
  local_1cc = *(byte **)(iVar11 + 0x28);
  do {
    uVar2 = (int)local_1cc - local_1c4;
    if (uVar2 == 0) goto LAB_004caaf8;
    while( true ) {
      iVar3 = (int)uVar2 >> 0x1f;
      if ((iVar15 <= iVar3) && ((iVar15 < iVar3 || (uVar4 < uVar2)))) {
        iVar3 = (int)uVar4 >> 0x1f;
        uVar2 = uVar4;
      }
      local_1c4 = local_1c4 + uVar2;
      *(int *)(iVar11 + 0x24) = local_1c4;
      bVar18 = uVar4 < uVar2;
      uVar4 = uVar4 - uVar2;
      iVar15 = (iVar15 - iVar3) - (uint)bVar18;
      if (0 < iVar15) break;
      if ((iVar15 < 0) || (uVar4 == 0)) goto LAB_004ca670;
      uVar2 = (int)local_1cc - local_1c4;
      if (uVar2 == 0) {
LAB_004caaf8:
        iVar3 = FUN_00559884(iVar11);
        if (iVar3 == 0) goto LAB_004ca670;
        local_1c4 = *(int *)(iVar11 + 0x24);
        local_1cc = *(byte **)(iVar11 + 0x28);
        uVar2 = (int)local_1cc - local_1c4;
      }
    }
  } while( true );
LAB_004ca9ab:
  iVar15 = (int)uVar2 >> 0x1f;
  if (-1 < iVar15) {
    if ((-1 < (int)uVar2) && (uVar2 < 0x1001)) {
      if (uVar2 != 0) goto LAB_004ca9d3;
      goto LAB_004caa33;
    }
    if ((*(byte *)(iVar11 + 0x1c) & 4) == 0) {
LAB_004ca9d3:
      local_1c4 = *(int *)(iVar11 + 0x24);
      local_1cc = *(byte **)(iVar11 + 0x28);
      do {
        uVar4 = (int)local_1cc - local_1c4;
        if (uVar4 == 0) {
          iVar3 = FUN_00559884(iVar11);
          if (iVar3 == 0) goto LAB_004caa33;
          local_1c4 = *(int *)(iVar11 + 0x24);
          local_1cc = *(byte **)(iVar11 + 0x28);
          uVar4 = (int)local_1cc - local_1c4;
        }
        iVar3 = (int)uVar4 >> 0x1f;
        if ((iVar15 <= iVar3) && ((iVar15 < iVar3 || (uVar2 < uVar4)))) {
          iVar3 = (int)uVar2 >> 0x1f;
          uVar4 = uVar2;
        }
        local_1c4 = local_1c4 + uVar4;
        *(int *)(iVar11 + 0x24) = local_1c4;
        bVar17 = uVar2 < uVar4;
        uVar2 = uVar2 - uVar4;
        iVar15 = (iVar15 - iVar3) - (uint)bVar17;
        if ((iVar15 < 1) && ((iVar15 < 0 || (uVar2 == 0)))) goto LAB_004caa33;
      } while( true );
    }
  }
  uVar4 = *(uint *)(iVar11 + 0x30);
  iVar3 = *(int *)(iVar11 + 0x34);
  uVar12 = *(uint *)(iVar11 + 0x28);
  uVar13 = *(uint *)(iVar11 + 0x24) + uVar4;
  uVar5 = uVar13 + uVar2;
  uVar6 = uVar5 - uVar12;
  iVar15 = (iVar3 + (uint)CARRY4(*(uint *)(iVar11 + 0x24),uVar4) + iVar15 +
           (uint)CARRY4(uVar13,uVar2)) - (uint)(uVar5 < uVar12);
  if ((iVar3 < iVar15) ||
     (((iVar3 <= iVar15 && (uVar4 <= uVar6)) ||
      ((int)((-(uint)(uVar12 < uVar4) - iVar3) + iVar15 + (uint)CARRY4(uVar12 - uVar4,uVar6)) < 0)))
     ) {
    FUN_00559924(iVar11,uVar6,iVar15);
  }
  else {
    *(uint *)(iVar11 + 0x24) = (uVar12 - uVar4) + uVar6;
  }
LAB_004caa33:
  if (param_5 < DAT_0214ad6c) {
    return;
  }
  if ((param_5 <= DAT_0214ad6c) && (param_4 < DAT_0214ad68)) {
    return;
  }
  if (bVar18) {
    fprintf(param_6,"%I64x, %d\n",DAT_0214ad68,DAT_0214ad6c,DAT_028057b0);
  }
  goto LAB_004ca670;
}


