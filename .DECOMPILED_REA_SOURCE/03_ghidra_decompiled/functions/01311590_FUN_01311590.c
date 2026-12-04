/* FUN_01311590 @ 01311590  depth=1 */

undefined8 FUN_01311590(uint param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  byte local_24;
  uint local_20;
  
  if (param_2 != 0 || param_1 != 0) {
    if (param_4 == 0 && param_3 == 0) {
      return CONCAT44(param_2,param_1);
    }
    uVar2 = FUN_0198a7ac(param_1,param_2);
    uVar3 = FUN_0198a7ac(param_3,param_4);
    local_20 = uVar3;
    if ((int)uVar2 < (int)uVar3) {
      local_20 = uVar2;
    }
    bVar1 = (byte)uVar2 & 0x1f;
    uVar5 = param_2 >> ((byte)uVar2 & 0x1f);
    uVar4 = param_1 >> bVar1 | param_2 << 0x20 - bVar1;
    uVar6 = uVar5;
    if ((uVar2 & 0x20) != 0) {
      uVar6 = (int)uVar5 >> 0x1f;
      uVar4 = uVar5;
    }
    if ((int)uVar6 < 0) {
      bVar9 = uVar4 != 0;
      uVar4 = -uVar4;
      uVar6 = -(uVar6 + bVar9);
    }
    local_24 = (byte)uVar3;
    uVar7 = (int)param_4 >> (local_24 & 0x1f);
    uVar2 = param_3 >> (local_24 & 0x1f) | param_4 << 0x20 - (local_24 & 0x1f);
    uVar5 = uVar7;
    if ((uVar3 & 0x20) != 0) {
      uVar5 = (int)uVar7 >> 0x1f;
      uVar2 = uVar7;
    }
    if ((int)uVar5 < 0) {
      bVar9 = uVar2 != 0;
      uVar2 = -uVar2;
      uVar5 = -(uVar5 + bVar9);
    }
    uVar3 = uVar6;
    if (uVar6 != uVar5 || uVar4 != uVar2) {
      do {
        if (((int)uVar5 < (int)uVar3) ||
           ((uVar7 = uVar2, uVar6 = uVar3, (int)uVar5 <= (int)uVar3 && (uVar2 < uVar4)))) {
          uVar7 = uVar4;
          uVar6 = uVar5;
          uVar5 = uVar3;
          uVar4 = uVar2;
        }
        iVar8 = (uVar5 - uVar6) - (uint)(uVar7 < uVar4);
        bVar1 = FUN_0198a7ac(uVar7 - uVar4,iVar8);
        uVar3 = iVar8 >> (bVar1 & 0x1f);
        uVar2 = uVar7 - uVar4 >> (bVar1 & 0x1f) | iVar8 << 0x20 - (bVar1 & 0x1f);
        uVar5 = uVar3;
        if ((bVar1 & 0x20) != 0) {
          uVar5 = (int)uVar3 >> 0x1f;
          uVar2 = uVar3;
        }
        uVar3 = uVar6;
      } while (uVar6 != uVar5 || uVar4 != uVar2);
    }
    uVar2 = uVar4 << ((byte)local_20 & 0x1f);
    param_3 = uVar2;
    param_4 = uVar6 << ((byte)local_20 & 0x1f) | uVar4 >> 0x20 - ((byte)local_20 & 0x1f);
    if ((local_20 & 0x20) != 0) {
      param_3 = 0;
      param_4 = uVar2;
    }
  }
  return CONCAT44(param_4,param_3);
}


