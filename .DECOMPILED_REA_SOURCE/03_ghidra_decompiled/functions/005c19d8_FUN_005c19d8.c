/* FUN_005c19d8 @ 005c19d8  depth=1 */

undefined4 FUN_005c19d8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x494);
  FUN_00425fc4(iVar1,param_2);
  uVar2 = (**(code **)(iVar1 + 0x14))
                    (iVar1,param_2,(double)((float)*(double *)(DAT_02809238 + 0x10) / 1000.0));
  return uVar2;
}


