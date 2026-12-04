/* FUN_00410800 @ 00410800  depth=2 */

bool FUN_00410800(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = param_2;
  local_10 = param_3;
  if (param_1 == 0) {
    return false;
  }
  iVar1 = (**(code **)(param_1 + 8))(param_1,6,&local_14);
  return iVar1 == 1;
}


