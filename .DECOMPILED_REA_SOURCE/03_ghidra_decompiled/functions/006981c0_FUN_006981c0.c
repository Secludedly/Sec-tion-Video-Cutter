/* FUN_006981c0 @ 006981c0  depth=1 */

void FUN_006981c0(int *param_1)

{
  int iVar1;
  
  if (param_1[5] != 100) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x15;
    *(int *)(iVar1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0x11] == 0) {
    iVar1 = (**(code **)param_1[1])(param_1,0,0x348);
    param_1[0x11] = iVar1;
  }
  param_1[0xe] = 8;
  FUN_00698190(param_1,0x4b,1);
  FUN_00697f80(&DAT_01ce6730);
  FUN_00697f80(&DAT_01ce6660);
  FUN_00697f80(&DAT_01ce6713);
  FUN_00697f80(&DAT_01ce65a0);
  iVar1 = 1;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x22) = 1;
  *(undefined1 *)(param_1 + 0x26) = 5;
  do {
    *(undefined1 *)(iVar1 + 0x78 + (int)param_1) = 0;
    *(undefined1 *)(iVar1 + 0x88 + (int)param_1) = 1;
    *(undefined1 *)(iVar1 + 0x98 + (int)param_1) = 5;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x10);
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  *(undefined1 *)((int)param_1 + 0xb2) = 0;
  if (8 < param_1[0xe]) {
    *(undefined1 *)((int)param_1 + 0xb2) = 1;
  }
  *(undefined1 *)((int)param_1 + 0xb3) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 1;
  *(undefined1 *)((int)param_1 + 0xc6) = 1;
  *(undefined1 *)((int)param_1 + 199) = 0;
  *(undefined2 *)(param_1 + 0x32) = 1;
  *(undefined2 *)((int)param_1 + 0xca) = 1;
  FUN_00697b00();
  return;
}


