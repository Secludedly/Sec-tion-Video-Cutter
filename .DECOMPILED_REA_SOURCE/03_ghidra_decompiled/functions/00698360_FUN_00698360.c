/* FUN_00698360 @ 00698360  depth=1 */

void FUN_00698360(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int local_10;
  
  if (param_1[5] != 0x65) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x15;
    *(int *)(iVar1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)param_1[8] <= (uint)param_1[0x34]) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x7c;
    (**(code **)(iVar1 + 4))(param_1,0xffffffff);
  }
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1[0x34];
    puVar2[2] = param_1[8];
    (*(code *)*puVar2)(param_1);
  }
  if (*(char *)(param_1[0x4f] + 0xc) != '\0') {
    (**(code **)(param_1[0x4f] + 4))(param_1);
  }
  local_10 = 0;
  uVar3 = param_1[8] - param_1[0x34];
  if (param_3 <= (uint)(param_1[8] - param_1[0x34])) {
    uVar3 = param_3;
  }
  (**(code **)(param_1[0x50] + 4))(param_1,param_2,&local_10,uVar3);
  param_1[0x34] = param_1[0x34] + local_10;
  return;
}


