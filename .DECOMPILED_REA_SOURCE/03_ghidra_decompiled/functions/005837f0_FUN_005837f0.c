/* FUN_005837f0 @ 005837f0  depth=1 */

undefined4
FUN_005837f0(float *param_1,float *param_2,float param_3,undefined4 param_4,float param_5,
            float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  float local_34 [9];
  
  if ((((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) || (param_6 == (float *)0x0)) ||
     ((param_7 == (float *)0x0 || (1000.0 < param_3)))) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = 0xffffffff;
    if (1.0 <= param_3) {
      pfVar9 = local_34 + 3;
      for (iVar8 = 3; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar9 = *param_1;
        param_1 = param_1 + 1;
        pfVar9 = pfVar9 + 1;
      }
      pfVar9 = local_34;
      for (iVar8 = 3; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar9 = *param_2;
        param_2 = param_2 + 1;
        pfVar9 = pfVar9 + 1;
      }
      local_34[1] = local_34[1] / param_3;
      FUN_00582fd4(param_4,param_5);
      FUN_00582fd4(param_4,param_5);
      fVar4 = local_34[5] * 4.0 * param_5 * param_5;
      fVar5 = (local_34[4] + local_34[4]) * param_5;
      fVar6 = fVar4 + fVar5 + local_34[3];
      fVar3 = local_34[2] * 4.0 * param_5 * param_5;
      fVar1 = (local_34[1] + local_34[1]) * param_5;
      fVar2 = fVar3 + fVar1 + local_34[0];
      *param_6 = (fVar6 / fVar2) * *param_6;
      *param_7 = ((local_34[0] + local_34[0]) - local_34[2] * 8.0 * param_5 * param_5) / fVar2;
      param_7[1] = (local_34[0] + (fVar3 - fVar1)) / fVar2;
      param_7[2] = ((local_34[3] + local_34[3]) - local_34[5] * 8.0 * param_5 * param_5) / fVar6;
      param_7[3] = ((fVar4 - fVar5) + local_34[3]) / fVar6;
      uVar7 = 0;
    }
  }
  return uVar7;
}


