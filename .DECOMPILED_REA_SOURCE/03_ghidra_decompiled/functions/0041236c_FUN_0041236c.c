/* FUN_0041236c @ 0041236c  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0041236c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,double param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_34;
  double local_2c;
  
  local_2c = param_5;
  iVar1 = FUN_005a386c();
  if (DAT_0214e640 != 0) {
    if ((DAT_021453c4 == 0) ||
       (local_34 = (**(code **)(DAT_021453c4 + 0xc))(param_1,9,0), local_34 < 10)) {
      local_34 = *(int *)(param_1 + 0x468);
    }
    else {
      local_34 = local_34 + -10;
      if (*(int *)(param_1 + 0x468) < local_34) {
        local_34 = *(int *)(param_1 + 0x468);
      }
      else {
        *(int *)(param_1 + 0x468) = local_34;
      }
    }
    if (local_34 == 0x40) {
      FUN_0053cca8(0xd,1,"Too many buffered pts\n");
    }
    else {
      if (local_34 < 1) {
        iVar2 = 0;
      }
      else {
        if (*(double *)(param_1 + 0x68) < param_5) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0;
          do {
            iVar2 = iVar2 + 1;
            if (local_34 <= iVar2) goto LAB_00412505;
          } while (param_5 <= *(double *)(param_1 + 0x68 + iVar2 * 8));
        }
        puVar4 = (undefined4 *)(param_1 + 0x60 + local_34 * 8);
        iVar3 = local_34;
        do {
          puVar4[2] = *puVar4;
          puVar4[3] = puVar4[1];
          iVar3 = iVar3 + -1;
          puVar4 = puVar4 + -2;
        } while (iVar2 < iVar3);
      }
LAB_00412505:
      *(double *)(param_1 + 0x68 + iVar2 * 8) = param_5;
      *(int *)(param_1 + 0x468) = local_34 + 1;
    }
  }
  iVar2 = (**(code **)(DAT_021453c4 + 0x10))(param_1,param_2,param_3,param_4);
  if (DAT_02806fd4 != 0) {
    FastExitMediaState();
  }
  iVar3 = FUN_005a386c();
  _DAT_02183b98 = (double)((float)_DAT_02183b98 + (float)(uint)(iVar3 - iVar1) * 1e-06);
  if ((iVar2 == 0) || (param_4 != 0)) {
    return 0;
  }
  if (DAT_0214e640 != 0) {
    iVar1 = *(int *)(param_1 + 0x468);
    *(int *)(param_1 + 0x468) = iVar1 + -1;
    local_2c = *(double *)(param_1 + 0x60 + iVar1 * 8);
  }
  iVar1 = *(int *)(param_1 + 0x494);
  iVar2 = (**(code **)(iVar1 + 0x14))(iVar1,iVar2,local_2c);
  if (0 < iVar2) {
    (**(code **)(iVar1 + 8))(iVar1,7,0);
  }
  iVar1 = FUN_005a386c();
  _DAT_02183ba0 = (double)((float)_DAT_02183ba0 + (float)(uint)(iVar1 - iVar3) * 1e-06);
  return iVar2;
}


