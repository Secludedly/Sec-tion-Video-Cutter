/* FUN_004e0958 @ 004e0958  depth=2 */

uint FUN_004e0958(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  sbyte sVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_54;
  uint local_50;
  int local_4c;
  char local_40;
  uint local_3c;
  uint local_38;
  uint local_20;
  
  FUN_004dfdd8();
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_20 = 0x18;
  FUN_004dfe8c();
  if (99 < *param_2) {
    iVar1 = FUN_004dfe8c();
    if (iVar1 == 3) {
      local_20 = 0x19;
    }
    FUN_004dfe8c();
    FUN_004dfe8c();
    uVar13 = local_20 + 1;
    local_38 = local_20 + 2;
    local_20 = local_38;
    if (((uint)param_2[uVar13 >> 3] << ((byte)uVar13 & 7) & 0x80) != 0) {
      local_54 = 0;
      do {
        if (((uint)param_2[local_38 >> 3] << ((byte)local_38 & 7) & 0x80) == 0) {
          local_38 = local_38 + 1;
        }
        else {
          local_4c = (-(uint)(local_54 < 6) & 0xffffffd0) + 0x40;
          local_50 = 8;
          local_38 = local_38 + 1;
          do {
            if (((uint)param_2[local_38 >> 3] << ((byte)local_38 & 7) & 0x80) == 0) {
              uVar11 = 0;
              uVar13 = local_38 + 1;
              while( true ) {
                uVar11 = uVar11 + 1;
                uVar3 = uVar13 + 1;
                if (((uint)param_2[uVar13 >> 3] << ((byte)uVar13 & 7) & 0x80) != 0) break;
                uVar13 = uVar3;
              }
              local_38 = uVar11 + uVar3;
              if (uVar3 < local_38) {
                local_3c = 0;
                do {
                  uVar13 = local_38 - uVar3;
                  if (8 < uVar13) {
                    uVar13 = 8;
                  }
                  bVar5 = (byte)uVar3 & 7;
                  bVar10 = 8 - bVar5;
                  bVar6 = (byte)uVar13;
                  if (bVar10 < bVar6) {
                    local_40 = bVar6 - bVar10;
                  }
                  else {
                    local_40 = '\0';
                  }
                  uVar7 = (uint)param_2[uVar3 >> 3] << bVar5;
                  if (bVar6 != 8) {
                    uVar7 = (int)(uVar7 & 0xff) >> (8 - bVar6 & 0x1f);
                  }
                  if (local_40 != '\0') {
                    uVar7 = uVar7 | (int)(uint)param_2[(uVar3 >> 3) + 1] >> (8U - local_40 & 0x1f);
                  }
                  local_3c = local_3c | uVar7 & 0xff;
                  uVar3 = uVar3 + uVar13;
                  if (8 < local_38 - uVar3) {
                    local_3c = local_3c << 8;
                  }
                } while (uVar3 < local_38);
              }
              else {
                local_3c = 0;
              }
              if (uVar11 == 0) {
                iVar1 = 1;
              }
              else {
                uVar13 = 0;
                iVar1 = 1;
                do {
                  iVar1 = iVar1 << 1;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar11);
              }
              uVar13 = (iVar1 + local_3c) - 1;
              if ((uVar13 & 1) == 0) goto LAB_004e10b0;
              uVar13 = iVar1 + local_3c >> 1;
            }
            else {
              uVar13 = 0;
              local_38 = local_38 + 1;
LAB_004e10b0:
              uVar13 = -(uVar13 >> 1);
            }
            local_4c = local_4c + -1;
          } while ((local_4c != 0) && (local_50 = uVar13 + local_50 & 0xff, local_50 != 0));
        }
        local_54 = local_54 + 1;
      } while (local_54 != 8);
      local_20 = local_38;
    }
  }
  FUN_004dfe8c();
  iVar1 = FUN_004dfe8c();
  if (iVar1 == 0) {
    FUN_004dfe8c();
  }
  else if (iVar1 == 1) {
    local_20 = local_20 + 1;
    FUN_004dfe8c();
    FUN_004dfe8c();
    uVar13 = FUN_004dfe8c();
    if (uVar13 != 0) {
      uVar11 = 0;
      do {
        FUN_004dfe8c();
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar13);
    }
  }
  FUN_004dfe8c();
  iVar1 = FUN_004dfe8c();
  *(int *)(param_1 + 4) = (iVar1 + 1) * 0x10;
  iVar2 = FUN_004dfe8c();
  iVar1 = local_20 + 2;
  uVar13 = ((uint)param_2[local_20 + 1 >> 3] << ((byte)(local_20 + 1) & 7) & 0xff) >> 7;
  *(uint *)(param_1 + 8) = (2 - uVar13) * 0x10 * (iVar2 + 1);
  if (uVar13 == 0) {
    iVar1 = local_20 + 3;
  }
  if (((uint)param_2[iVar1 + 1U >> 3] << ((byte)(iVar1 + 1U) & 7) & 0x80) != 0) {
    FUN_004dfe8c();
    FUN_004dfe8c();
    FUN_004dfe8c();
    FUN_004dfe8c();
  }
  uVar13 = iVar1 + 3;
  if (((uint)param_2[iVar1 + 2U >> 3] << ((byte)(iVar1 + 2U) & 7) & 0x80) != 0) {
    uVar11 = iVar1 + 4;
    if (((uint)param_2[uVar13 >> 3] << ((byte)uVar13 & 7) & 0x80) != 0) {
      uVar13 = uVar11 >> 3;
      if ((uVar11 & 7) == 0) {
        uVar13 = (uint)param_2[uVar13];
      }
      else {
        sVar4 = (sbyte)(uVar11 & 7);
        uVar13 = (int)(uint)param_2[uVar13 + 1] >> (8U - sVar4 & 0x1f) |
                 (uint)param_2[uVar13] << sVar4;
      }
      *(uint *)(param_1 + 0xc) = uVar13 & 0xff;
      uVar11 = iVar1 + 0xc;
      if ((uVar13 & 0xff) == 0xff) {
        uVar13 = uVar11 >> 3;
        bVar5 = (byte)uVar11 & 7;
        if ((uVar11 & 7) == 0) {
          uVar13 = (uint)param_2[uVar13];
        }
        else {
          uVar13 = (int)(uint)param_2[uVar13 + 1] >> (8 - bVar5 & 0x1f) |
                   (uint)param_2[uVar13] << bVar5;
        }
        uVar11 = iVar1 + 0x14;
        uVar3 = uVar11 >> 3;
        bVar5 = (byte)uVar11 & 7;
        if ((uVar11 & 7) == 0) {
          uVar11 = (uint)param_2[uVar3];
        }
        else {
          uVar11 = (int)(uint)param_2[uVar3 + 1] >> (8 - bVar5 & 0x1f) |
                   (uint)param_2[uVar3] << bVar5;
        }
        *(uint *)(param_1 + 4) = uVar11 & 0xff | (uVar13 & 0xff) << 8;
        uVar11 = iVar1 + 0x1c;
        uVar13 = uVar11 >> 3;
        bVar5 = (byte)uVar11 & 7;
        if ((uVar11 & 7) == 0) {
          uVar13 = (uint)param_2[uVar13];
        }
        else {
          uVar13 = (int)(uint)param_2[uVar13 + 1] >> (8 - bVar5 & 0x1f) |
                   (uint)param_2[uVar13] << bVar5;
        }
        uVar11 = iVar1 + 0x24;
        uVar3 = uVar11 >> 3;
        bVar5 = (byte)uVar11 & 7;
        if ((uVar11 & 7) == 0) {
          uVar11 = (uint)param_2[uVar3];
        }
        else {
          uVar11 = (int)(uint)param_2[uVar3 + 1] >> (8 - bVar5 & 0x1f) |
                   (uint)param_2[uVar3] << bVar5;
        }
        *(uint *)(param_1 + 8) = uVar11 & 0xff | (uVar13 & 0xff) << 8;
        uVar11 = iVar1 + 0x2c;
      }
    }
    uVar13 = uVar11 + 1;
    if (((uint)param_2[uVar11 >> 3] << ((byte)uVar11 & 7) & 0x80) != 0) {
      uVar13 = uVar11 + 2;
    }
    uVar11 = uVar13 + 1;
    if ((((uint)param_2[uVar13 >> 3] << ((byte)uVar13 & 7) & 0x80) != 0) &&
       (uVar11 = uVar13 + 6,
       ((uint)param_2[uVar13 + 5 >> 3] << ((byte)(uVar13 + 5) & 7) & 0x80) != 0)) {
      uVar11 = uVar13 + 0x1e;
    }
    if (((uint)param_2[uVar11 >> 3] << ((byte)uVar11 & 7) & 0x80) != 0) {
      FUN_004dfe8c();
      FUN_004dfe8c();
    }
    uVar13 = uVar11 + 2;
    if (((uint)param_2[uVar11 + 1 >> 3] << ((byte)(uVar11 + 1) & 7) & 0x80) != 0) {
      uVar3 = uVar13 >> 3;
      if ((uVar13 & 7) == 0) {
        uVar13 = (uint)param_2[uVar3];
      }
      else {
        sVar4 = (sbyte)(uVar13 & 7);
        uVar13 = (int)(uint)param_2[uVar3 + 1] >> (8U - sVar4 & 0x1f) |
                 (uint)param_2[uVar3] << sVar4;
      }
      uVar7 = uVar11 + 10 >> 3;
      uVar3 = uVar11 + 10 & 7;
      if (uVar3 == 0) {
        uVar3 = (uint)param_2[uVar7];
      }
      else {
        sVar4 = (sbyte)uVar3;
        uVar3 = (uint)param_2[uVar7] << sVar4 | (int)(uint)param_2[uVar7 + 1] >> (8U - sVar4 & 0x1f)
        ;
      }
      uVar8 = uVar11 + 0x12 >> 3;
      uVar7 = uVar11 + 0x12 & 7;
      if (uVar7 == 0) {
        uVar7 = (uint)param_2[uVar8];
      }
      else {
        sVar4 = (sbyte)uVar7;
        uVar7 = (int)(uint)param_2[uVar8 + 1] >> (8U - sVar4 & 0x1f) | (uint)param_2[uVar8] << sVar4
        ;
      }
      uVar12 = uVar11 + 0x1a >> 3;
      uVar8 = uVar11 + 0x1a & 7;
      if (uVar8 == 0) {
        uVar8 = (uint)param_2[uVar12];
      }
      else {
        sVar4 = (sbyte)uVar8;
        uVar8 = (int)(uint)param_2[uVar12 + 1] >> (8U - sVar4 & 0x1f) |
                (uint)param_2[uVar12] << sVar4;
      }
      uVar7 = uVar8 & 0xff | (uVar7 & 0xff) << 8 | (uVar3 & 0xff) << 0x10 | uVar13 << 0x18;
      *(uint *)(param_1 + 0x44) = uVar7;
      uVar3 = uVar11 + 0x22 >> 3;
      uVar13 = uVar11 + 0x22 & 7;
      if (uVar13 == 0) {
        uVar13 = (uint)param_2[uVar3];
      }
      else {
        sVar4 = (sbyte)uVar13;
        uVar13 = (int)(uint)param_2[uVar3 + 1] >> (8U - sVar4 & 0x1f) |
                 (uint)param_2[uVar3] << sVar4;
      }
      uVar8 = uVar11 + 0x2a >> 3;
      uVar3 = uVar11 + 0x2a & 7;
      if (uVar3 == 0) {
        uVar3 = (uint)param_2[uVar8];
      }
      else {
        sVar4 = (sbyte)uVar3;
        uVar3 = (int)(uint)param_2[uVar8 + 1] >> (8U - sVar4 & 0x1f) | (uint)param_2[uVar8] << sVar4
        ;
      }
      uVar12 = uVar11 + 0x32 >> 3;
      uVar8 = uVar11 + 0x32 & 7;
      sVar4 = (sbyte)uVar8;
      if (uVar8 == 0) {
        uVar8 = (uint)param_2[uVar12];
      }
      else {
        uVar8 = (int)(uint)param_2[uVar12 + 1] >> (8U - sVar4 & 0x1f) |
                (uint)param_2[uVar12] << sVar4 & 0xff;
      }
      uVar12 = uVar11 + 0x3a >> 3;
      uVar9 = uVar11 + 0x3a & 7;
      if (uVar9 == 0) {
        uVar12 = (uint)param_2[uVar12];
      }
      else {
        sVar4 = (sbyte)uVar9;
        uVar12 = (int)(uint)param_2[uVar12 + 1] >> (8U - sVar4 & 0x1f) |
                 (uint)param_2[uVar12] << sVar4;
      }
      uVar13 = uVar12 & 0xff | (uVar8 & 0xff) << 8 | (uVar3 & 0xff) << 0x10 | uVar13 << 0x18;
      *(uint *)(param_1 + 0x3c) = uVar13;
      uVar11 = uVar11 + 0x42;
      bVar5 = param_2[uVar11 >> 3];
      if ((uVar7 != 0) && (uVar13 != 0)) {
        *(float *)(param_1 + 0x14) = (float)((float10)uVar13 / (float10)uVar7);
      }
      if ((char)(((uint)bVar5 << ((byte)uVar11 & 7) & 0xff) >> 7) != '\0') {
        *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * 0.5;
      }
      return uVar11;
    }
  }
  return uVar13;
}


