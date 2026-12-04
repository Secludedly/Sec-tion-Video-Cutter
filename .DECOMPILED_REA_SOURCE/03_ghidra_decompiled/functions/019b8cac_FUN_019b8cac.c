/* FUN_019b8cac @ 019b8cac  depth=1 */

void FUN_019b8cac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_019f7b18(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_0213c968;
  *(undefined1 *)(param_1 + 0x13) = 2;
  param_1[0x10] = param_1[0x10] & 0xfff7ffff;
  return;
}


