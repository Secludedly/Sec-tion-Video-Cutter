/* FUN_00696b30 @ 00696b30  depth=1 */

int FUN_00696b30(int *param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (1 < param_1[5] - 200U) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0x15;
    *(int *)(iVar2 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  iVar2 = FUN_00696770(param_1);
  if (iVar2 == 2) {
    if (param_2 != '\0') {
      puVar1 = (undefined4 *)*param_1;
      puVar1[5] = 0x34;
      (*(code *)*puVar1)(param_1);
    }
    FUN_00699130(param_1);
  }
  return iVar2;
}


