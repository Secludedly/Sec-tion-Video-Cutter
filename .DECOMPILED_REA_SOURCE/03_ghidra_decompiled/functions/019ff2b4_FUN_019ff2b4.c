/* FUN_019ff2b4 @ 019ff2b4  depth=1 */

void FUN_019ff2b4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 *puVar1;
  int iVar2;
  
  FUN_019ee3d8(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_0213e0a8;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0xf0;
  *(undefined1 *)((int)param_1 + 0x4e) = 1;
  iVar2 = DAT_01bd5148;
  if (DAT_01bd5148 == 0) {
    *(undefined1 *)(param_1 + 0xf) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0xf) = 0;
    param_1[0xe] = 0x50;
    param_1[9] = iVar2;
  }
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  puVar1 = (undefined1 *)FUN_01980688(0x14);
  param_1[0x1d] = puVar1;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  param_1[0x1b] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x21] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x1e] = 0;
  DAT_01bd5210 = 0;
  param_1[2] = FUN_019fd544;
  param_1[0x10] = param_1[0x10] | 0x10;
  return;
}


