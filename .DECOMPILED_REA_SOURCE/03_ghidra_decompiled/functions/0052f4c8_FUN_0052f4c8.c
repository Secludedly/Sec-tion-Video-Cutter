/* FUN_0052f4c8 @ 0052f4c8  depth=2 */

int FUN_0052f4c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_0053cca8(0xb,7,"Checking %s=%s\n",param_2,param_3);
  iVar1 = FUN_0052e3f0(0);
  if (iVar1 == -2) {
    FUN_0053cca8(0xb,1,"Error: option \'%s\' must have a parameter!\n",param_2,param_3);
    iVar1 = -3;
  }
  return iVar1;
}


