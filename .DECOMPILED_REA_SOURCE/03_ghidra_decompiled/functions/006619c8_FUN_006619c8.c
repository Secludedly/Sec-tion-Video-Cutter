/* FUN_006619c8 @ 006619c8  depth=1 */

void FUN_006619c8(int *param_1,int param_2)

{
  param_1[0x5f] = param_2;
  (**(code **)(*param_1 + 0x10))(param_1,param_1[4],param_1[5],param_1[6],param_1[7]);
  return;
}


