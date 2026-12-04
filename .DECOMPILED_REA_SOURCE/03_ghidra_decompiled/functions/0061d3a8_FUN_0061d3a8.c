/* FUN_0061d3a8 @ 0061d3a8  depth=2 */

void FUN_0061d3a8(int *param_1,char param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,char param_7)

{
  int iVar1;
  ushort uVar2;
  int *local_5c;
  undefined4 local_58;
  char local_4a;
  char local_49;
  int *local_48;
  int local_40 [6];
  code *local_28;
  undefined *local_24;
  undefined1 *local_20;
  undefined *local_1c;
  undefined1 *local_18;
  undefined1 local_c [8];
  
  local_18 = (undefined1 *)&local_5c;
  local_49 = param_2;
  local_4a = param_7;
  local_28 = FUN_0197ff40;
  local_24 = &DAT_01a75c18;
  local_20 = local_c;
  local_1c = &DAT_0061d511;
  local_5c = local_40;
  FUN_01989f0c();
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  local_5c = param_1 + 7;
  local_40[1] = 1;
  local_48 = local_5c;
  FUN_00662b18();
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[10] = 0;
  if (local_49 != '\0') {
    *(undefined2 *)(param_1 + 1) = 4;
  }
  local_58 = param_3;
  local_5c = local_48;
  local_40[1] = 2;
  FUN_00662d10();
  *param_1 = 0;
  iVar1 = param_1[1];
  param_1[5] = param_4;
  uVar2 = (ushort)iVar1 & 0xff8c;
  *(ushort *)(param_1 + 1) = uVar2 | 0x312;
  param_1[8] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x15] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  if (local_4a == '\0') {
    *(ushort *)(param_1 + 1) = (ushort)iVar1 & 0xff84 | 0x312;
  }
  else {
    *(ushort *)(param_1 + 1) = uVar2 | 0x31a;
  }
  param_1[6] = *(int *)(param_5 + 0x110);
  local_5c = param_1;
  FUN_006171bc();
  iVar1 = *(int *)(param_5 + 0x58);
  *param_1 = iVar1;
  *(int *)(param_5 + 0x58) = iVar1 + 1;
  local_58 = param_6;
  local_5c = param_1;
  local_40[1] = 2;
  FUN_0061aab8();
  local_5c = local_40;
  FUN_0198a028();
  return;
}


