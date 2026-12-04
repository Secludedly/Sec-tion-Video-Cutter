/* FUN_019bb970 @ 019bb970  depth=2 */

void FUN_019bb970(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_019fbb40(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_0213ca28;
  *(undefined1 *)((int)param_1 + 0x4e) = 1;
  param_1[0x11] = 0x2d;
  *(undefined1 *)(param_1 + 0x22) = 2;
  param_1[0x23] = 0x10;
  param_1[0x24] = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0x3ff0000000000000;
  param_1[0x20] = 1;
  return;
}


