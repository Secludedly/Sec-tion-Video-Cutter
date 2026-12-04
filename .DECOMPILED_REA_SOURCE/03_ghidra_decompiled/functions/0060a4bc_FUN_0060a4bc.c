/* FUN_0060a4bc @ 0060a4bc  depth=0 */
/*   str: Dummy Window */

undefined1 * FUN_0060a4bc(void)

{
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  char *local_50;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 local_40 [4];
  undefined4 local_3c;
  code *local_28;
  undefined **local_24;
  undefined1 *local_20;
  undefined *local_1c;
  undefined1 *local_18;
  undefined1 local_c [8];
  
  local_18 = (undefined1 *)&local_5c;
  local_28 = FUN_0197ff40;
  local_24 = &PTR_DAT_01a75a16;
  local_20 = local_c;
  local_1c = &DAT_0060a574;
  local_5c = local_40;
  FUN_01989f0c();
  local_5c = (undefined1 *)0xa8;
  local_3c = 0xffffffff;
  local_5c = (undefined1 *)FUN_01980688();
  local_50 = "Dummy Window";
  local_54 = 0;
  local_58 = 0;
  local_3c = 1;
  local_48 = local_5c;
  local_44 = local_5c;
  FUN_019c5f70();
  *(code **)(local_44 + 8) = FUN_006075a4;
  *(uint *)(local_48 + 0x40) = *(uint *)(local_48 + 0x40) | 0x4000;
  local_58 = 0;
  local_5c = local_44;
  local_3c = 0xffffffff;
  FUN_019fe884();
  local_5c = local_44;
  FUN_019ed5d4();
  local_5c = local_40;
  FUN_0198a028();
  return local_44;
}


