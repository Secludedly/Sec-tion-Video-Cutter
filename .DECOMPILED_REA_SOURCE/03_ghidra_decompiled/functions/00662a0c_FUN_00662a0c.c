/* FUN_00662a0c @ 00662a0c  depth=1 */

void FUN_00662a0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_006731ac(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_0213ce48;
  FUN_019af90c(param_1 + 0x46,0,0,0,0,0);
  param_1[0x46] = &PTR_FUN_0213cf48;
  *(undefined1 *)(param_1 + 0x59) = 2;
  *(undefined1 *)((int)param_1 + 0x166) = 1;
  param_1[0x48] = &LAB_019c1b50;
  param_1[0x49] = param_1;
  FUN_00673324();
  return;
}


