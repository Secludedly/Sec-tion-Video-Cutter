/* FUN_00692d80 @ 00692d80  depth=2 */

void FUN_00692d80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,char *param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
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
  
  if (3 < param_5) {
    FUN_00689dd0(param_1,"Unrecognized equation type for pCAL chunk");
  }
  iVar2 = FUN_0068fa20(param_1,param_2,&local_14);
  iVar2 = iVar2 + 1;
  sVar3 = strlen(param_7);
  iVar5 = (param_6 != 0) + sVar3;
  iVar8 = iVar5 + 10 + iVar2;
  iVar4 = FUN_0068a6e0(param_1,param_6 << 2);
  if (0 < param_6) {
    iVar7 = 0;
    do {
      sVar3 = strlen(*(char **)(param_8 + iVar7 * 4));
      iVar6 = (iVar7 != param_6 + -1) + sVar3;
      iVar8 = iVar8 + iVar6;
      *(int *)(iVar4 + iVar7 * 4) = iVar6;
      iVar7 = iVar7 + 1;
    } while (iVar7 != param_6);
  }
  FUN_0068fdb0(param_1,&DAT_01ce4fae,iVar8);
  iVar8 = local_14;
  if (((param_1 != 0) && (local_14 != 0)) && (iVar2 != 0)) {
    FUN_00693470(param_1,local_14,iVar2);
    FUN_0067e4d0(param_1,iVar8,iVar2);
  }
  local_22 = (undefined1)((uint)param_3 >> 0x18);
  local_1b = (undefined1)param_4;
  local_21 = (undefined1)((uint)param_3 >> 0x10);
  local_19 = (undefined1)param_6;
  local_20 = (undefined1)((uint)param_3 >> 8);
  local_1f = (undefined1)param_3;
  local_1e = (undefined1)((uint)param_4 >> 0x18);
  local_1d = (undefined1)((uint)param_4 >> 0x10);
  local_1c = (undefined1)((uint)param_4 >> 8);
  local_1a = (undefined1)param_5;
  if (param_1 != 0) {
    FUN_00693470(param_1,&local_22,10);
    FUN_0067e4d0(param_1,&local_22,10);
    if ((param_7 != (char *)0x0) && (iVar5 != 0)) {
      FUN_00693470(param_1,param_7,iVar5);
      FUN_0067e4d0(param_1,param_7,iVar5);
    }
  }
  FUN_0068a6b0(param_1,local_14);
  if (param_6 < 1) {
    FUN_0068a6b0(param_1,iVar4);
    if (param_1 == 0) {
      return;
    }
  }
  else {
    if (param_1 == 0) {
      FUN_0068a6b0(0,iVar4);
      return;
    }
    iVar8 = 0;
    do {
      iVar2 = *(int *)(param_8 + iVar8 * 4);
      iVar5 = *(int *)(iVar4 + iVar8 * 4);
      if ((iVar2 != 0) && (iVar5 != 0)) {
        FUN_00693470(param_1,iVar2,iVar5);
        FUN_0067e4d0(param_1,iVar2,iVar5);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != param_6);
    FUN_0068a6b0(param_1,iVar4);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x28c) = 0x82;
  local_18 = (undefined1)((uint)uVar1 >> 0x18);
  local_17 = (undefined1)((uint)uVar1 >> 0x10);
  local_16 = (undefined1)((uint)uVar1 >> 8);
  local_15 = (undefined1)uVar1;
  FUN_00693470(param_1,&local_18,4);
  return;
}


