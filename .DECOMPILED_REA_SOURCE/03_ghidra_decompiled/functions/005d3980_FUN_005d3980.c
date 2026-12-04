/* FUN_005d3980 @ 005d3980  depth=0 */
/*   str: DynSyncPoint : can not find demanded pts by -1 */
/*   str: DynSyncPoint : hit file start */

undefined8 FUN_005d3980(int param_1,double param_2,uint *param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  float local_60;
  undefined8 local_5c;
  undefined8 local_54;
  uint local_3c;
  uint local_38;
  double local_34;
  undefined4 local_2c;
  uint local_28;
  undefined8 local_24 [2];
  
  iVar6 = *(int *)(param_1 + 0x6c);
  iVar1 = *(int *)(iVar6 + 0x68);
  local_2c = *(undefined4 *)(param_1 + 0x38);
  local_28 = *(uint *)(param_1 + 0x3c);
  local_5c = *(double *)(param_1 + 0x38);
  local_24[0] = *(undefined8 *)(param_1 + 0x30);
  if (((uint)local_5c & local_28) == 0xffffffff) {
    iVar7 = FUN_004d8f0c(param_1,&local_2c,local_24);
    if (iVar7 != 0) {
      puts("DynSyncPoint : can not find demanded pts by -1");
      param_3[2] = 0;
      param_3[3] = 0xbff00000;
      *param_3 = 0xffffffff;
      param_3[1] = 0xffffffff;
      local_54._0_4_ = 0xffffffff;
      local_54._4_4_ = 0xffffffff;
      goto LAB_005d3c38;
    }
    local_5c = (double)CONCAT44(local_28,local_2c);
  }
  *(undefined8 *)(param_3 + 2) = local_24[0];
  *param_3 = (uint)local_5c;
  param_3[1] = local_5c._4_4_;
  local_60 = 1.0;
  local_54._4_4_ = local_5c._4_4_;
  local_54._0_4_ = (uint)local_5c;
joined_r0x005d39ef:
  if (((int)local_54._4_4_ <= param_5) &&
     ((((int)local_54._4_4_ < param_5 || ((uint)local_54 <= param_4)) &&
      (*(double *)(param_3 + 2) <= param_2)))) {
    iVar1 = *(int *)(param_1 + 100);
    if (iVar1 == 0x2f) {
      bVar8 = (uint)local_54 < DAT_0214ab58;
      local_54._0_4_ = (uint)local_54 - DAT_0214ab58;
      local_54._4_4_ = (local_54._4_4_ - DAT_0214ab5c) - (uint)bVar8;
      if ((int)local_54._4_4_ < 0) {
        local_54._0_4_ = 0;
        local_54._4_4_ = 0;
      }
    }
    else {
      if ((int)local_54._4_4_ < 0) {
        local_54._0_4_ = 0;
        local_54._4_4_ = 0;
      }
      if (iVar1 == 0xb) {
        FUN_004b7a74(param_1);
      }
      else if (iVar1 < 0xc) {
        if (iVar1 == 6) {
          FUN_00468130(param_1);
        }
      }
      else if (iVar1 == 0x1d) {
        FUN_004cf158(param_1);
      }
      else if (iVar1 == 0x1f) {
        FUN_00485c0c(param_1);
      }
    }
    FUN_004d9be8(iVar6);
    iVar6 = *(int *)(param_1 + 0x40);
    *(undefined4 *)(iVar6 + 0x48) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
    uVar3 = *(undefined8 *)(iVar6 + 0x30);
    if ((*(int *)(iVar6 + 0x34) < (int)local_54._4_4_) ||
       ((*(int *)(iVar6 + 0x34) <= (int)local_54._4_4_ &&
        (*(uint *)(iVar6 + 0x30) <= (uint)local_54)))) {
LAB_005d3ca4:
      FUN_00559924(iVar6,(uint)local_54,local_54._4_4_);
      uVar5 = *param_3;
      uVar2 = param_3[1];
      local_54 = *(longlong *)param_3;
    }
    else {
      local_5c._0_4_ = (uint)uVar3;
      uVar5 = *(uint *)(iVar6 + 0x28) - (uint)local_5c;
      local_5c._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
      if ((int)((-(uint)(*(uint *)(iVar6 + 0x28) < (uint)local_5c) - local_5c._4_4_) +
                local_54._4_4_ + (uint)CARRY4(uVar5,(uint)local_54)) < 0) goto LAB_005d3ca4;
      *(uint *)(iVar6 + 0x24) = uVar5 + (uint)local_54;
      uVar5 = *param_3;
      uVar2 = param_3[1];
      local_54 = *(longlong *)param_3;
    }
    if ((((int)uVar2 <= param_5) && (((int)uVar2 < param_5 || (uVar5 <= param_4)))) &&
       (local_5c = *(double *)(param_3 + 2), *(double *)(param_3 + 2) <= param_2))
    goto LAB_005d3d8f;
    local_54 = 0;
    local_5c = 0.0;
    goto LAB_005d3cea;
  }
  local_54 = (longlong)
             ROUND((float)CONCAT44(local_54._4_4_,(uint)local_54) -
                   local_60 * (float)*(int *)(iVar1 + 0x58));
  iVar7 = *(int *)(param_1 + 100);
  if (iVar7 == 0x2f) {
    lVar4 = local_54 - CONCAT44(DAT_0214ab5c,DAT_0214ab58);
    local_54 = local_54 - CONCAT44(DAT_0214ab5c,DAT_0214ab58);
    if (lVar4 < 0) {
      local_54 = 0;
    }
  }
  else {
    if (local_54 < 0) {
      local_54 = 0;
    }
    if (iVar7 == 0xb) {
      FUN_004b7a74(param_1);
    }
    else if (iVar7 < 0xc) {
      if (iVar7 == 6) {
        FUN_00468130(param_1);
      }
    }
    else if (iVar7 == 0x1d) {
      FUN_004cf158(param_1);
    }
    else if (iVar7 == 0x1f) {
      FUN_00485c0c(param_1);
    }
  }
  FUN_004d9be8(iVar6);
  iVar7 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(iVar7 + 0x48) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
  uVar3 = *(undefined8 *)(iVar7 + 0x30);
  if ((*(int *)(iVar7 + 0x34) < (int)local_54._4_4_) ||
     ((*(int *)(iVar7 + 0x34) <= (int)local_54._4_4_ && (*(uint *)(iVar7 + 0x30) <= (uint)local_54))
     )) {
LAB_005d3ab4:
    FUN_00559924(iVar7,(uint)local_54,local_54._4_4_);
  }
  else {
    local_5c._0_4_ = (uint)uVar3;
    uVar5 = *(uint *)(iVar7 + 0x28) - (uint)local_5c;
    local_5c._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    if ((int)((-(uint)(*(uint *)(iVar7 + 0x28) < (uint)local_5c) - local_5c._4_4_) + local_54._4_4_
             + (uint)CARRY4(uVar5,(uint)local_54)) < 0) goto LAB_005d3ab4;
    *(uint *)(iVar7 + 0x24) = uVar5 + (uint)local_54;
  }
  FUN_004d8f0c(param_1,&local_3c,&local_34);
  if (local_34 < *(double *)(param_3 + 2)) {
    *(double *)(param_3 + 2) = local_34;
    *param_3 = local_3c;
    param_3[1] = local_38;
    local_54._4_4_ = local_38;
    local_54._0_4_ = local_3c;
    goto joined_r0x005d39ef;
  }
  if (local_54._4_4_ != 0 || (uint)local_54 != 0) {
    local_60 = local_60 + local_60;
    local_54._0_4_ = *param_3;
    local_54._4_4_ = param_3[1];
    goto joined_r0x005d39ef;
  }
  puts("DynSyncPoint : hit file start");
  local_54._0_4_ = 0;
  local_54._4_4_ = 0;
LAB_005d3c38:
  return CONCAT44(local_54._4_4_,(uint)local_54);
LAB_005d3d8f:
  iVar6 = FUN_004d8f0c(param_1,&local_3c,&local_34);
  if (iVar6 != 0) {
LAB_005d3cea:
    *(double *)(param_3 + 2) = local_5c;
    *param_3 = (uint)local_54;
    param_3[1] = local_54._4_4_;
    return local_54;
  }
  *(double *)(param_3 + 2) = local_34;
  *param_3 = local_3c;
  param_3[1] = local_38;
  if ((param_5 < (int)local_38) ||
     (((param_5 <= (int)local_38 && (param_4 < local_3c)) || (param_2 < local_34))))
  goto LAB_005d3cea;
  local_54 = CONCAT44(local_38,local_3c);
  local_5c = local_34;
  goto LAB_005d3d8f;
}


