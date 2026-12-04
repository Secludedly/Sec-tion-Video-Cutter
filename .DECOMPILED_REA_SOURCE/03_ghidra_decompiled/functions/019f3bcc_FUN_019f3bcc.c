/* FUN_019f3bcc @ 019f3bcc  depth=1 */

void FUN_019f3bcc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_019fc9ec(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_0213de68;
  *(undefined1 *)((int)param_1 + 0x4e) = 2;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x15] = 0;
  param_1[0x10] = param_1[0x10] | 0x40;
  return;
}


