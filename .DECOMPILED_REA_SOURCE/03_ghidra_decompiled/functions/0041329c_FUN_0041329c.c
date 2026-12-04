/* FUN_0041329c @ 0041329c  depth=2 */

void FUN_0041329c(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1[4] == 0x39304649) {
    iVar2 = (uint)(byte)param_1[3] * (param_1[6] + 2) * param_1[5];
    if (iVar2 < 0) {
      iVar2 = iVar2 + 7;
    }
    uVar3 = FUN_012fe1ac((iVar2 >> 3) + param_1[0x1a] * param_1[0x19]);
    param_1[0xb] = uVar3;
    param_1[0x12] = param_1[0x19];
  }
  else {
    iVar2 = (uint)(byte)param_1[3] * (param_1[6] + 2) * param_1[5];
    if (iVar2 < 0) {
      iVar2 = iVar2 + 7;
    }
    uVar3 = FUN_012fe1ac(iVar2 >> 3);
    param_1[0xb] = uVar3;
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x100) == 0) {
    iVar2 = (uint)(byte)param_1[3] * param_1[5];
    if (iVar2 < 0) {
      param_1[0xf] = iVar2 + 7 >> 3;
    }
    else {
      param_1[0xf] = iVar2 >> 3;
    }
    if ((uVar1 & 0x800) != 0) {
      uVar3 = FUN_012fe1ac(0x400);
      param_1[0xc] = uVar3;
      *param_1 = *param_1 | 0x4000;
      return;
    }
  }
  else {
    if ((param_1[4] + 0xaeffffcc & 0xf80000ff) == 0) {
      iVar2 = 2;
    }
    else {
      iVar2 = ~-(uint)((param_1[4] + 0xcbffffaf & 0xff0000f8) == 0) + 2;
    }
    uVar5 = param_1[5] * iVar2;
    param_1[0x12] = uVar5;
    param_1[0xf] = uVar5;
    if ((int)param_1[0x18] < 3) {
      param_1[0x10] = param_1[0x19];
      param_1[0xc] = uVar3 + uVar5 * param_1[6];
      *param_1 = uVar1 | 0x4000;
      return;
    }
    uVar4 = iVar2 * param_1[0x19];
    param_1[0x11] = uVar4;
    param_1[0x10] = uVar4;
    if ((uVar1 & 0x400) == 0) {
      uVar3 = uVar3 + uVar5 * param_1[6];
      param_1[0xd] = uVar3;
      iVar2 = uVar4 * param_1[0x1a];
      uVar3 = uVar3 + iVar2;
      param_1[0xc] = uVar3;
    }
    else {
      uVar3 = uVar3 + uVar5 * param_1[6];
      param_1[0xc] = uVar3;
      iVar2 = uVar4 * param_1[0x1a];
      uVar3 = uVar3 + iVar2;
      param_1[0xd] = uVar3;
    }
    if (param_1[0x18] != 3) {
      param_1[0xe] = uVar3 + iVar2;
    }
  }
  *param_1 = uVar1 | 0x4000;
  return;
}


