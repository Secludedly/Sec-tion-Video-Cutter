/* FUN_01996380 @ 01996380  depth=2 */

void FUN_01996380(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_4 >> 1) + param_2;
  iVar1 = (param_3 >> 1) + param_1;
  (**(code **)(*DAT_01be694c + 0x30))(DAT_01be694c,iVar1,param_4 + param_2,iVar1,iVar2);
  (**(code **)(*DAT_01be694c + 0x30))(DAT_01be694c,iVar1,iVar2,param_1,iVar2);
  return;
}


