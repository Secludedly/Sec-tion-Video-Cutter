/* FUN_01980528 @ 01980528  depth=2 */

void FUN_01980528(undefined4 *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 *local_8c;
  undefined **ppuStack_88;
  code *pcStack_84;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 *local_5c;
  int local_54;
  undefined4 *local_50;
  code *local_48;
  undefined *local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined4 local_1c;
  undefined1 local_c [8];
  
  local_38 = (undefined1 *)&local_8c;
  local_48 = FUN_0197ff40;
  local_44 = &DAT_01a75d2c;
  local_40 = local_c;
  local_3c = 0x1980595;
  local_8c = &local_60;
  FUN_01989f0c();
  local_8c = param_1;
  FUN_01981a5c();
  local_68 = (undefined4 *)param_1[-4];
  local_64 = (undefined4 *)param_1[-6];
  local_6c = param_1[-9];
  local_1c = param_1[-3];
  local_8c = (undefined4 *)param_1[-10];
  local_5c = (undefined4 *)0x1;
  FUN_01981a04();
  local_68 = local_50;
  if (local_54 == 0) {
    local_8c = local_50;
    FUN_01981a5c();
    piVar3 = (int *)FUN_01981bd8();
    local_68 = (undefined4 *)*piVar3;
    if ((*(byte *)(local_68 + 0xc) & 1) == 0) goto LAB_01980670;
    local_68 = (undefined4 *)*local_68;
    while( true ) {
      local_54 = 2;
      FUN_0197fd7c();
      local_8c = local_5c;
      cVar2 = FUN_0197feb0();
      if (cVar2 != '\0') break;
      local_8c = local_5c;
      local_54 = 2;
      cVar2 = FUN_0197feb0();
      if (cVar2 == '\0') {
        local_8c = local_64;
                    /* WARNING: Subroutine does not return */
        FUN_019819a0();
      }
      local_8c = (undefined4 *)0x4;
      local_8c = (undefined4 *)FUN_01981eac();
      *local_8c = &PTR_FUN_0213ea80;
      pcStack_84 = FUN_019818b4;
      ppuStack_88 = &PTR_PTR_0213b42c;
      local_68 = (undefined4 *)FUN_01981df4();
LAB_01980670:
      local_68 = local_68 + 0x14;
    }
    FUN_01981e54();
  }
  else if (local_54 != 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_54 = 0;
  FUN_01981ac8();
  FUN_01981ac8();
  local_8c = local_68;
  local_54 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  FUN_0198a3b4();
}


