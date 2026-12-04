/* FUN_019fbce0 @ 019fbce0  depth=1 */

undefined4 FUN_019fbce0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((((param_1[0x10] & 7U) == 0) && ((param_1[0x10] & 0x200U) != 0)) &&
     (iVar3 = (**(code **)(*param_1 + 0xc))(param_1,6), piVar1 = DAT_01bd51a8, iVar3 != 0)) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      if (param_1 == piVar1) {
        return 1;
      }
    }
    FUN_019d2188(param_1);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


