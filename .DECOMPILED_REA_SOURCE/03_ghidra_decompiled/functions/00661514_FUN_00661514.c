/* FUN_00661514 @ 00661514  depth=1 */

void FUN_00661514(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_019b5f70(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_0213d148;
  param_1[0x24] = 0;
  *(undefined1 *)((int)param_1 + 0x8e) = 0;
  *(undefined1 *)(param_1 + 0x23) = 1;
  param_1[0x22] = 0;
  param_1[0x26] = 0;
  param_1[0x21] = 0x3f800000;
  param_1[0x27] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0xc1) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  FUN_019b5e64(param_1,2);
  *(undefined1 *)((int)param_1 + 0x4e) = 3;
  return;
}


