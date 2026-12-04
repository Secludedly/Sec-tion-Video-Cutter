/* FUN_004c874c @ 004c874c  depth=1 */

void FUN_004c874c(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  uVar4 = DAT_01a94604;
  uVar3 = DAT_01a94600;
  uVar2 = DAT_01a945fc;
  uVar1 = DAT_01a945f8;
  if ((((DAT_01a94600 & DAT_01a94604) != 0xffffffff) &&
      ((DAT_01a945f8 & DAT_01a945fc) != 0xffffffff)) &&
     (DAT_01a945fc != DAT_01a94604 || DAT_01a945f8 != DAT_01a94600)) {
    if (((int)DAT_01a94604 < (int)DAT_01a945fc) ||
       (((int)DAT_01a94604 <= (int)DAT_01a945fc && (DAT_01a94600 <= DAT_01a945f8)))) {
      lVar6 = -1;
    }
    else {
      lVar6 = (ulonglong)(DAT_01a94600 - DAT_01a945f8) * 90000;
      lVar6 = FUN_01989464((int)lVar6,
                           (int)((ulonglong)lVar6 >> 0x20) +
                           ((DAT_01a94604 - DAT_01a945fc) - (uint)(DAT_01a94600 < DAT_01a945f8)) *
                           90000,param_1,param_1 >> 0x1f);
      lVar6 = lVar6 + CONCAT44(DAT_01a9462c,DAT_01a94628);
    }
    if (((int)uVar4 <= (int)uVar2) && (((int)uVar4 < (int)uVar2 || (uVar3 < uVar1)))) {
      lVar6 = (ulonglong)(uVar1 - uVar3) * 90000;
      uVar5 = FUN_01989464((int)lVar6,
                           ((uVar2 - uVar4) - (uint)(uVar1 < uVar3)) * 90000 +
                           (int)((ulonglong)lVar6 >> 0x20),param_1,param_1 >> 0x1f);
      lVar6 = CONCAT44((DAT_01a9462c - (int)((ulonglong)uVar5 >> 0x20)) -
                       (uint)(DAT_01a94628 < (uint)uVar5),DAT_01a94628 - (uint)uVar5);
    }
    FUN_007a00a0(lVar6,lVar6 - CONCAT44(DAT_01a945f4,DAT_01a945f0));
  }
  return;
}


