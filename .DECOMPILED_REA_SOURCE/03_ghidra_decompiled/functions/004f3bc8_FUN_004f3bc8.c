/* FUN_004f3bc8 @ 004f3bc8  depth=2 */

undefined4 FUN_004f3bc8(int param_1,undefined1 *param_2,size_t param_3)

{
  undefined1 *_Memory;
  int iVar1;
  undefined1 *puVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  undefined4 local_20 [4];
  
  _Memory = malloc(param_3);
  puVar9 = _Memory;
  for (sVar3 = param_3; sVar3 != 0; sVar3 = sVar3 - 1) {
    *puVar9 = *param_2;
    param_2 = param_2 + 1;
    puVar9 = puVar9 + 1;
  }
  if ((int)param_3 < 0) {
    iVar5 = param_3 << 3;
    bVar7 = _Memory[param_3 - 1];
    if ((bVar7 & 1) == 0) goto LAB_004f3c4a;
LAB_004f3e6e:
    local_28 = 1;
LAB_004f3c82:
    local_28 = iVar5 - local_28;
    if (local_28 < 0x7ffffdff) goto LAB_004f3dd9;
LAB_004f3c90:
    local_30 = (undefined1 *)0x0;
    local_24 = 8;
    local_28 = 0;
    local_34 = (undefined1 *)0x0;
  }
  else {
    if (param_3 != 0) {
      iVar1 = 0;
      iVar8 = 0;
      iVar5 = 0;
LAB_004f3c14:
      do {
        iVar4 = iVar5;
        if (iVar8 == 2) {
          pbVar6 = _Memory + iVar1;
          bVar7 = *pbVar6;
          if (bVar7 < 3) {
LAB_004f3e5a:
            iVar4 = -1;
            goto LAB_004f3c3a;
          }
          if (bVar7 == 3) {
            if (iVar1 < (int)(param_3 - 1)) {
              if (3 < (byte)_Memory[iVar1 + 1]) goto LAB_004f3e5a;
            }
            else if (iVar1 == param_3 - 1) {
              if (iVar4 == 0) goto LAB_004f3dd7;
              goto LAB_004f3c3a;
            }
            iVar1 = iVar1 + 1;
            pbVar6 = _Memory + iVar1;
            bVar7 = *pbVar6;
            iVar8 = 0;
          }
        }
        else {
          pbVar6 = _Memory + iVar1;
          bVar7 = *pbVar6;
        }
        _Memory[iVar4] = bVar7;
        if (*pbVar6 != 0) {
          iVar8 = 0;
          iVar1 = iVar1 + 1;
          iVar5 = iVar4 + 1;
          if ((int)param_3 <= iVar1) break;
          goto LAB_004f3c14;
        }
        iVar8 = iVar8 + 1;
        iVar1 = iVar1 + 1;
        iVar5 = iVar4 + 1;
      } while (iVar1 < (int)param_3);
      iVar4 = iVar4 + 1;
LAB_004f3c3a:
      iVar5 = iVar4 << 3;
      bVar7 = _Memory[iVar4 + -1];
      if ((bVar7 & 1) != 0) goto LAB_004f3e6e;
LAB_004f3c4a:
      if ((bVar7 & 2) == 0) {
        if ((bVar7 & 4) == 0) {
          if ((bVar7 & 8) == 0) {
            if ((bVar7 & 0x10) == 0) {
              if ((bVar7 & 0x20) == 0) {
                if ((bVar7 & 0x40) == 0) {
                  local_28 = -(uint)(bVar7 >> 7) & 8;
                }
                else {
                  local_28 = 7;
                }
              }
              else {
                local_28 = 6;
              }
            }
            else {
              local_28 = 5;
            }
          }
          else {
            local_28 = 4;
          }
        }
        else {
          local_28 = 3;
        }
      }
      else {
        local_28 = 2;
      }
      goto LAB_004f3c82;
    }
LAB_004f3dd7:
    local_28 = 0;
LAB_004f3dd9:
    if (_Memory == (undefined1 *)0x0) goto LAB_004f3c90;
    local_24 = local_28 + 8;
    local_30 = _Memory + ((int)(local_28 + 7) >> 3);
    local_34 = _Memory;
  }
  local_2c = 0;
  if (DAT_0214e844 != (void *)0x0) {
    free(DAT_0214e844);
  }
  puVar2 = malloc(0x4504);
  puVar9 = puVar2;
  DAT_0214e844 = puVar2;
  for (iVar5 = 0x4504; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  FUN_012fba88(0,0x30,"Decoding SPS\n");
  iVar5 = FUN_004f1f0c(puVar2,&local_34,local_20,1,0);
  if (-1 < iVar5) {
    DAT_01a94b58 = local_20[0];
  }
  free(_Memory);
  DAT_01a94b6c = 0.02;
  if (*(char *)(DAT_0214e840 + 0x214) == '\0') {
    if (*(int *)(DAT_0214e844 + 0xfc) == 0) goto LAB_004f3d96;
    iVar5 = *(int *)(DAT_0214e844 + 0x100);
    iVar1 = *(int *)(DAT_0214e844 + 0x104);
  }
  else {
    iVar5 = *(int *)(DAT_0214e840 + 0x218);
    iVar1 = *(int *)(DAT_0214e840 + 0x21c);
  }
  if ((iVar5 != 0) && (iVar1 != 0)) {
    if (param_1 != 0) {
      *(float *)(param_1 + 0x14) = (float)iVar1 / (float)iVar5;
      *(int *)(param_1 + 0x3c) = iVar1;
      *(int *)(param_1 + 0x44) = iVar5;
    }
    DAT_01a94b6c = (float)iVar5 / ((float)iVar1 + (float)iVar1);
  }
LAB_004f3d96:
  puVar9 = DAT_0214e844;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) =
         (*(int *)(DAT_0214e844 + 0x34b4) - *(int *)(DAT_0214e844 + 0xc)) -
         *(int *)(DAT_0214e844 + 0x10);
    *(int *)(param_1 + 8) =
         (*(int *)(puVar9 + 0x34b8) - *(int *)(puVar9 + 0x14)) - *(int *)(puVar9 + 0x18);
  }
  return 0;
}


