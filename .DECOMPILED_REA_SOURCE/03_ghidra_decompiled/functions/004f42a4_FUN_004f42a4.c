/* FUN_004f42a4 @ 004f42a4  depth=2 */

undefined4 FUN_004f42a4(undefined4 param_1,undefined1 *param_2,size_t param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 *_Memory;
  int iVar4;
  uint *puVar5;
  ushort uVar6;
  ushort uVar7;
  size_t sVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint *puVar17;
  uint uVar18;
  uint local_2c;
  char local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  
  _Memory = malloc(param_3);
  puVar16 = _Memory;
  for (sVar8 = param_3; sVar8 != 0; sVar8 = sVar8 - 1) {
    *(undefined1 *)puVar16 = *param_2;
    param_2 = param_2 + 1;
    puVar16 = (undefined4 *)((int)puVar16 + 1);
  }
  if ((int)param_3 < 0) {
    iVar10 = param_3 << 3;
    bVar11 = *(byte *)((int)_Memory + (param_3 - 1));
    if ((bVar11 & 1) == 0) goto LAB_004f4326;
LAB_004f4785:
    local_2c = 1;
LAB_004f435e:
    local_2c = iVar10 - local_2c;
    if (local_2c < 0x7ffffdff) goto LAB_004f461c;
LAB_004f436f:
    local_24 = (undefined4 *)&DAT_00000002;
    local_20 = (undefined4 *)0x0;
    local_2c = 0;
  }
  else {
    if (param_3 != 0) {
      iVar4 = 0;
      iVar15 = 0;
      iVar10 = 0;
LAB_004f42f0:
      do {
        iVar9 = iVar10;
        if (iVar15 == 2) {
          pbVar12 = (byte *)((int)_Memory + iVar4);
          bVar11 = *pbVar12;
          if (bVar11 < 3) {
LAB_004f4771:
            iVar9 = -1;
            goto LAB_004f4316;
          }
          if (bVar11 == 3) {
            if (iVar4 < (int)(param_3 - 1)) {
              if (3 < *(byte *)((int)_Memory + iVar4 + 1)) goto LAB_004f4771;
            }
            else if (iVar4 == param_3 - 1) {
              if (iVar9 != 0) goto LAB_004f4316;
              goto LAB_004f4615;
            }
            iVar4 = iVar4 + 1;
            pbVar12 = (byte *)((int)_Memory + iVar4);
            bVar11 = *pbVar12;
            iVar15 = 0;
          }
        }
        else {
          pbVar12 = (byte *)((int)_Memory + iVar4);
          bVar11 = *pbVar12;
        }
        *(byte *)((int)_Memory + iVar9) = bVar11;
        if (*pbVar12 == 0) {
          iVar15 = iVar15 + 1;
          iVar4 = iVar4 + 1;
          iVar10 = iVar9 + 1;
          if ((int)param_3 <= iVar4) break;
          goto LAB_004f42f0;
        }
        iVar15 = 0;
        iVar4 = iVar4 + 1;
        iVar10 = iVar9 + 1;
      } while (iVar4 < (int)param_3);
      iVar9 = iVar9 + 1;
LAB_004f4316:
      iVar10 = iVar9 << 3;
      bVar11 = *(byte *)((int)_Memory + iVar9 + -1);
      if ((bVar11 & 1) != 0) goto LAB_004f4785;
LAB_004f4326:
      if ((bVar11 & 2) == 0) {
        if ((bVar11 & 4) == 0) {
          if ((bVar11 & 8) == 0) {
            if ((bVar11 & 0x10) == 0) {
              if ((bVar11 & 0x20) == 0) {
                if ((bVar11 & 0x40) == 0) {
                  local_2c = -(uint)(bVar11 >> 7) & 8;
                }
                else {
                  local_2c = 7;
                }
              }
              else {
                local_2c = 6;
              }
            }
            else {
              local_2c = 5;
            }
          }
          else {
            local_2c = 4;
          }
        }
        else {
          local_2c = 3;
        }
      }
      else {
        local_2c = 2;
      }
      goto LAB_004f435e;
    }
LAB_004f4615:
    local_2c = 0;
LAB_004f461c:
    if (_Memory == (undefined4 *)0x0) goto LAB_004f436f;
    local_24 = (undefined4 *)((int)_Memory + 2);
    local_20 = _Memory;
  }
  if (DAT_0214e960 == (uint *)0x0) {
    iVar10 = 0;
    do {
      (&DAT_0214e860)[iVar10] = 0;
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x40);
  }
  puVar5 = malloc(0x16a0);
  puVar17 = puVar5;
  DAT_0214e960 = puVar5;
  for (iVar10 = 0x16a0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar17 = 0;
    puVar17 = (uint *)((int)puVar17 + 1);
  }
  *(undefined1 *)((int)puVar5 + 0x31) = 1;
  *(undefined2 *)(puVar5 + 0xb) = 1;
  *(undefined2 *)((int)puVar5 + 0x2e) = 1;
  *(undefined1 *)(puVar5 + 0xc) = 1;
  *(undefined1 *)((int)puVar5 + 0x659) = 2;
  iVar10 = FUN_01311560(CONCAT22((ushort)*local_20 << 8 | (ushort)*local_20 >> 8,
                                 (ushort)*local_24 << 8 | (ushort)*local_24 >> 8));
  iVar10 = -iVar10;
  uVar13 = iVar10 + 0x1f;
  iVar4 = iVar10 + 0x20;
  if (iVar4 == 0) {
    uVar18 = 0xffffffff;
  }
  else {
    if (iVar4 < 0x1a) {
      uVar1 = *(undefined4 *)((int)local_20 + (uVar13 >> 3));
      uVar2 = (ushort)uVar1;
      uVar3 = (ushort)((uint)uVar1 >> 0x10);
      local_24._0_1_ = (byte)iVar4;
      uVar18 = (uint)(CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar3 << 8 | uVar3 >> 8) <<
                     ((byte)uVar13 & 7)) >> (-(byte)local_24 & 0x1f);
      local_24 = (undefined4 *)(uVar13 + iVar4);
    }
    else {
      uVar1 = *(undefined4 *)((int)local_20 + (uVar13 >> 3));
      uVar2 = (ushort)uVar1;
      uVar6 = (ushort)((uint)uVar1 >> 0x10);
      uVar18 = iVar10 + 0x2f;
      uVar1 = *(undefined4 *)((int)local_20 + (uVar18 >> 3));
      uVar3 = (ushort)uVar1;
      uVar7 = (ushort)((uint)uVar1 >> 0x10);
      bVar11 = (byte)(iVar10 + 0x10);
      local_24 = (undefined4 *)(uVar18 + iVar10 + 0x10);
      uVar18 = ((uint)(CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar6 << 8 | uVar6 >> 8) <<
                      ((byte)uVar13 & 7)) >> 0x10) << (bVar11 & 0x1f) |
               (uint)(CONCAT22(uVar3 << 8 | uVar3 >> 8,uVar7 << 8 | uVar7 >> 8) <<
                     ((byte)uVar18 & 7)) >> (-bVar11 & 0x1f);
    }
    uVar18 = uVar18 - 1;
    if (uVar18 < 0x40) {
      if ((void *)(&DAT_0214e860)[uVar18] != (void *)0x0) {
        free((void *)(&DAT_0214e860)[uVar18]);
      }
      (&DAT_0214e860)[uVar18] = puVar5;
      uVar1 = *(undefined4 *)((int)local_20 + ((uint)local_24 >> 3));
      uVar2 = (ushort)uVar1;
      uVar3 = (ushort)((uint)uVar1 >> 0x10);
      uVar1 = *(undefined4 *)((int)local_20 + ((int)local_24 + 0x10U >> 3));
      uVar6 = (ushort)uVar1;
      uVar7 = (ushort)((uint)uVar1 >> 0x10);
      DAT_01a94b60 = uVar18;
      iVar10 = FUN_01311560(CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar3 << 8 | uVar3 >> 8) <<
                            ((byte)local_24 & 7) & 0xffff0000U |
                            (uint)(CONCAT22(uVar6 << 8 | uVar6 >> 8,uVar7 << 8 | uVar7 >> 8) <<
                                  ((byte)((int)local_24 + 0x10U) & 7)) >> 0x10);
      iVar10 = -iVar10;
      iVar4 = iVar10 + 0x20;
      if (iVar4 == 0) {
        *puVar5 = 0xffffffff;
        uVar13 = 0xffffffff;
      }
      else {
        uVar18 = (int)local_24 + iVar10 + 0x1f;
        if (iVar4 < 0x1a) {
          uVar1 = *(undefined4 *)((int)local_20 + (uVar18 >> 3));
          uVar2 = (ushort)uVar1;
          uVar3 = (ushort)((uint)uVar1 >> 0x10);
          local_28 = (char)iVar4;
          uVar13 = (uint)(CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar3 << 8 | uVar3 >> 8) <<
                         ((byte)uVar18 & 7)) >> (-local_28 & 0x1fU);
          uVar14 = uVar18 + iVar4;
        }
        else {
          uVar1 = *(undefined4 *)((int)local_20 + (uVar18 >> 3));
          uVar2 = (ushort)uVar1;
          uVar6 = (ushort)((uint)uVar1 >> 0x10);
          uVar13 = uVar18 + 0x10;
          uVar1 = *(undefined4 *)((int)local_20 + (uVar13 >> 3));
          uVar3 = (ushort)uVar1;
          uVar7 = (ushort)((uint)uVar1 >> 0x10);
          local_24._0_1_ = (byte)(iVar10 + 0x10);
          uVar14 = iVar10 + 0x10 + uVar13;
          uVar13 = ((uint)(CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar6 << 8 | uVar6 >> 8) <<
                          ((byte)uVar18 & 7)) >> 0x10) << ((byte)local_24 & 0x1f) |
                   (uint)(CONCAT22(uVar3 << 8 | uVar3 >> 8,uVar7 << 8 | uVar7 >> 8) <<
                         ((byte)uVar13 & 7)) >> (-(byte)local_24 & 0x1f);
        }
        uVar13 = uVar13 - 1;
        *puVar5 = uVar13;
        if (uVar13 < 0x10) {
          *(byte *)((int)puVar5 + 0x29) =
               (byte)(*(char *)((int)local_20 + (uVar14 >> 3)) << ((byte)uVar14 & 7)) >> 7;
          *(byte *)((int)puVar5 + 0x27) =
               (byte)(*(char *)((int)local_20 + (uVar14 + 1 >> 3)) << ((byte)(uVar14 + 1) & 7)) >> 7
          ;
          uVar1 = *(undefined4 *)((int)local_20 + (uVar14 + 2 >> 3));
          uVar2 = (ushort)uVar1;
          uVar3 = (ushort)((uint)uVar1 >> 0x10);
          puVar5[0x195] =
               (uint)(CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar3 << 8 | uVar3 >> 8) <<
                     ((byte)(uVar14 + 2) & 7)) >> 0x1d;
          iVar10 = local_2c - (uVar14 + 5);
          if (iVar10 < 0) {
            FUN_012fba88(0,0x10,"Overread PPS by %d bits\n",-iVar10);
          }
          goto LAB_004f45f9;
        }
      }
      FUN_012fba88(0,0x10,"SPS id out of range: %d\n",uVar13);
      goto LAB_004f45f9;
    }
  }
  FUN_012fba88(0,0x10,"PPS id out of range: %d\n",uVar18);
LAB_004f45f9:
  free(_Memory);
  return 0;
}


