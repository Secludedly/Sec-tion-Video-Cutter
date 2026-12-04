/* FUN_00696bd0 @ 00696bd0  depth=1 */

void FUN_00696bd0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  param_1[1] = 0;
  if (param_2 != 0x3e) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x18) = 0x3e;
    *(undefined4 *)(iVar2 + 0x14) = 0xd;
    *(int *)(*param_1 + 0x1c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_3 != 0x1b0) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x18) = 0x1b0;
    *(undefined4 *)(iVar2 + 0x14) = 0x16;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar2 = *param_1;
  iVar1 = param_1[3];
  memset(param_1,0,0x1b0);
  *param_1 = iVar2;
  param_1[3] = iVar1;
  *(undefined1 *)(param_1 + 4) = 1;
  FUN_00699690(param_1);
  iVar2 = 1;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2c] = 0;
  do {
    param_1[iVar2 + 0x28] = 0;
    param_1[iVar2 + 0x2c] = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  param_1[0x43] = 0;
  FUN_00695220(param_1);
  FUN_0069a180(param_1);
  param_1[5] = 200;
  return;
}


