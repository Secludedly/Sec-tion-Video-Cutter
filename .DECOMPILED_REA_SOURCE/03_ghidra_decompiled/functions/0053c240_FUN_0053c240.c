/* FUN_0053c240 @ 0053c240  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053c240(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float local_44;
  float local_40;
  float local_24;
  float local_20;
  
  *param_2 = 0.0;
  *param_3 = 0.0;
  if (*param_1 == 0) {
    return;
  }
  if ((DAT_01a97060 != 0) || (iVar1 = (**(code **)(*param_1 + 4))(4,&local_24), iVar1 != 1)) {
    if (param_1[1] == 0) {
      return;
    }
    iVar1 = FUN_005743f4(param_1[1],0x40000d01,&local_44);
    if (iVar1 == 0) {
      local_44 = 1.0;
      local_40 = local_44;
    }
    else {
      FUN_00581a54(2,&local_44,&local_44,0x41a00000,0xc3480000,0x42700000);
    }
    local_24 = (local_44 / (_DAT_01a97064 / 100.0)) * 100.0;
    local_20 = (local_40 / (_DAT_01a97064 / 100.0)) * 100.0;
  }
  *param_3 = local_20;
  *param_2 = local_24;
  return;
}


