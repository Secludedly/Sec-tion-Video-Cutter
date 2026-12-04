/* FUN_005b04b8 @ 005b04b8  depth=1 */

bool FUN_005b04b8(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int local_14 [4];
  
  local_14[1] = 0xffffffff;
  local_14[0] = -1;
  FUN_005b0244(param_1,param_2,local_1c,local_24,local_2c,local_14 + 1,local_14);
  *param_4 = local_14[0];
  return local_14[0] == param_3;
}


