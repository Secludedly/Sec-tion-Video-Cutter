/* FUN_00692760 @ 00692760  depth=2 */

void FUN_00692760(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  size_t local_24;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  
  iVar3 = FUN_0068fa20(param_1,param_2,&local_14);
  if (iVar3 == 0) {
    return;
  }
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    local_24 = 0;
  }
  else {
    local_24 = strlen(param_3);
  }
  iVar3 = iVar3 + 1;
  FUN_0068fdb0(param_1,&DAT_01ce4fc2,local_24 + iVar3);
  iVar2 = local_14;
  if (((param_1 != 0) && (local_14 != 0)) && (iVar3 != 0)) {
    FUN_00693470(param_1,local_14,iVar3);
    FUN_0067e4d0(param_1,iVar2,iVar3);
  }
  if (local_24 == 0) {
    if (param_1 == 0) goto LAB_00692844;
  }
  else {
    if (param_1 == 0) goto LAB_00692844;
    if (param_3 != (char *)0x0) {
      FUN_00693470(param_1,param_3,local_24);
      FUN_0067e4d0(param_1,param_3,local_24);
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x28c) = 0x82;
  local_18 = (undefined1)((uint)uVar1 >> 0x18);
  local_17 = (undefined1)((uint)uVar1 >> 0x10);
  local_16 = (undefined1)((uint)uVar1 >> 8);
  local_15 = (undefined1)uVar1;
  FUN_00693470(param_1,&local_18,4);
LAB_00692844:
  FUN_0068a6b0(param_1,local_14);
  return;
}


