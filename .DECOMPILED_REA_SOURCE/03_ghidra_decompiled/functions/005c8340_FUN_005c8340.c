/* FUN_005c8340 @ 005c8340  depth=2 */

/* WARNING: Removing unreachable block (ram,0x005c8708) */
/* WARNING: Removing unreachable block (ram,0x005c89d7) */
/* WARNING: Removing unreachable block (ram,0x005c8790) */

longlong FUN_005c8340(int *param_1,double param_2,double param_3,double param_4,uint param_5,
                     int param_6,uint param_7,int param_8)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  uint local_104;
  int local_100;
  double local_cc;
  uint local_c4;
  int iStack_c0;
  uint local_bc;
  int local_b8;
  uint local_ac;
  int iStack_a8;
  uint local_9c;
  int local_98;
  double local_8c;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  double local_34;
  double local_2c;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  local_cc = param_4;
  local_bc = param_7;
  local_b8 = param_8;
  iVar2 = FUN_005d4560(param_1);
  if (iVar2 == 0) {
    if (*(int *)(*param_1 + 0x38) == 0) {
      local_104 = param_5;
      local_100 = param_6;
      while( true ) {
        lVar1 = CONCAT44(local_100,local_104);
        if (local_cc - 0.01 < param_3) {
          return lVar1;
        }
        iVar2 = local_b8 + -1 + (uint)(0x3fe < local_bc);
        if (iVar2 < local_100) {
          return lVar1;
        }
        if ((iVar2 <= local_100) && (local_bc - 0x3ff <= local_104)) {
          return lVar1;
        }
        if (param_2 < param_3 + 0.01) {
          return lVar1;
        }
        if (local_cc - 0.01 < param_2) break;
        local_20[0] = 0xffffffff;
        local_24 = 0xffffffff;
        FUN_005cce80(param_1);
        lVar4 = (longlong)ROUND(((param_2 - param_3) / (local_cc - param_3)) * 10000.0);
        lVar4 = FUN_01989464((local_bc - local_104) * (int)lVar4,
                             (int)((ulonglong)
                                   (lVar4 * CONCAT44((local_b8 - local_100) -
                                                     (uint)(local_bc < local_104),
                                                     local_bc - local_104)) >> 0x20),10000,0,
                             &local_24,local_20);
        (**(code **)(*param_1 + 0x40))(param_1,lVar4 + lVar1,&local_9c);
        FUN_005cceec(param_1);
        FUN_005b1078(&local_2c,&local_34,&local_3c,&local_44);
        if ((longlong)ROUND(param_2 * 10000.0) < (longlong)ROUND(local_2c * 10000.0)) {
          local_bc = local_3c - 1;
          local_b8 = local_38 + -1 + (uint)(local_3c != 0);
          local_cc = local_2c;
        }
        else {
          if ((longlong)ROUND(param_2 * 10000.0) <= (longlong)ROUND(local_34 * 10000.0)) {
            lVar1 = FUN_005b0f58(param_2);
            return lVar1;
          }
          local_104 = local_44 + 1;
          local_100 = local_40 + (uint)(0xfffffffe < local_44);
          param_3 = local_34;
        }
      }
      goto LAB_005c8a18;
    }
    iVar2 = param_1[0x19];
    if ((((iVar2 == 3) || (iVar2 == 7)) || (iVar2 == 0x31)) || (iVar2 == 0x30)) {
LAB_005c87c8:
      do {
        if ((((local_cc - 0.01 < param_3) || (local_b8 < param_6)) ||
            ((local_b8 <= param_6 && (local_bc <= param_5)))) || (param_2 < param_3 + 0.01)) {
LAB_005c881c:
          return CONCAT44(param_6,param_5);
        }
        if (local_cc - 0.01 < param_2) goto LAB_005c8a18;
        iVar2 = local_b8 + param_6 + (uint)CARRY4(local_bc,param_5);
        uVar3 = -(iVar2 >> 0x1f);
        iVar2 = iVar2 + (uint)CARRY4(uVar3,local_bc + param_5);
        uVar3 = uVar3 + local_bc + param_5 >> 1 | iVar2 * -0x80000000;
        iVar2 = iVar2 >> 1;
        local_24 = 0xffffffff;
        local_20[0] = 0xffffffff;
        FUN_005cce80(param_1);
        (**(code **)(*param_1 + 0x40))(param_1,uVar3,iVar2,&local_9c,local_20,&local_24);
        FUN_005cceec(param_1);
        lVar1 = (longlong)ROUND(param_2 * 10000.0);
        lVar4 = (longlong)ROUND(local_8c * 10000.0);
        local_ac = (uint)lVar4;
        iStack_a8 = (int)((ulonglong)lVar4 >> 0x20);
        iStack_c0 = (int)((ulonglong)lVar1 >> 0x20);
        if (iStack_c0 <= iStack_a8) {
          if ((iStack_c0 < iStack_a8) || (local_c4 = (uint)lVar1, local_c4 < local_ac)) {
            if (local_b8 == local_98 && local_9c == local_bc) goto LAB_005c881c;
            local_bc = local_9c;
            local_b8 = local_98;
            local_cc = local_8c;
            goto LAB_005c87c8;
          }
          if (lVar1 <= lVar4) {
            return CONCAT44(iVar2,uVar3);
          }
        }
        if (local_98 == param_6 && param_5 == local_9c) {
          return CONCAT44(local_98,local_9c);
        }
        param_5 = local_9c;
        param_6 = local_98;
        param_3 = local_8c;
      } while( true );
    }
  }
  if (param_4 - 0.01 < param_3) {
    return CONCAT44(param_6,param_5);
  }
  if (param_8 < param_6) {
    return CONCAT44(param_6,param_5);
  }
  if ((param_8 <= param_6) && (param_7 <= param_5)) {
    return CONCAT44(param_6,param_5);
  }
  if (param_2 < param_3 + 0.01) {
    return CONCAT44(param_6,param_5);
  }
  if (param_2 <= param_4 - 0.01) {
    return (longlong)ROUND(param_2 * 1000.0);
  }
LAB_005c8a18:
  return CONCAT44(local_b8,local_bc);
}


