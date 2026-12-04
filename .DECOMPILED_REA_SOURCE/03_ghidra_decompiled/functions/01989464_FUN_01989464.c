/* FUN_01989464 @ 01989464  depth=1 */

undefined8 FUN_01989464(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  if ((int)param_2 < 0) {
    bVar11 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(param_2 + bVar11);
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = 0;
  }
  if ((int)param_4 < 0) {
    uVar9 = ~uVar9;
    bVar11 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(param_4 + bVar11);
  }
  if (param_4 == 0) {
    if (param_2 < param_3) {
      iVar6 = (int)(CONCAT44(param_2,param_1) / (ulonglong)param_3);
      uVar10 = 0;
    }
    else {
      if (param_3 == 0) {
        param_3 = 1 / 0;
      }
      uVar10 = param_2 / param_3;
      iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                   (ulonglong)param_3);
    }
    goto LAB_019894b9;
  }
  if (param_4 <= param_2) {
    uVar10 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar10 == 0; uVar10 = uVar10 - 1) {
      }
    }
    if ((uVar10 ^ 0x1f) != 0) {
      bVar7 = (byte)(uVar10 ^ 0x1f);
      bVar5 = 0x20 - bVar7;
      uVar1 = (ulonglong)(param_3 >> (bVar5 & 0x1f) | param_4 << (bVar7 & 0x1f));
      uVar2 = CONCAT44(param_2 >> (bVar5 & 0x1f),
                       param_1 >> (bVar5 & 0x1f) | param_2 << (bVar7 & 0x1f));
      uVar3 = uVar2 / uVar1;
      iVar6 = (int)uVar3;
      uVar10 = (uint)(uVar2 % uVar1);
      lVar4 = (uVar3 & 0xffffffff) * (ulonglong)(param_3 << (bVar7 & 0x1f));
      uVar8 = (uint)((ulonglong)lVar4 >> 0x20);
      if ((uVar10 < uVar8) || ((uVar10 == uVar8 && (param_1 << (bVar7 & 0x1f) < (uint)lVar4)))) {
        iVar6 = iVar6 + -1;
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
      }
      goto LAB_019894b9;
    }
    if ((param_4 < param_2) || (param_3 <= param_1)) {
      uVar10 = 0;
      iVar6 = 1;
      goto LAB_019894b9;
    }
  }
  uVar10 = 0;
  iVar6 = 0;
LAB_019894b9:
  if (uVar9 != 0) {
    bVar11 = iVar6 != 0;
    iVar6 = -iVar6;
    uVar10 = -(uVar10 + bVar11);
  }
  return CONCAT44(uVar10,iVar6);
}


