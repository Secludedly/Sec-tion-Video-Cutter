/* FUN_004e07c0 @ 004e07c0  depth=2 */

void FUN_004e07c0(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  sbyte sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_18;
  char local_14;
  
  *(uint *)(param_1 + 0x48) = (uint)(*param_2 >> 6);
  if ((*param_2 & 0x20) == 0) {
    bVar1 = 4;
    bVar2 = 4;
    uVar5 = 0;
    local_18 = 4;
  }
  else {
    uVar5 = 2;
    do {
      local_18 = uVar5;
      uVar5 = local_18 + 1;
    } while (((uint)param_2[uVar5 >> 3] << ((byte)uVar5 & 7) & 0x80) != 0);
    local_18 = local_18 + 3;
    uVar5 = local_18 >> 3;
    bVar2 = (byte)local_18 & 7;
    bVar1 = 8 - bVar2;
  }
  uVar6 = *(uint *)(param_1 + 0x40);
  bVar3 = (byte)uVar6;
  if (uVar6 < 9) {
    if (bVar1 < bVar3) {
      local_14 = bVar3 - bVar1;
    }
    else {
      local_14 = '\0';
    }
    uVar6 = (uint)param_2[uVar5] << bVar2;
    if (bVar3 != 8) {
      uVar6 = (int)(uVar6 & 0xff) >> (8 - bVar3 & 0x1f);
    }
    if (local_14 != '\0') {
      uVar6 = uVar6 | (int)(uint)param_2[uVar5 + 1] >> (8U - local_14 & 0x1f);
    }
    *(uint *)(param_1 + 0x44) = uVar6 & 0xff;
    return;
  }
  bVar3 = bVar3 - 8;
  if (bVar1 < bVar3) {
    local_14 = bVar3 - bVar1;
  }
  else {
    local_14 = '\0';
  }
  uVar7 = (uint)param_2[uVar5] << bVar2;
  if (bVar3 < 8) {
    uVar7 = (int)(uVar7 & 0xff) >> (8 - bVar3 & 0x1f);
  }
  if (local_14 != '\0') {
    uVar7 = uVar7 | (int)(uint)param_2[uVar5 + 1] >> (8U - local_14 & 0x1f);
  }
  uVar7 = (uVar7 & 0xff) << 8;
  *(uint *)(param_1 + 0x44) = uVar7;
  local_18 = (uVar6 - 8) + local_18;
  uVar5 = local_18 >> 3;
  local_18 = local_18 & 7;
  if (local_18 == 0) {
    uVar5 = (uint)param_2[uVar5];
  }
  else {
    sVar4 = (sbyte)local_18;
    uVar5 = (int)(uint)param_2[uVar5 + 1] >> (8U - sVar4 & 0x1f) | (uint)param_2[uVar5] << sVar4;
  }
  *(uint *)(param_1 + 0x44) = uVar5 & 0xff | uVar7;
  return;
}


