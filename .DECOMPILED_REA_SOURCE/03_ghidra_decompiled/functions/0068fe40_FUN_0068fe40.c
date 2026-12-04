/* FUN_0068fe40 @ 0068fe40  depth=2 */

void FUN_0068fe40(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  if (param_1 != 0) {
    FUN_0068fdb0(param_1,param_2,param_4);
    if ((param_3 != 0) && (param_4 != 0)) {
      FUN_00693470(param_1,param_3,param_4);
      FUN_0067e4d0(param_1,param_3,param_4);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x28c) = 0x82;
    local_14 = (undefined1)((uint)uVar1 >> 0x18);
    local_13 = (undefined1)((uint)uVar1 >> 0x10);
    local_12 = (undefined1)((uint)uVar1 >> 8);
    local_11 = (undefined1)uVar1;
    FUN_00693470(param_1,&local_14,4);
  }
  return;
}


