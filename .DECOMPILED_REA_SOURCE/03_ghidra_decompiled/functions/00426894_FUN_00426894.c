/* FUN_00426894 @ 00426894  depth=2 */

void FUN_00426894(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar3 = 0;
  while (iVar1 = iVar2, *(int *)(iVar1 + 0x124) != 0) {
    iVar2 = *(int *)(iVar1 + 0x124);
    iVar3 = iVar1;
  }
  iVar2 = FUN_00426354(iVar1,param_2,param_3);
  if (iVar3 == 0) {
    *param_1 = iVar2;
    return;
  }
  *(int *)(iVar3 + 0x124) = iVar2;
  return;
}


