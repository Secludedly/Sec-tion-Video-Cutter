/* FUN_005c2810 @ 005c2810  depth=0 */
/*   str: DynSyncPoint : can not find demanded pts by -1 */
/*   str: DynSyncPoint : hit file start */

/* WARNING: Removing unreachable block (ram,0x005c2921) */

undefined8 FUN_005c2810(int param_1,double param_2,uint *param_3)

{
  longlong lVar1;
  double dVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint unaff_ESI;
  uint unaff_EDI;
  bool bVar9;
  float local_5c;
  undefined8 local_54;
  undefined8 local_44;
  uint local_3c;
  uint local_38;
  double local_34;
  uint local_2c;
  uint local_28;
  double local_24 [2];
  
  iVar6 = *(int *)(param_1 + 0x6c);
  iVar3 = *(int *)(iVar6 + 0x68);
  local_2c = *(uint *)(param_1 + 0x38);
  local_28 = *(uint *)(param_1 + 0x3c);
  local_24[0] = *(double *)(param_1 + 0x30);
  if (((local_2c & local_28) == 0xffffffff) &&
     (iVar8 = FUN_004d8f0c(param_1,&local_2c,local_24), iVar8 != 0)) {
    puts("DynSyncPoint : can not find demanded pts by -1");
    param_3[2] = 0;
    param_3[3] = 0xbff00000;
    *param_3 = 0xffffffff;
    param_3[1] = 0xffffffff;
    unaff_ESI = 0xffffffff;
    unaff_EDI = 0xffffffff;
  }
  else {
    *(double *)(param_3 + 2) = local_24[0];
    *param_3 = local_2c;
    param_3[1] = local_28;
    local_5c = 1.0;
    local_54._4_4_ = local_28;
    local_54._0_4_ = local_2c;
    dVar2 = local_24[0];
    while (param_2 < dVar2) {
      local_44 = CONCAT44(local_54._4_4_,(uint)local_54);
      lVar1 = (longlong)ROUND((float)local_44 - local_5c * (float)*(int *)(iVar3 + 0x58));
      if (*(int *)(param_1 + 100) == 0x2f) {
        lVar1 = lVar1 - CONCAT44(DAT_0214ab5c,DAT_0214ab58);
      }
      if (lVar1 < 0) {
        lVar1 = 0;
      }
      FUN_005d392c(param_1);
      FUN_004d9be8(iVar6);
      iVar8 = *(int *)(param_1 + 0x40);
      *(undefined4 *)(iVar8 + 0x48) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x1c) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x1c) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
      lVar5 = *(longlong *)(iVar8 + 0x30);
      if (lVar1 < *(longlong *)(iVar8 + 0x30)) {
        local_54._0_4_ = (uint)lVar5;
        local_54._4_4_ = (uint)((ulonglong)lVar5 >> 0x20);
        lVar5 = lVar1 + CONCAT44(-(uint)(*(uint *)(iVar8 + 0x28) < (uint)local_54) - local_54._4_4_,
                                 *(uint *)(iVar8 + 0x28) - (uint)local_54);
        if (lVar5 < 0) goto LAB_005c2928;
        *(int *)(iVar8 + 0x24) = (int)lVar5;
      }
      else {
LAB_005c2928:
        FUN_00559924(iVar8,lVar1);
      }
      FUN_004d8f0c(param_1,&local_3c,&local_34);
      dVar2 = *(double *)(param_3 + 2);
      if (dVar2 <= local_34) {
        if (lVar1 == 0) {
          puts("DynSyncPoint : hit file start");
          return 0;
        }
        local_5c = local_5c + local_5c;
      }
      else {
        *(double *)(param_3 + 2) = local_34;
        *param_3 = local_3c;
        param_3[1] = local_38;
        dVar2 = local_34;
      }
      local_54._0_4_ = *param_3;
      local_54._4_4_ = param_3[1];
    }
    if (*(int *)(param_1 + 100) == 0x2f) {
      bVar9 = (uint)local_54 < DAT_0214ab58;
      local_54._0_4_ = (uint)local_54 - DAT_0214ab58;
      local_54._4_4_ = (local_54._4_4_ - DAT_0214ab5c) - (uint)bVar9;
    }
    if ((int)local_54._4_4_ < 0) {
      local_54._0_4_ = 0;
      local_54._4_4_ = 0;
    }
    FUN_005d392c(param_1);
    FUN_004d9be8(iVar6);
    iVar6 = *(int *)(param_1 + 0x40);
    *(undefined4 *)(iVar6 + 0x48) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
    uVar4 = *(uint *)(iVar6 + 0x30);
    iVar3 = *(int *)(iVar6 + 0x34);
    if ((iVar3 < (int)local_54._4_4_) ||
       (((iVar3 <= (int)local_54._4_4_ && (uVar4 <= (uint)local_54)) ||
        (uVar7 = *(uint *)(iVar6 + 0x28) - uVar4,
        (int)((-(uint)(*(uint *)(iVar6 + 0x28) < uVar4) - iVar3) + local_54._4_4_ +
             (uint)CARRY4(uVar7,(uint)local_54)) < 0)))) {
      FUN_00559924(iVar6,(uint)local_54,local_54._4_4_);
    }
    else {
      *(uint *)(iVar6 + 0x24) = uVar7 + (uint)local_54;
    }
    local_54 = *(double *)(param_3 + 2);
    if (param_2 < local_54) {
      local_54 = 0.0;
    }
    else {
      unaff_ESI = *param_3;
      unaff_EDI = param_3[1];
      while (iVar6 = FUN_004d8f0c(param_1,&local_3c,&local_34), iVar6 == 0) {
        *(double *)(param_3 + 2) = local_34;
        *param_3 = local_3c;
        param_3[1] = local_38;
        if (param_2 < local_34) break;
        local_54 = local_34;
        unaff_ESI = local_3c;
        unaff_EDI = local_38;
      }
    }
    *(double *)(param_3 + 2) = local_54;
    *param_3 = unaff_ESI;
    param_3[1] = unaff_EDI;
  }
  return CONCAT44(unaff_EDI,unaff_ESI);
}


