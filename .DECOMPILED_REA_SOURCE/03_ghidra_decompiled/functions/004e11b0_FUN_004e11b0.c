/* FUN_004e11b0 @ 004e11b0  depth=2 */

undefined4 FUN_004e11b0(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  sbyte sVar4;
  sbyte sVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  sbyte local_78;
  sbyte local_74;
  int local_70;
  sbyte local_6c;
  int local_68;
  byte local_61;
  float local_50 [9];
  float local_2c [7];
  
  FUN_004dfdd8();
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((char)((int)(uint)*param_2 >> 6) != '\x03') {
    return 0;
  }
  *(uint *)(param_1 + 4) =
       ((int)(uint)param_2[3] >> 4 | (param_2[2] & 0xf) << 4 | (uint)(param_2[2] >> 4) << 8) * 2 + 2
  ;
  *(uint *)(param_1 + 8) = ((param_2[3] & 0xf) << 8 | (uint)param_2[4]) * 2 + 2;
  if ((param_2[5] & 2) != 0) {
    bVar1 = param_2[9];
    uVar2 = (uint)bVar1;
    if ((bVar1 & 0x10) == 0) {
      local_61 = 2;
      local_68 = 10;
      local_74 = 2;
      local_70 = 10;
      local_6c = 6;
      sVar5 = 5;
      local_78 = 6;
      iVar7 = 0x4e;
      sVar4 = 4;
    }
    else if ((bVar1 & 0xf) == 0xf) {
      uVar2 = (uint)param_2[0xc];
      local_61 = 6;
      local_68 = 0xd;
      local_74 = 6;
      local_70 = 0xd;
      local_6c = 2;
      sVar5 = 1;
      local_78 = 2;
      iVar7 = 0x62;
      sVar4 = 0;
    }
    else {
      uVar2 = (uint)param_2[10];
      local_61 = 6;
      local_68 = 0xb;
      local_74 = 6;
      local_70 = 0xb;
      local_6c = 2;
      sVar5 = 1;
      local_78 = 2;
      iVar7 = 0x52;
      sVar4 = 0;
    }
    if ((uVar2 << sVar4 & 0x80) != 0) {
      if ((uVar2 << sVar5 & 0x80) == 0) {
        pfVar8 = (float *)&DAT_01c05c20;
        pfVar9 = local_50;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar9 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar9 = pfVar9 + 1;
        }
        pfVar8 = (float *)&DAT_01c05bf8;
        pfVar9 = local_2c;
        for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar9 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar9 = pfVar9 + 1;
        }
        if (local_61 < 4) {
          uVar3 = (int)((uint)param_2[local_68] << local_78 & 0xff) >> 4 |
                  (int)(uint)param_2[local_68 + 1] >> (8 - ('\x04' - local_61) & 0x1f);
        }
        else {
          uVar3 = ((uint)param_2[local_68] << local_78 & 0xff) >> 4;
        }
        if (1 < (uVar3 & 0xff) - 1) {
          return 1;
        }
        uVar2 = ((int)(uint)param_2[local_70] >> local_74 | uVar2 << local_6c) & 0xff;
        if (7 < uVar2) {
          return 1;
        }
        *(float *)(param_1 + 0x14) = local_50[uVar2] / local_2c[uVar3 & 0xff];
      }
      else {
        uVar6 = iVar7 + 8U >> 3;
        uVar3 = iVar7 + 8U & 7;
        if (uVar3 == 0) {
          uVar3 = (uint)param_2[uVar6];
        }
        else {
          sVar4 = (sbyte)uVar3;
          uVar3 = (int)(uint)param_2[uVar6 + 1] >> (8U - sVar4 & 0x1f) |
                  (uint)param_2[uVar6] << sVar4;
        }
        *(float *)(param_1 + 0x14) =
             (float)((uVar3 & 0xff |
                     (((int)(uint)param_2[local_70] >> local_74 | uVar2 << local_6c) & 0xff) << 8) +
                    1) * 0.03125;
      }
      return 1;
    }
  }
  return 1;
}


