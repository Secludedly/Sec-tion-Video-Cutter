/* FUN_004963dc @ 004963dc  depth=1 */

undefined4
FUN_004963dc(uint param_1,int param_2,uint *param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_40;
  uint local_2c;
  uint local_28;
  
  if (DAT_0214abc0 == 0) {
    return 0;
  }
  if (DAT_0214abc8 == 0) {
    return 0xffffffff;
  }
  if (((int)DAT_0214abc8 >> 0x1f < param_2) ||
     (((int)DAT_0214abc8 >> 0x1f <= param_2 && (DAT_0214abc8 <= param_1)))) {
    param_1 = 0;
    param_2 = 0;
  }
  if (DAT_0214abd0 == 0) {
    iVar3 = (int)(DAT_0214abc8 - 1) >> 0x1f;
    if ((param_2 <= iVar3) && ((param_2 < iVar3 || (param_1 < DAT_0214abc8 - 1)))) {
      local_2c = param_1 + 1;
      local_28 = param_2 + (uint)(0xfffffffe < param_1);
      goto LAB_004964ab;
    }
  }
  else {
    if (DAT_0214abd0 < 1) {
      local_40 = 0;
LAB_00496463:
      uVar2 = DAT_0214abcc[local_40];
      if ((param_2 < 1) && ((param_2 < 0 || (param_1 < uVar2)))) {
        if (0 < local_40) goto LAB_004965c9;
        uVar2 = DAT_0214abcc[local_40];
      }
    }
    else {
      if ((param_2 < 0) || ((param_2 < 1 && (param_1 <= *DAT_0214abcc)))) {
        local_40 = 0;
        goto LAB_00496463;
      }
      local_40 = 0;
      do {
        local_40 = local_40 + 1;
        if ((DAT_0214abd0 <= local_40) || (param_2 < 0)) break;
      } while ((0 < param_2) || (DAT_0214abcc[local_40] < param_1));
      if (DAT_0214abd0 != local_40) goto LAB_00496463;
LAB_004965c9:
      local_40 = local_40 + -1;
      uVar2 = DAT_0214abcc[local_40];
    }
    param_1 = uVar2;
    if (local_40 < DAT_0214abd0 + -1) {
      local_2c = DAT_0214abcc[local_40 + 1];
      local_28 = 0;
      goto LAB_004964ab;
    }
  }
  local_2c = 0xffffffff;
  local_28 = 0xffffffff;
LAB_004964ab:
  *param_3 = param_1;
  iVar3 = DAT_0214abc4;
  *param_4 = (int)ROUND(((float)*(uint *)(DAT_0214abc4 + param_1 * 0x10) / (float)DAT_0214abc0) *
                        1000.0);
  if ((local_2c & local_28) == 0xffffffff) {
    iVar1 = DAT_0214abc8 - 1;
    *param_5 = iVar1;
  }
  else {
    iVar1 = local_2c - 1;
    *param_5 = iVar1;
  }
  *param_6 = (int)ROUND(((float)*(uint *)(iVar3 + iVar1 * 0x10) / (float)DAT_0214abc0) * 1000.0);
  return 0;
}


