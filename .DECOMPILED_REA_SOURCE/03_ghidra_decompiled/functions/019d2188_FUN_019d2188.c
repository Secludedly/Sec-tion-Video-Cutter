/* FUN_019d2188 @ 019d2188  depth=1 */

void FUN_019d2188(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_01bd51a8;
  if ((((param_1 != (int *)0x0) && ((*(byte *)((int)param_1 + 0x41) & 2) == 0)) ||
      (DAT_01bd51a0 != 0)) || (param_1 == DAT_01bd51a8)) {
    return;
  }
  FUN_019cf734();
  DAT_01bd51a8 = param_1;
  if ((param_1 != (int *)0x0) &&
     ((iVar3 = (**(code **)(*param_1 + 0x20))(param_1), iVar3 != 0 ||
      (iVar3 = FUN_01a0469c(param_1), iVar3 != 0)))) {
    while (iVar4 = FUN_01a0469c(iVar3), iVar4 != 0) {
      iVar3 = iVar4;
    }
    if (iVar3 != 0) {
      DAT_01be69d4 = iVar3;
    }
  }
  uVar2 = DAT_01bd51d4;
  DAT_01be69a4 = (int *)0x0;
  DAT_01bd51d4 = 7;
  for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    (**(code **)(*piVar1 + 0xc))(piVar1,7);
    DAT_01be69a4 = piVar1;
  }
  DAT_01bd51d4 = uVar2;
  return;
}


