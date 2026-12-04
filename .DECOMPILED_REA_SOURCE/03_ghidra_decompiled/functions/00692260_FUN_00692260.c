/* FUN_00692260 @ 00692260  depth=2 */

void FUN_00692260(int param_1,undefined1 *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  if ((((*(byte *)(param_1 + 0x234) & 1) == 0) && (param_3 == 0)) || (0x100 < param_3)) {
    if (*(char *)(param_1 + 0x12a) != '\x03') {
      FUN_00689dd0(param_1,"Invalid number of colors in palette");
      return;
    }
    FUN_00689ec0(param_1,"Invalid number of colors in palette");
  }
  if ((*(byte *)(param_1 + 0x12a) & 2) == 0) {
    FUN_00689dd0(param_1,"Ignoring request to write a PLTE chunk in grayscale PNG");
    return;
  }
  *(undefined2 *)(param_1 + 0x11c) = (undefined2)param_3;
  FUN_0068fdb0(param_1,&DAT_01ce5008,param_3 * 3);
  if (param_3 != 0) {
    uVar2 = 0;
    do {
      local_13 = *param_2;
      uVar2 = uVar2 + 1;
      local_12 = param_2[1];
      local_11 = param_2[2];
      FUN_00693470(param_1,&local_13,3);
      FUN_0067e4d0(param_1,&local_13,3);
      param_2 = param_2 + 3;
    } while (uVar2 != param_3);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x28c) = 0x82;
  local_17 = (undefined1)((uint)uVar1 >> 0x18);
  local_16 = (undefined1)((uint)uVar1 >> 0x10);
  local_15 = (undefined1)((uint)uVar1 >> 8);
  local_14 = (undefined1)uVar1;
  FUN_00693470(param_1,&local_17,4);
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 2;
  return;
}


