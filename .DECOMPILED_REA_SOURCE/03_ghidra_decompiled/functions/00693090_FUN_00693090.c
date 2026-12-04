/* FUN_00693090 @ 00693090  depth=2 */

void FUN_00693090(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5,
                 char *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t local_4c;
  int local_48;
  int local_44;
  undefined4 local_34 [2];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;
  char *local_18;
  char local_12 [2];
  
  local_1c = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_34[0] = 0;
  iVar2 = FUN_0068fa20(param_1,param_3,&local_1c);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = FUN_0068fa20(param_1,param_4,&local_18);
  if (iVar3 == 0) {
    FUN_00689dd0(param_1,"Empty language field in iTXt chunk");
    local_18 = (char *)0x0;
    local_48 = 1;
  }
  else {
    local_48 = iVar3 + 1;
  }
  local_4c = 0;
  local_44 = 1;
  if (param_5 != (char *)0x0) {
    local_4c = strlen(param_5);
    local_44 = local_4c + 1;
  }
  if (param_6 != (char *)0x0) {
    strlen(param_6);
  }
  iVar4 = FUN_0068f6f0(param_2 + -2,local_34);
  FUN_0068fdb0(param_1,&DAT_01ce4fb8,iVar2 + 5 + iVar3 + local_4c + iVar4);
  iVar3 = local_1c;
  if (((param_1 != 0) && (iVar2 = iVar2 + 1, local_1c != 0)) && (iVar2 != 0)) {
    FUN_00693470(param_1,local_1c,iVar2);
    FUN_0067e4d0(param_1,iVar3,iVar2);
  }
  if ((param_2 == 1) || (param_2 == -1)) {
    local_12[0] = '\0';
  }
  else {
    local_12[0] = '\x01';
  }
  local_12[1] = 0;
  if (param_1 != 0) {
    FUN_00693470(param_1,local_12,2);
    FUN_0067e4d0(param_1,local_12,2);
  }
  local_12[0] = '\0';
  pcVar5 = local_18;
  if (local_18 == (char *)0x0) {
    pcVar5 = local_12;
  }
  if ((param_1 != 0) && (local_48 != 0)) {
    FUN_00693470(param_1,pcVar5,local_48);
    FUN_0067e4d0(param_1,pcVar5,local_48);
  }
  if (param_5 == (char *)0x0) {
    param_5 = local_12;
  }
  if (param_1 == 0) {
    FUN_006923c0();
  }
  else {
    if (local_44 != 0) {
      FUN_00693470(param_1,param_5,local_44);
      FUN_0067e4d0(param_1,param_5,local_44);
    }
    FUN_006923c0();
    uVar1 = *(undefined4 *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x28c) = 0x82;
    local_20 = (undefined1)((uint)uVar1 >> 0x18);
    local_1f = (undefined1)((uint)uVar1 >> 0x10);
    local_1e = (undefined1)((uint)uVar1 >> 8);
    local_1d = (undefined1)uVar1;
    FUN_00693470(param_1,&local_20,4);
  }
  FUN_0068a6b0(param_1,local_1c);
  FUN_0068a6b0(param_1,local_18);
  return;
}


