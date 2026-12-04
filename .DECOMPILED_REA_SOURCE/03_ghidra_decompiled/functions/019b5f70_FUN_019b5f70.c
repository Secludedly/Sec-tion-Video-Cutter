/* FUN_019b5f70 @ 019b5f70  depth=2 */

void FUN_019b5f70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_019fc9ec(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_0213c748;
  param_1[0xe] = 2;
  *(undefined1 *)((int)param_1 + 0x4f) = 1;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  param_1[0x20] = 1;
  return;
}


