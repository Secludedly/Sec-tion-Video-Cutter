/* FUN_006928b0 @ 006928b0  depth=2 */

void FUN_006928b0(int param_1,undefined4 param_2,char *param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  int local_18;
  undefined1 local_11;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar2 = FUN_0068fa20(param_1,param_2,&local_18);
  if (iVar2 != 0) {
    if (((param_3 != (char *)0x0) && (*param_3 != '\0')) && (param_5 != -1)) {
      strlen(param_3);
      iVar3 = FUN_0068f6f0(param_5,&local_30);
      FUN_0068fdb0(param_1,&DAT_01ce4fbd,iVar2 + 2 + iVar3);
      iVar3 = local_18;
      if (param_1 == 0) {
        FUN_0068a6b0(0,local_18);
        local_11 = (undefined1)param_5;
        FUN_006923c0();
        return;
      }
      iVar2 = iVar2 + 1;
      if ((local_18 != 0) && (iVar2 != 0)) {
        FUN_00693470(param_1,local_18,iVar2);
        FUN_0067e4d0(param_1,iVar3,iVar2);
      }
      FUN_0068a6b0(param_1,local_18);
      local_11 = (undefined1)param_5;
      FUN_00693470(param_1,&local_11,1);
      FUN_0067e4d0(param_1,&local_11,1);
      FUN_006923c0();
      uVar1 = *(undefined4 *)(param_1 + 0x114);
      *(undefined4 *)(param_1 + 0x28c) = 0x82;
      local_1c = (undefined1)((uint)uVar1 >> 0x18);
      local_1b = (undefined1)((uint)uVar1 >> 0x10);
      local_1a = (undefined1)((uint)uVar1 >> 8);
      local_19 = (undefined1)uVar1;
      FUN_00693470(param_1,&local_1c,4);
      return;
    }
    FUN_00692760(param_1,local_18,param_3,0);
  }
  FUN_0068a6b0(param_1,local_18);
  return;
}


