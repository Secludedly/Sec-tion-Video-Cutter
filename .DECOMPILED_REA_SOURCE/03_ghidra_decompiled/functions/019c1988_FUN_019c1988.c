/* FUN_019c1988 @ 019c1988  depth=1 */

void FUN_019c1988(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined1 local_9c [140];
  
  FUN_019b5f70(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = (int)&PTR_LAB_0213ce08;
  piVar1 = param_1 + 0x21;
  FUN_019f0754(piVar1,param_2,param_3,param_4,param_5,0);
  *(undefined1 *)(param_1 + 0x47) = 0;
  if (param_1[0x22] != 0) {
    FUN_019edfc8(param_1[0x22],piVar1);
  }
  param_1[0x22] = (int)param_1;
  param_1[0x23] = (int)FUN_019c18ac;
  param_1[0x24] = (int)param_1;
  *(undefined1 *)((int)param_1 + 0xd3) = 1;
  *(undefined1 *)((int)param_1 + 0x4e) = *(undefined1 *)((int)param_1 + 0xd2);
  param_1[0x11] = param_1[0x32];
  param_1[0x12] = param_1[0x33];
  param_1[0xe] = 4;
  (**(code **)(*param_1 + 0x2c))(param_1,local_9c);
  FUN_019f607c(piVar1,local_9c);
  FUN_019f77d4(piVar1,param_1[0x3a],param_1[0x3a]);
  param_1[0x10] = param_1[0x10] | 0x40;
  return;
}


