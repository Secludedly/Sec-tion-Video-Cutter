/* FUN_019f13bc @ 019f13bc  depth=2 */

void FUN_019f13bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_019fc9ec(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_0213dd08;
  param_1[0x10] = param_1[0x10] | 0x40;
  *(undefined1 *)((int)param_1 + 0x4e) = 2;
  *(undefined1 *)((int)param_1 + 0x4f) = 6;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x12] = 0xf;
  param_1[0x18] = 0;
  param_1[0x19] = DAT_01bd23fc;
  param_1[0x1a] = 0;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  return;
}


