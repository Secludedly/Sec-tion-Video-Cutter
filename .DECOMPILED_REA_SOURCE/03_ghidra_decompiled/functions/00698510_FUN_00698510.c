/* FUN_00698510 @ 00698510  depth=1 */

void FUN_00698510(int *param_1,char param_2)

{
  int iVar1;
  
  if (param_1[5] != 100) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x15;
    *(int *)(iVar1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if (param_2 != '\0') {
    FUN_00697120(param_1,0);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  FUN_0069b090(param_1);
  (**(code **)param_1[0x4f])(param_1);
  param_1[0x34] = 0;
  param_1[5] = 0x66 - (uint)((char)param_1[0x2c] == '\0');
  return;
}


