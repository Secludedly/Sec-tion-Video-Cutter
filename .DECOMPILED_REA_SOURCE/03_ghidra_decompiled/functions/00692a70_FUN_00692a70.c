/* FUN_00692a70 @ 00692a70  depth=2 */

void FUN_00692a70(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  if ((int)(uint)*(ushort *)(param_1 + 0x11c) < param_3) {
    FUN_00689dd0(param_1,"Invalid number of histogram entries specified");
    return;
  }
  FUN_0068fdb0(param_1,&DAT_01ce4fc7,param_3 * 2);
  if (0 < param_3) {
    iVar3 = 0;
    do {
      uVar1 = *(undefined2 *)(param_2 + iVar3 * 2);
      iVar3 = iVar3 + 1;
      local_13 = (undefined1)((ushort)uVar1 >> 8);
      local_12 = (undefined1)uVar1;
      FUN_00693470(param_1,&local_13,2);
      FUN_0067e4d0(param_1,&local_13,2);
    } while (iVar3 != param_3);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x28c) = 0x82;
  local_17 = (undefined1)((uint)uVar2 >> 0x18);
  local_16 = (undefined1)((uint)uVar2 >> 0x10);
  local_15 = (undefined1)((uint)uVar2 >> 8);
  local_14 = (undefined1)uVar2;
  FUN_00693470(param_1,&local_17,4);
  return;
}


