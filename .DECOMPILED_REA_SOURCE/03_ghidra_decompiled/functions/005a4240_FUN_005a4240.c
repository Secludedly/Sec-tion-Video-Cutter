/* FUN_005a4240 @ 005a4240  depth=1 */

uint FUN_005a4240(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  
  iVar1 = param_1[1];
  uVar6 = param_2 + iVar1;
  iVar2 = *param_1;
  if ((iVar2 + 4 < param_1[4]) || ((int)(uVar6 + iVar2 * 8) <= param_1[4] * 8)) {
    pbVar7 = (byte *)param_1[3];
    bVar4 = (byte)iVar1;
    uVar3 = (int)(uint)*pbVar7 >> (bVar4 & 0x1f);
    if (8 < (int)uVar6) {
      uVar3 = uVar3 | (uint)pbVar7[1] << (8 - bVar4 & 0x1f);
      if (0x10 < (int)uVar6) {
        uVar3 = uVar3 | (uint)pbVar7[2] << (0x10 - bVar4 & 0x1f);
        if (0x18 < (int)uVar6) {
          uVar3 = uVar3 | (uint)pbVar7[3] << (0x18 - bVar4 & 0x1f);
          if ((0x20 < (int)uVar6) && (iVar1 != 0)) {
            uVar3 = uVar3 | (uint)pbVar7[4] << (0x20 - bVar4 & 0x1f);
          }
        }
      }
    }
    uVar3 = uVar3 & *(uint *)(&DAT_01ca15e0 + param_2 * 4);
  }
  else {
    pbVar7 = (byte *)param_1[3];
    uVar3 = 0xffffffff;
  }
  uVar5 = uVar6;
  if ((int)uVar6 < 0) {
    uVar5 = uVar6 + 7;
  }
  param_1[3] = (int)(pbVar7 + ((int)uVar5 >> 3));
  *param_1 = ((int)uVar5 >> 3) + iVar2;
  param_1[1] = uVar6 & 7;
  return uVar3;
}


