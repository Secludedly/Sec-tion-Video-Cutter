/* FUN_00983ab8 @ 00983ab8  depth=2 */

void FUN_00983ab8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) {
    return;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (*(code **)(iVar2 + 0x18) != (code *)0x0) {
      (**(code **)(iVar2 + 0x18))(iVar1);
      iVar2 = *(int *)(iVar1 + 4);
    }
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_0130a7f0(*(undefined4 *)(iVar1 + 8));
    }
    FUN_012fe524(iVar1 + 8);
  }
  FUN_00962710(iVar1 + 0x24);
  FUN_00982f28(iVar1 + 0xc);
  FUN_00982f28(iVar1 + 0x10);
  FUN_012fe524();
  return;
}


