/* FUN_005fbf04 @ 005fbf04  depth=2 */

int * FUN_005fbf04(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_58;
  int local_54;
  int *local_50;
  int local_4c;
  int *local_48;
  int local_40 [6];
  code *local_28;
  undefined **local_24;
  undefined1 *local_20;
  undefined *local_1c;
  undefined1 *local_18;
  undefined1 auStack_14 [8];
  
  local_18 = (undefined1 *)&local_7c;
  local_28 = FUN_0197ff40;
  local_24 = &PTR_DAT_01a7585e;
  local_20 = auStack_14 + 8;
  local_1c = &DAT_005fc0e8;
  local_7c = local_40;
  FUN_01989f0c();
  if (param_1 == (int *)0x0) {
    local_48 = (int *)0x0;
    goto LAB_005fbfe6;
  }
  local_4c = *param_2;
  if ((local_4c < 1) || (local_54 = *param_3, local_54 < 1)) {
    local_4c = param_1[1];
LAB_005fbfcd:
    *param_2 = local_4c;
    *param_3 = param_1[2];
LAB_005fbfe0:
    local_48 = param_1;
  }
  else {
    iVar1 = param_1[1];
    if (local_4c == iVar1) {
      iVar3 = param_1[2];
      if (local_54 == iVar3) goto LAB_005fbfcd;
    }
    else {
      iVar3 = param_1[2];
    }
    iVar2 = param_1[3];
    if (local_4c * iVar3 < local_54 * iVar1) {
      if (iVar1 < local_4c) goto LAB_005fbfe0;
      local_54 = (local_4c * iVar3) / iVar1;
      *param_3 = local_54;
    }
    else {
      if (iVar3 < local_54) {
        local_48 = param_1;
        goto LAB_005fbfe6;
      }
      local_4c = (local_54 * iVar1) / iVar3;
      *param_2 = local_4c;
    }
    if (iVar2 == 3) {
      local_7c = (int *)(local_4c * local_54 * 3);
      local_40[1] = 0xffffffff;
      local_58 = FUN_01980b1c();
      local_7c = (int *)0x2c;
      local_7c = (int *)FUN_01980688();
      local_68 = 0;
      local_6c = 3;
      local_70 = local_54;
      local_74 = local_4c;
      local_78 = local_58;
      local_40[1] = 1;
      local_50 = local_7c;
      local_48 = local_7c;
      FUN_019baa54();
      local_50[8] = 1;
      local_64 = 3;
      local_68 = local_54;
      local_6c = local_4c;
      local_70 = local_58;
      local_74 = param_1[2];
      local_78 = param_1[1];
      local_7c = (int *)param_1[7];
      local_40[1] = 0xffffffff;
      FUN_005fcb60();
    }
    else {
      local_74 = local_54;
      local_78 = local_4c;
      local_7c = param_1;
      local_40[1] = 0xffffffff;
      local_48 = (int *)(**(code **)(*param_1 + 8))();
    }
  }
LAB_005fbfe6:
  local_7c = local_40;
  FUN_0198a028();
  return local_48;
}


