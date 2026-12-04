/* FUN_0199b794 @ 0199b794  depth=2 */

void FUN_0199b794(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (param_3 >> 1) + param_1;
  (**(code **)(*DAT_01be694c + 0x30))(DAT_01be694c,iVar1,param_2,iVar1,param_4 + param_2);
  param_2 = (param_4 >> 1) + param_2;
  (**(code **)(*DAT_01be694c + 0x30))(DAT_01be694c,iVar1,param_2,param_3 + param_1,param_2);
  return;
}


