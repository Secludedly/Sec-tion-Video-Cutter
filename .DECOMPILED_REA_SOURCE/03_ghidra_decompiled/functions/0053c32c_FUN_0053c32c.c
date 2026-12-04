/* FUN_0053c32c @ 0053c32c  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053c32c(int *param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  local_10 = param_3;
  local_14 = param_2;
  if ((*param_1 != 0) &&
     ((DAT_01a97060 != 0 || (iVar2 = (**(code **)(*param_1 + 4))(5,&local_14), iVar2 != 1)))) {
    if (param_1[1] == 0) {
      return;
    }
    fVar1 = _DAT_01a97064 / 100.0;
    local_34 = (param_2 / 100.0) * fVar1;
    local_30 = (param_3 / 100.0) * fVar1;
    local_2c = fVar1 * ((param_2 + param_3) / 100.0) * 0.5;
    local_28 = local_2c;
    local_24 = local_2c;
    local_20 = local_2c;
    local_1c = local_2c;
    local_18 = local_2c;
    FUN_00581b04(8,&local_34,&local_34,0x41a00000);
    iVar2 = FUN_005743f4(param_1[1],0x40000d00,&local_34);
    if (iVar2 == 0) {
      FUN_0053cca8(0,4,"[Mixer] No hardware mixing, inserting volume filter.\n");
      iVar2 = FUN_005741b0(param_1[1],"volume");
      if ((iVar2 != 0) && (iVar2 = FUN_005743f4(param_1[1],0x40000d00,&local_34), iVar2 == 0)) {
        FUN_0053cca8(0,1,"[Mixer] No volume control available.\n");
        return;
      }
    }
  }
  param_1[3] = 0;
  return;
}


