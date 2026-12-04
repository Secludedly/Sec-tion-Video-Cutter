/* FUN_013026d4 @ 013026d4  depth=2 */

void FUN_013026d4(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 != (int *)0x0) && ((int *)*param_1 != (int *)0x0)) {
    puVar1 = *(undefined4 **)*param_1;
    FUN_012fe524(param_1);
    FUN_01316510();
    iVar2 = puVar1[2];
    puVar1[2] = iVar2 + -1;
    FUN_01316524();
    if (iVar2 == 1) {
      uVar3 = puVar1[6];
      (*(code *)puVar1[3])(puVar1[4],*puVar1);
      if ((uVar3 & 2) == 0) {
        FUN_012fe518();
        return;
      }
    }
  }
  return;
}


