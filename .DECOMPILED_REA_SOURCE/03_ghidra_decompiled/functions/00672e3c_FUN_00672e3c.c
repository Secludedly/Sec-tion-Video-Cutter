/* FUN_00672e3c @ 00672e3c  depth=1 */

void FUN_00672e3c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_019fc9ec(param_1,param_2,param_3,param_4,param_5,0);
  *param_1 = &PTR_FUN_0213e0e8;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0xe] = 0x94;
  param_1[0x15] = 0;
  FUN_00672dc4(param_1,param_6);
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  param_1[0x10] = param_1[0x10] & 0xfffffdff;
  return;
}


