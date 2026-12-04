/* FUN_01989714 @ 01989714  depth=1 */

/* WARNING: Removing unreachable block (ram,0x019898a8) */

undefined8 FUN_01989714(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  byte local_40;
  int local_3c;
  uint local_38;
  uint local_30;
  uint local_20;
  
  if ((int)param_2 < 0) {
    bVar6 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(param_2 + bVar6);
    local_3c = -1;
  }
  else {
    local_3c = 0;
  }
  if ((int)param_4 < 0) {
    bVar6 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(param_4 + bVar6);
  }
  if (param_4 == 0) {
    if (param_2 < param_3) {
      local_38 = (uint)(CONCAT44(param_2,param_1) % (ulonglong)param_3);
    }
    else {
      if (param_3 == 0) {
        param_3 = 1 / 0;
      }
      local_38 = (uint)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                       (ulonglong)param_3);
    }
    local_20 = 0;
  }
  else {
    local_38 = param_1;
    local_20 = param_2;
    if (param_4 <= param_2) {
      uVar4 = 0x1f;
      if (param_4 != 0) {
        for (; param_4 >> uVar4 == 0; uVar4 = uVar4 - 1) {
        }
      }
      if ((uVar4 ^ 0x1f) == 0) {
        if ((param_4 < param_2) || (param_3 <= param_1)) {
          local_38 = param_1 - param_3;
          param_2 = (param_2 - param_4) - (uint)(param_1 < param_3);
        }
        local_20 = param_2;
      }
      else {
        local_40 = (byte)(uVar4 ^ 0x1f);
        bVar2 = 0x20 - local_40;
        uVar4 = param_3 >> (bVar2 & 0x1f) | param_4 << (local_40 & 0x1f);
        param_3 = param_3 << (local_40 & 0x1f);
        uVar5 = param_1 << (local_40 & 0x1f);
        uVar1 = CONCAT44(param_2 >> (bVar2 & 0x1f),
                         param_1 >> (bVar2 & 0x1f) | param_2 << (local_40 & 0x1f));
        iVar3 = (int)(uVar1 % (ulonglong)uVar4);
        uVar1 = (uVar1 / uVar4 & 0xffffffff) * (ulonglong)param_3;
        if (CONCAT44(iVar3,uVar5) < uVar1) {
          uVar1 = uVar1 - CONCAT44(uVar4,param_3);
        }
        local_30 = (uint)uVar1;
        local_20 = (iVar3 - (int)(uVar1 >> 0x20)) - (uint)(uVar5 < local_30);
        local_38 = uVar5 - local_30 >> (local_40 & 0x1f) | local_20 << (bVar2 & 0x1f);
        local_20 = local_20 >> (local_40 & 0x1f);
      }
    }
  }
  if (local_3c == 0) {
    return CONCAT44(local_20,local_38);
  }
  return CONCAT44(-(local_20 + (local_38 != 0)),-local_38);
}


