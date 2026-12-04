/* FUN_00692b60 @ 00692b60  depth=2 */

void FUN_00692b60(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  
  iVar1 = (uint)(*(char *)(param_2 + 1) != '\b') * 4 + 6;
  iVar5 = param_2[3];
  iVar4 = FUN_0068fa20(param_1,*param_2,&local_14);
  if (iVar4 == 0) {
    return;
  }
  FUN_0068fdb0(param_1,&DAT_01ce4fe5,iVar4 + 2 + iVar1 * iVar5);
  iVar5 = local_14;
  if (param_1 != 0) {
    iVar4 = iVar4 + 1;
    if ((local_14 != 0) && (iVar4 != 0)) {
      FUN_00693470(param_1,local_14,iVar4);
      FUN_0067e4d0(param_1,iVar5,iVar4);
    }
    FUN_00693470(param_1,param_2 + 1,1);
    FUN_0067e4d0(param_1,param_2 + 1,1);
  }
  iVar5 = param_2[3];
  puVar2 = (undefined2 *)param_2[2];
  if (puVar2 < puVar2 + iVar5 * 5) {
    do {
      puVar6 = puVar2 + 5;
      if (*(char *)(param_2 + 1) == '\b') {
        local_22 = (undefined1)*puVar2;
        local_21 = (undefined1)puVar2[1];
        local_20 = (undefined1)puVar2[2];
        local_1f = (undefined1)puVar2[3];
        local_1e = (undefined1)((ushort)puVar2[4] >> 8);
        local_1d = (undefined1)puVar2[4];
      }
      else {
        local_22 = (undefined1)((ushort)*puVar2 >> 8);
        local_21 = (undefined1)*puVar2;
        local_20 = (undefined1)((ushort)puVar2[1] >> 8);
        local_1f = (undefined1)puVar2[1];
        local_1e = (undefined1)((ushort)puVar2[2] >> 8);
        local_1d = (undefined1)puVar2[2];
        local_1c = (undefined1)((ushort)puVar2[3] >> 8);
        local_1b = (undefined1)puVar2[3];
        local_1a = (undefined1)((ushort)puVar2[4] >> 8);
        local_19 = (undefined1)puVar2[4];
      }
      if (param_1 != 0) {
        FUN_00693470(param_1,&local_22,iVar1);
        FUN_0067e4d0(param_1,&local_22,iVar1);
        iVar5 = param_2[3];
      }
      puVar2 = puVar6;
    } while (puVar6 < (undefined2 *)(iVar5 * 10 + param_2[2]));
  }
  if (param_1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x28c) = 0x82;
    local_18 = (undefined1)((uint)uVar3 >> 0x18);
    local_17 = (undefined1)((uint)uVar3 >> 0x10);
    local_16 = (undefined1)((uint)uVar3 >> 8);
    local_15 = (undefined1)uVar3;
    FUN_00693470(param_1,&local_18,4);
  }
  FUN_0068a6b0(param_1,local_14);
  return;
}


