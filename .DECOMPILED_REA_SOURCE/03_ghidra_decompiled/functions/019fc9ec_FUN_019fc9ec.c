/* FUN_019fc9ec @ 019fc9ec  depth=1 */

void FUN_019fc9ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_0213e068;
  param_1[4] = param_2;
  param_1[5] = param_3;
  param_1[6] = param_4;
  param_1[7] = param_5;
  param_1[8] = param_6;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = DAT_01bd23fc;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x14] = 0;
  param_1[2] = FUN_019fc2c4;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x10] = 0x200;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  param_1[0x11] = 0x31;
  param_1[0x12] = 0x31;
  *(undefined1 *)((int)param_1 + 0x4f) = 4;
  param_1[1] = 0;
  iVar1 = FUN_019ee3c4();
  if (iVar1 != 0) {
    uVar2 = FUN_019ee3c4();
    FUN_019ed5b0(uVar2,param_1);
  }
  if (DAT_01be694c == 0) {
    FUN_019c6ad4();
    return;
  }
  return;
}


