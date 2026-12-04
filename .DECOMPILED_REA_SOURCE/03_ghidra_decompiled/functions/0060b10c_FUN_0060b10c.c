/* FUN_0060b10c @ 0060b10c  depth=1 */

void FUN_0060b10c(int **param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int **ppiVar4;
  int *piVar5;
  int *piVar6;
  int **local_8c;
  int **local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int *local_6c;
  int **local_68;
  int *local_60;
  undefined4 local_5c;
  code *local_48;
  undefined *local_44;
  int local_40;
  undefined *local_3c;
  undefined1 *local_38;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  undefined4 local_10;
  
  local_38 = (undefined1 *)&local_8c;
  local_48 = FUN_0197ff40;
  local_44 = &DAT_01a75a24;
  local_40 = (int)register0x00000010 + -0xc;
  local_3c = &DAT_0060b631;
  local_8c = &local_60;
  FUN_01989f0c();
  local_7c = 0x7d;
  local_80 = 0x82;
  local_84 = param_1[5];
  local_88 = (int **)param_1[4];
  local_8c = param_1;
  local_5c = 0xffffffff;
  (*(code *)(*param_1)[4])();
  piVar5 = param_1[0x34];
  cVar1 = *(char *)(piVar5[0x7a] + 0x58);
  param_1[0x3d] = (int *)(int)cVar1;
  if ((int *)(int)cVar1 == (int *)0x0) {
    param_1[0x39] = param_1[6];
    local_68 = (int **)0x7a;
  }
  else {
    param_1[0x39] = *(int **)(piVar5[0x3f] + 0x18);
    param_1[0x3a] = *(int **)(piVar5[0x40] + 0x18);
    param_1[0x3b] = *(int **)(piVar5[0x41] + 0x18);
    param_1[0x3c] = *(int **)(piVar5[0x42] + 0x18);
    local_7c = 0x14;
    local_80 = *(undefined4 *)(piVar5[0x3e] + 0x18);
    local_84 = param_1[5];
    local_88 = (int **)param_1[4];
    local_8c = param_1;
    (*(code *)(*param_1)[4])();
    if (param_1[0x3d] == (int *)0x0) {
      local_68 = (int **)0x7a;
    }
    else {
      local_68 = (int **)(*(int *)(param_1[0x34][0x38] + 4) + 2);
    }
  }
  local_84 = param_1[0x23];
  local_88 = (int **)param_1[0x22];
  local_8c = DAT_01be694c;
  local_5c = 0xffffffff;
  (*(code *)(*DAT_01be694c)[0x36])();
  local_10 = 0;
  local_14 = 0;
  local_8c = (int **)param_1[0x2d];
  if (*(char *)local_8c == '\0') {
    local_80 = 1;
    local_84 = &local_14;
    local_88 = (int **)&local_10;
    local_8c = (int **)param_1[0x26];
    local_5c = 0xffffffff;
    FUN_01996494();
  }
  else {
    local_80 = 1;
    local_84 = &local_14;
    local_88 = (int **)&local_10;
    FUN_01996494();
  }
  local_6c = param_1[0x39];
  if (param_1[0x3d] != (int *)0x0) {
    local_6c = (int *)((int)local_6c - (int)local_68);
  }
  if ((int)local_6c < local_10) {
    if ((char)*param_1[0x2d] == '\0') {
      local_88 = param_1 + 0x26;
      local_8c = &local_1c;
      local_5c = 0xffffffff;
      FUN_00662d58();
      local_88 = (int **)local_1c;
      local_8c = param_1 + 0x29;
      local_5c = 2;
      FUN_00662d10();
      local_8c = &local_1c;
      local_5c = 0xffffffff;
      FUN_00662b6c();
    }
    else {
      local_88 = param_1 + 0x2d;
      local_8c = &local_18;
      local_5c = 0xffffffff;
      FUN_00662d58();
      local_88 = (int **)local_18;
      local_8c = param_1 + 0x29;
      local_5c = 1;
      FUN_00662d10();
      local_8c = &local_18;
      local_5c = 0xffffffff;
      FUN_00662b6c();
    }
    piVar5 = param_1[0x29];
    uVar3 = 0xffffffff;
    piVar6 = piVar5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      iVar2 = *piVar6;
      piVar6 = (int *)((int)piVar6 + 1);
    } while ((char)iVar2 != '\0');
    local_68 = (int **)(~uVar3 - 1);
    if (((int)local_6c < local_10) && (3 < (int)local_68)) {
      while( true ) {
        *(char *)((int)piVar5 + (int)local_68 + -3) = '.';
        *(undefined1 *)((int)param_1[0x29] + (int)local_68 + -2) = 0x2e;
        *(undefined1 *)((int)param_1[0x29] + (int)local_68 + -1) = 0x2e;
        *(undefined1 *)((int)param_1[0x29] + (int)local_68) = 0;
        local_10 = 0;
        local_80 = 1;
        local_84 = &local_14;
        local_88 = (int **)&local_10;
        local_8c = (int **)param_1[0x29];
        local_5c = 0xffffffff;
        FUN_01996494();
        if ((local_10 <= (int)local_6c) ||
           (local_68 = (int **)((int)local_68 + -1), (int)local_68 < 4)) break;
        piVar5 = param_1[0x29];
      }
    }
  }
  else {
    local_88 = (int **)&DAT_01cb3859;
    local_8c = param_1 + 0x29;
    local_5c = 0xffffffff;
    FUN_00662d10();
  }
  local_8c = param_1 + 0x2b;
  local_88 = (int **)&DAT_01cb3859;
  local_5c = 0xffffffff;
  local_68 = local_8c;
  FUN_00662d10();
  if (param_1[0x3d] != (int *)0x0) {
    local_10 = 0;
    local_14 = 0;
    local_80 = 1;
    local_84 = &local_14;
    local_88 = (int **)&local_10;
    local_8c = (int **)param_1[0x2a];
    FUN_01996494();
    if ((int)param_1[0x3a] + -3 <= local_10) {
      local_88 = param_1 + 0x2a;
      local_8c = &local_20;
      FUN_00662d58();
      local_88 = (int **)local_20;
      local_8c = local_68;
      local_5c = 3;
      FUN_00662d10();
      local_8c = &local_20;
      local_5c = 0xffffffff;
      FUN_00662b6c();
      piVar5 = param_1[0x2b];
      uVar3 = 0xffffffff;
      piVar6 = piVar5;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        iVar2 = *piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
      } while ((char)iVar2 != '\0');
      ppiVar4 = (int **)(~uVar3 - 1);
      if (((int)param_1[0x3a] + -3 <= local_10) && (local_68 = ppiVar4, 3 < (int)ppiVar4)) {
        while( true ) {
          ((char *)((int)piVar5 + -3))[(int)local_68] = '.';
          *(undefined1 *)((int)param_1[0x2b] + -2 + (int)local_68) = 0x2e;
          *(undefined1 *)((int)param_1[0x2b] + -1 + (int)local_68) = 0x2e;
          *(undefined1 *)((int)param_1[0x2b] + (int)local_68) = 0;
          local_10 = 0;
          local_80 = 1;
          local_84 = &local_14;
          local_88 = (int **)&local_10;
          local_8c = (int **)param_1[0x2b];
          local_5c = 0xffffffff;
          FUN_01996494();
          if ((local_10 < (int)param_1[0x3a] + -3) ||
             (local_68 = (int **)((int)local_68 + -1), (int)local_68 < 4)) break;
          piVar5 = param_1[0x2b];
        }
      }
    }
  }
  local_8c = param_1;
  local_5c = 0xffffffff;
  FUN_019fc838();
  local_8c = &local_60;
  FUN_0198a028();
  return;
}


