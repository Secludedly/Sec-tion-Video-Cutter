/* FUN_019895b0 @ 019895b0  depth=1 */

ulonglong FUN_019895b0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_4 == 0) {
    if (param_2 < param_3) {
      return CONCAT44(param_2,param_1) / (ulonglong)param_3 & 0xffffffff;
    }
    if (param_3 == 0) {
      param_3 = 1 / 0;
    }
    return CONCAT44(param_2 / param_3,
                    (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                         (ulonglong)param_3));
  }
  if (param_4 <= param_2) {
    uVar9 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar9 == 0; uVar9 = uVar9 - 1) {
      }
    }
    if ((uVar9 ^ 0x1f) != 0) {
      bVar6 = (byte)(uVar9 ^ 0x1f);
      bVar5 = 0x20 - bVar6;
      uVar1 = (ulonglong)(param_3 >> (bVar5 & 0x1f) | param_4 << (bVar6 & 0x1f));
      uVar2 = CONCAT44(param_2 >> (bVar5 & 0x1f),
                       param_1 >> (bVar5 & 0x1f) | param_2 << (bVar6 & 0x1f));
      uVar3 = uVar2 / uVar1;
      uVar9 = (uint)uVar3;
      uVar7 = (uint)(uVar2 % uVar1);
      lVar4 = (uVar3 & 0xffffffff) * (ulonglong)(param_3 << (bVar6 & 0x1f));
      uVar8 = (uint)((ulonglong)lVar4 >> 0x20);
      if ((uVar7 < uVar8) || ((uVar7 == uVar8 && (param_1 << (bVar6 & 0x1f) < (uint)lVar4)))) {
        uVar9 = uVar9 - 1;
      }
      goto LAB_0198961c;
    }
    if ((param_4 < param_2) || (param_3 <= param_1)) {
      return 1;
    }
  }
  uVar9 = 0;
LAB_0198961c:
  return (ulonglong)uVar9;
}


