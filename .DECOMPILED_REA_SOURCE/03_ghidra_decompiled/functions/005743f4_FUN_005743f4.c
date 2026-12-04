/* FUN_005743f4 @ 005743f4  depth=1 */

int FUN_005743f4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  while ((iVar1 != 0 && (iVar2 = (**(code **)(iVar1 + 4))(iVar1,param_2,param_3), iVar2 != 1))) {
    iVar1 = *(int *)(iVar1 + 0x1c);
  }
  return iVar1;
}


