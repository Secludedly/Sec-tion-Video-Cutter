/* FUN_019898b4 @ 019898b4  depth=2 */

/* WARNING: Removing unreachable block (ram,0x019899cc) */

ulonglong FUN_019898b4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  byte local_24;
  
  if (param_4 == 0) {
    if (param_2 < param_3) {
      uVar4 = (uint)(CONCAT44(param_2,param_1) % (ulonglong)param_3);
    }
    else {
      if (param_3 == 0) {
        param_3 = 1 / 0;
      }
      uVar4 = (uint)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                    (ulonglong)param_3);
    }
    return (ulonglong)uVar4;
  }
  if (param_2 < param_4) {
    return CONCAT44(param_2,param_1);
  }
  uVar4 = 0x1f;
  if (param_4 != 0) {
    for (; param_4 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  if ((uVar4 ^ 0x1f) != 0) {
    local_24 = (byte)(uVar4 ^ 0x1f);
    bVar3 = 0x20 - local_24;
    uVar4 = param_3 >> (bVar3 & 0x1f) | param_4 << (local_24 & 0x1f);
    param_3 = param_3 << (local_24 & 0x1f);
    uVar2 = param_1 << (local_24 & 0x1f);
    uVar1 = CONCAT44(param_2 >> (bVar3 & 0x1f),
                     param_1 >> (bVar3 & 0x1f) | param_2 << (local_24 & 0x1f));
    iVar5 = (int)(uVar1 % (ulonglong)uVar4);
    uVar1 = (uVar1 / uVar4 & 0xffffffff) * (ulonglong)param_3;
    if (CONCAT44(iVar5,uVar2) < uVar1) {
      uVar1 = uVar1 - CONCAT44(uVar4,param_3);
    }
    uVar4 = (iVar5 - (int)(uVar1 >> 0x20)) - (uint)(uVar2 < (uint)uVar1);
    return CONCAT44(uVar4 >> (local_24 & 0x1f),
                    uVar2 - (uint)uVar1 >> (local_24 & 0x1f) | uVar4 << (bVar3 & 0x1f));
  }
  if ((param_4 < param_2) || (param_3 <= param_1)) {
    bVar6 = param_1 < param_3;
    param_1 = param_1 - param_3;
    param_2 = (param_2 - param_4) - (uint)bVar6;
  }
  return CONCAT44(param_2,param_1);
}


