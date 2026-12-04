/* FUN_005fa53c @ 005fa53c  depth=2 */

int * FUN_005fa53c(undefined4 param_1,char *param_2,int param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  int *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int *local_48;
  int *local_44;
  int local_40 [6];
  code *local_28;
  undefined **local_24;
  undefined1 *local_20;
  undefined *local_1c;
  undefined1 *local_18;
  undefined1 auStack_14 [8];
  
  local_18 = (undefined1 *)&local_5c;
  local_28 = FUN_0197ff40;
  local_24 = &PTR_DAT_01a75852;
  local_20 = auStack_14 + 8;
  local_1c = &DAT_005fa630;
  local_5c = local_40;
  FUN_01989f0c();
  bVar4 = param_3 == 3;
  if (3 < param_3) {
    iVar1 = 3;
    pcVar2 = param_2;
    pcVar3 = &DAT_01cb2884;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (((bVar4) && (0xdf < (byte)param_2[3])) && ((byte)param_2[3] < 0xf0)) {
      DAT_021bce60 = 0;
      local_5c = (int *)0x2c;
      local_40[1] = 0xffffffff;
      local_5c = (int *)FUN_01980688();
      local_50 = param_5;
      local_54 = param_4;
      local_58 = param_1;
      local_40[1] = 1;
      local_48 = local_5c;
      local_44 = local_5c;
      FUN_005fa2cc();
      if ((DAT_021bce60 == 0) && (local_48 != (int *)0x0)) {
        local_5c = local_48;
        local_40[1] = 0xffffffff;
        (**(code **)(*local_48 + 4))();
        local_44 = (int *)0x0;
      }
      goto LAB_005fa57a;
    }
  }
  local_44 = (int *)0x0;
LAB_005fa57a:
  local_5c = local_40;
  FUN_0198a028();
  return local_44;
}


