/* FUN_005d3e7c @ 005d3e7c  depth=0 */
/*   str: ConstSyncPoint : can not find demanded pts by -1 */
/*   str: ConstSyncPoint :  hit file start */

undefined8 FUN_005d3e7c(int *param_1,double param_2,undefined4 *param_3,uint param_4,int param_5)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_e4;
  undefined4 local_e0;
  float local_c0;
  undefined8 local_b4;
  undefined1 local_9c [56];
  uint local_64;
  int local_60;
  undefined4 local_44;
  undefined4 local_40;
  double local_3c;
  undefined4 local_34;
  undefined4 local_30;
  double local_2c;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  local_20[0] = 0xffffffff;
  local_24 = 0xffffffff;
  iVar7 = param_1[0x1b];
  (**(code **)(*param_1 + 0x40))
            (param_1,(longlong)ROUND(param_2 * 1000.0),local_9c,local_20,&local_24);
  iVar5 = param_1[0x19];
  if (iVar5 == 0xb) {
    FUN_004b7a74(param_1);
  }
  else if (iVar5 < 0xc) {
    if (iVar5 == 6) {
      FUN_00468130(param_1);
    }
  }
  else if (iVar5 == 0x1d) {
    FUN_004cf158(param_1);
  }
  else if (iVar5 == 0x1f) {
    FUN_00485c0c(param_1);
  }
  FUN_004d9be8(iVar7);
  iVar5 = param_1[0x10];
  *(undefined4 *)(iVar5 + 0x48) = 0;
  *(undefined4 *)(param_1[0x1c] + 0x1c) = 0;
  *(undefined4 *)(param_1[0x1b] + 0x1c) = 0;
  *(undefined4 *)(param_1[0x1d] + 0x1c) = 0;
  uVar3 = *(undefined8 *)(iVar5 + 0x30);
  if ((local_60 <= *(int *)(iVar5 + 0x34)) &&
     ((local_60 < *(int *)(iVar5 + 0x34) || (local_64 < *(uint *)(iVar5 + 0x30))))) {
    local_b4._0_4_ = (uint)uVar3;
    uVar4 = *(uint *)(iVar5 + 0x28) - (uint)local_b4;
    local_b4._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
    if (-1 < (int)((-(uint)(*(uint *)(iVar5 + 0x28) < (uint)local_b4) - local_b4._4_4_) + local_60 +
                  (uint)CARRY4(uVar4,local_64))) {
      *(uint *)(iVar5 + 0x24) = uVar4 + local_64;
      goto LAB_005d3fa8;
    }
  }
  FUN_00559924(iVar5,local_64,local_60);
LAB_005d3fa8:
  iVar5 = FUN_004d8f0c(param_1,&local_34,&local_2c);
  if (iVar5 != 0) {
    puts("ConstSyncPoint : can not find demanded pts by -1");
    param_3[2] = 0;
    param_3[3] = 0xbff00000;
    *param_3 = 0xffffffff;
    param_3[1] = 0xffffffff;
    local_64 = 0xffffffff;
    local_60 = -1;
LAB_005d43b4:
    return CONCAT44(local_60,local_64);
  }
  *(double *)(param_3 + 2) = local_2c;
  *param_3 = local_34;
  param_3[1] = local_30;
  local_c0 = 1.0;
LAB_005d3fe4:
  iVar5 = local_60 - param_5;
  do {
    if ((local_60 <= param_5) &&
       (((SBORROW4(local_60,param_5) != iVar5 < 0 || (local_64 <= param_4)) && (local_2c <= param_2)
        ))) {
      lVar1 = (longlong)ROUND(local_2c * 1000.0);
      if (lVar1 < 0) {
        lVar1 = 0;
      }
      (**(code **)(*param_1 + 0x40))(param_1,lVar1,local_9c,local_20,&local_24);
      iVar5 = param_1[0x19];
      if (iVar5 == 0xb) {
        FUN_004b7a74(param_1);
      }
      else if (iVar5 < 0xc) {
        if (iVar5 == 6) {
          FUN_00468130(param_1);
        }
      }
      else if (iVar5 == 0x1d) {
        FUN_004cf158(param_1);
      }
      else if (iVar5 == 0x1f) {
        FUN_00485c0c(param_1);
      }
      FUN_004d9be8(iVar7);
      iVar7 = param_1[0x10];
      *(undefined4 *)(iVar7 + 0x48) = 0;
      *(undefined4 *)(param_1[0x1c] + 0x1c) = 0;
      *(undefined4 *)(param_1[0x1b] + 0x1c) = 0;
      *(undefined4 *)(param_1[0x1d] + 0x1c) = 0;
      uVar3 = *(undefined8 *)(iVar7 + 0x30);
      if ((*(int *)(iVar7 + 0x34) < local_60) ||
         ((*(int *)(iVar7 + 0x34) <= local_60 && (*(uint *)(iVar7 + 0x30) <= local_64)))) {
LAB_005d4348:
        FUN_00559924(iVar7,local_64,local_60);
        iVar7 = local_60 - param_5;
      }
      else {
        local_b4._0_4_ = (uint)uVar3;
        uVar4 = *(uint *)(iVar7 + 0x28) - (uint)local_b4;
        local_b4._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
        if ((int)((-(uint)(*(uint *)(iVar7 + 0x28) < (uint)local_b4) - local_b4._4_4_) + local_60 +
                 (uint)CARRY4(uVar4,local_64)) < 0) goto LAB_005d4348;
        *(uint *)(iVar7 + 0x24) = uVar4 + local_64;
        iVar7 = local_60 - param_5;
      }
      if (((param_5 < local_60) ||
          ((SBORROW4(local_60,param_5) == iVar7 < 0 && (param_4 < local_64)))) ||
         (local_b4 = *(double *)(param_3 + 2), param_2 < local_b4)) {
        local_b4 = 0.0;
        goto LAB_005d4374;
      }
      local_e4 = *param_3;
      local_e0 = param_3[1];
      break;
    }
    lVar1 = (longlong)ROUND((local_2c - (double)local_c0) * 1000.0);
    if (lVar1 < 0) {
      lVar1 = 0;
    }
    (**(code **)(*param_1 + 0x40))(param_1,lVar1,local_9c,local_20,&local_24);
    iVar5 = param_1[0x19];
    if (iVar5 == 0xb) {
      FUN_004b7a74(param_1);
    }
    else if (iVar5 < 0xc) {
      if (iVar5 == 6) {
        FUN_00468130(param_1);
      }
    }
    else if (iVar5 == 0x1d) {
      FUN_004cf158(param_1);
    }
    else if (iVar5 == 0x1f) {
      FUN_00485c0c(param_1);
    }
    FUN_004d9be8(iVar7);
    iVar5 = param_1[0x10];
    *(undefined4 *)(iVar5 + 0x48) = 0;
    *(undefined4 *)(param_1[0x1c] + 0x1c) = 0;
    *(undefined4 *)(param_1[0x1b] + 0x1c) = 0;
    *(undefined4 *)(param_1[0x1d] + 0x1c) = 0;
    uVar4 = *(uint *)(iVar5 + 0x30);
    iVar2 = *(int *)(iVar5 + 0x34);
    if (((iVar2 < local_60) || ((iVar2 <= local_60 && (uVar4 <= local_64)))) ||
       (uVar6 = *(uint *)(iVar5 + 0x28) - uVar4,
       (int)((-(uint)(*(uint *)(iVar5 + 0x28) < uVar4) - iVar2) + local_60 +
            (uint)CARRY4(uVar6,local_64)) < 0)) {
      FUN_00559924(iVar5,local_64);
    }
    else {
      *(uint *)(iVar5 + 0x24) = uVar6 + local_64;
    }
    FUN_004d8f0c(param_1,&local_44);
    local_2c = *(double *)(param_3 + 2);
    if (local_3c < local_2c) goto LAB_005d41f8;
    if (lVar1 == 0) {
      puts("ConstSyncPoint :  hit file start");
      goto LAB_005d43b4;
    }
    local_c0 = local_c0 + local_c0;
    iVar5 = local_60 - param_5;
  } while( true );
LAB_005d4470:
  iVar7 = FUN_004d8f0c(param_1,&local_44,&local_3c);
  if (iVar7 != 0) {
LAB_005d4374:
    *(double *)(param_3 + 2) = local_b4;
    *param_3 = local_e4;
    param_3[1] = local_e0;
    return CONCAT44(local_60,local_64);
  }
  *(double *)(param_3 + 2) = local_3c;
  *param_3 = local_44;
  param_3[1] = local_40;
  if ((param_5 < local_60) ||
     (((param_5 <= local_60 && (param_4 < local_64)) || (param_2 < local_3c)))) goto LAB_005d4374;
  local_e4 = local_44;
  local_e0 = local_40;
  local_b4 = local_3c;
  goto LAB_005d4470;
LAB_005d41f8:
  *(double *)(param_3 + 2) = local_3c;
  *param_3 = local_44;
  param_3[1] = local_40;
  local_2c = local_3c;
  goto LAB_005d3fe4;
}


