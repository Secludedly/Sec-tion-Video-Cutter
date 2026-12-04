/* FUN_00697430 @ 00697430  depth=1 */

void FUN_00697430(int *param_1,int param_2,int param_3)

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
  if (param_3 != 0x168) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x18) = 0x168;
    *(undefined4 *)(iVar2 + 0x14) = 0x16;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar2 = *param_1;
  iVar1 = param_1[3];
  memset(param_1,0,0x168);
  *param_1 = iVar2;
  param_1[3] = iVar1;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_00699690(param_1);
  iVar2 = 1;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1a] = 0;
  do {
    param_1[iVar2 + 0x16] = 0;
    param_1[iVar2 + 0x1a] = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  param_1[0x58] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3ff00000;
  param_1[5] = 100;
  return;
}


