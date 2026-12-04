/* FUN_006086ec @ 006086ec  depth=1 */

void FUN_006086ec(char ***param_1,char ***param_2,code *param_3)

{
  char cVar1;
  char ***pppcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  int ***local_cc;
  int ***local_c8;
  code *local_c4;
  char ***local_b4;
  int *local_b0;
  undefined4 *local_ac;
  char ***local_a8;
  char ***local_a4;
  int *local_a0;
  undefined4 *local_9c;
  char ***local_98;
  char ***local_94;
  int *local_90;
  int local_8c;
  char ***local_88;
  char ***local_84;
  char ***local_80;
  uint local_7c;
  char ***local_78;
  char ***local_74;
  char **local_70;
  undefined4 local_6c;
  code *local_58;
  undefined *local_54;
  int local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  char ***local_30;
  char **local_2c;
  char **local_28;
  char ***local_24;
  char **local_20;
  char **local_1c;
  char **local_18;
  char ***local_14;
  undefined4 local_10;
  
  local_48 = (undefined1 *)&local_cc;
  local_58 = FUN_0197ff40;
  local_54 = &DAT_01a759e2;
  local_50 = (int)register0x00000010 + -0xc;
  local_4c = &LAB_00608de9;
  local_cc = (int ***)&local_70;
  FUN_01989f0c();
  local_cc = (int ***)&local_14;
  local_6c = 0xffffffff;
  FUN_00662b18();
  local_c4 = FUN_01a05858;
  local_c8 = (int ***)&local_10;
  local_cc = (int ***)param_2;
  local_6c = 1;
  local_8c = FUN_0199949c();
  if (0 < local_8c) {
    local_7c = 0;
LAB_006087a8:
    do {
      iVar3 = *(int *)(local_10 + local_7c * 4);
      local_74 = (char ***)(iVar3 + 8);
      uVar4 = 0xffffffff;
      pppcVar2 = local_74;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *(char *)pppcVar2;
        pppcVar2 = (char ***)((int)pppcVar2 + 1);
      } while (cVar1 != '\0');
      cVar1 = *(char *)(iVar3 + 8 + (~uVar4 - 2));
      bVar6 = true;
      if ((cVar1 == '/') || (bVar6 = cVar1 == '\\', bVar6)) {
        *(undefined1 *)(iVar3 + 8 + (~uVar4 - 2)) = 0;
      }
      iVar3 = 2;
      pppcVar2 = local_74;
      pcVar5 = ".";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *(char *)pppcVar2 == *pcVar5;
        pppcVar2 = (char ***)((int)pppcVar2 + 1);
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
LAB_00608796:
        local_7c = local_7c + 1;
        if (local_8c <= (int)local_7c) break;
        goto LAB_006087a8;
      }
      iVar3 = 3;
      bVar6 = false;
      pppcVar2 = local_74;
      pcVar5 = "..";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *(char *)pppcVar2 == *pcVar5;
        pppcVar2 = (char ***)((int)pppcVar2 + 1);
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) goto LAB_00608796;
      local_c8 = (int ***)param_2;
      local_cc = (int ***)&local_14;
      local_6c = 1;
      FUN_00662d10();
      local_c8 = (int ***)&DAT_01cb37f1;
      local_cc = (int ***)&local_14;
      FUN_00662ed4();
      local_c8 = (int ***)local_74;
      local_cc = (int ***)&local_14;
      FUN_00662ed4();
      local_cc = (int ***)local_14;
      iVar3 = FUN_01999ec8();
      if (iVar3 != 0) {
        local_c4 = param_3;
        local_c8 = (int ***)local_14;
        local_cc = (int ***)param_1;
        FUN_006086ec();
      }
      local_84 = *(char ****)(param_3 + 4);
      if (local_84 == (char ***)0x0) {
        local_cc = (int ***)0x8;
        local_6c = 1;
        local_9c = (undefined4 *)FUN_01980b1c();
        *local_9c = 1;
        local_cc = (int ***)(local_9c + 1);
        local_6c = 7;
        local_74 = (char ***)local_cc;
        FUN_00662b18();
        *(char ****)param_3 = local_74;
        local_78 = *(char ****)(param_3 + 4);
      }
      else if (((uint)local_84 & (int)local_84 - 1U) == 0) {
        local_74 = (char ***)((int)local_84 * 2);
        local_cc = (int ***)((int)local_84 * 8 + 4);
        local_6c = 1;
        local_a0 = (int *)FUN_01980b1c();
        *local_a0 = (int)local_74;
        local_80 = (char ***)(local_a0 + 1);
        local_a8 = (char ***)((int)local_74 + -1);
        bVar6 = local_74 != (char ***)0x0;
        local_74 = local_a8;
        if (bVar6) {
          local_78 = local_80;
          do {
            local_94 = local_74;
            local_cc = (int ***)local_78;
            local_6c = 6;
            FUN_00662b18();
            local_74 = (char ***)((int)local_74 + -1);
            local_78 = local_78 + 1;
          } while (local_74 != (char ***)0xffffffff);
        }
        if (*(uint *)(param_3 + 4) == 0) {
          local_78 = (char ***)0x0;
        }
        else {
          local_74 = (char ***)0x0;
          local_88 = (char ***)0x0;
          local_90 = local_a0 + 1;
          do {
            local_c8 = (int ***)((int)local_74 + *(uint *)param_3);
            local_cc = (int ***)&local_24;
            local_6c = 1;
            FUN_00662d58();
            local_c8 = (int ***)local_24;
            local_cc = (int ***)((int)local_90 + (int)local_74);
            local_6c = 5;
            FUN_00662d10();
            local_cc = (int ***)&local_24;
            local_6c = 1;
            FUN_00662b6c();
            local_88 = (char ***)((int)local_88 + 1);
            local_78 = *(char ****)(param_3 + 4);
            local_74 = local_74 + 1;
          } while (local_88 < local_78);
        }
        pppcVar2 = *(char ****)param_3;
        if (pppcVar2 != (char ***)0x0) {
          local_74 = pppcVar2 + (int)pppcVar2[-1];
          while (local_74 != pppcVar2) {
            local_cc = (int ***)(local_74 + -1);
            local_6c = 1;
            local_74 = (char ***)local_cc;
            FUN_00662b6c();
            pppcVar2 = *(char ****)param_3;
          }
          local_cc = (int ***)(local_74 + -1);
          FUN_01980b9c();
          local_78 = *(char ****)(param_3 + 4);
        }
        *(char ****)param_3 = local_80;
        if (local_84 < local_78) {
          local_74 = (char ***)((int)local_78 << 2);
          while( true ) {
            local_c8 = (int ***)((int)(local_80 + -1) + (int)local_74);
            local_cc = (int ***)&local_20;
            local_6c = 1;
            FUN_00662d58();
            local_c8 = (int ***)local_20;
            local_cc = (int ***)((int)local_74 + *(uint *)param_3);
            local_6c = 4;
            FUN_00662d10();
            local_cc = (int ***)&local_20;
            local_6c = 1;
            FUN_00662b6c();
            local_78 = (char ***)((int)local_78 - 1);
            local_74 = local_74 + -1;
            if (local_78 <= local_84) break;
            local_80 = *(char ****)param_3;
          }
          local_78 = *(char ****)(param_3 + 4);
        }
      }
      else {
        local_78 = local_84;
      }
      *(uint *)(param_3 + 4) = (int)local_78 + 1;
      local_c8 = (int ***)&local_14;
      local_cc = (int ***)&local_1c;
      local_6c = 1;
      FUN_00662d58();
      local_c8 = (int ***)local_1c;
      local_cc = (int ***)((int)local_84 * 4 + *(uint *)param_3);
      local_6c = 3;
      FUN_00662d10();
      local_cc = (int ***)&local_1c;
      local_6c = 1;
      FUN_00662b6c();
      local_7c = local_7c + 1;
    } while ((int)local_7c < local_8c);
  }
  local_c8 = (int ***)param_2;
  local_cc = (int ***)&local_18;
  local_6c = 1;
  FUN_00662d84();
  local_7c = *(uint *)(param_3 + 4);
  if (local_7c == 0) {
    local_cc = (int ***)0x8;
    local_6c = 2;
    local_ac = (undefined4 *)FUN_01980b1c();
    *local_ac = 1;
    local_cc = (int ***)(local_ac + 1);
    local_6c = 0xc;
    local_74 = (char ***)local_cc;
    FUN_00662b18();
    *(char ****)param_3 = local_74;
    local_78 = *(char ****)(param_3 + 4);
  }
  else if ((local_7c & local_7c - 1) == 0) {
    local_74 = (char ***)(local_7c * 2);
    local_cc = (int ***)(local_7c * 8 + 4);
    local_6c = 2;
    local_b0 = (int *)FUN_01980b1c();
    *local_b0 = (int)local_74;
    local_98 = (char ***)(local_b0 + 1);
    local_b4 = (char ***)((int)local_74 + -1);
    bVar6 = local_74 != (char ***)0x0;
    local_74 = local_b4;
    if (bVar6) {
      local_78 = local_98;
      do {
        local_a4 = local_74;
        local_cc = (int ***)local_78;
        local_6c = 0xb;
        FUN_00662b18();
        local_74 = (char ***)((int)local_74 + -1);
        local_78 = local_78 + 1;
      } while (local_74 != (char ***)0xffffffff);
    }
    if (*(uint *)(param_3 + 4) != 0) {
      local_74 = (char ***)0x0;
      local_78 = (char ***)0x0;
      local_84 = (char ***)(local_b0 + 1);
      do {
        local_c8 = (int ***)((int)local_74 + *(uint *)param_3);
        local_cc = (int ***)&local_30;
        local_6c = 2;
        FUN_00662d58();
        local_c8 = (int ***)local_30;
        local_cc = (int ***)((int)local_84 + (int)local_74);
        local_6c = 10;
        FUN_00662d10();
        local_cc = (int ***)&local_30;
        local_6c = 2;
        FUN_00662b6c();
        local_78 = (char ***)((int)local_78 + 1);
        local_74 = local_74 + 1;
      } while (local_78 < *(char ****)(param_3 + 4));
    }
    pppcVar2 = *(char ****)param_3;
    if (pppcVar2 != (char ***)0x0) {
      local_74 = pppcVar2 + (int)pppcVar2[-1];
      while (local_74 != pppcVar2) {
        local_cc = (int ***)(local_74 + -1);
        local_6c = 2;
        local_74 = (char ***)local_cc;
        FUN_00662b6c();
        pppcVar2 = *(char ****)param_3;
      }
      local_cc = (int ***)(local_74 + -1);
      FUN_01980b9c();
    }
    *(char ****)param_3 = local_98;
    local_78 = *(char ****)(param_3 + 4);
    if (local_7c < local_78) {
      local_74 = (char ***)((int)local_78 << 2);
      while( true ) {
        local_c8 = (int ***)((int)(local_98 + -1) + (int)local_74);
        local_cc = (int ***)&local_2c;
        local_6c = 2;
        FUN_00662d58();
        local_c8 = (int ***)local_2c;
        local_cc = (int ***)((int)local_74 + *(uint *)param_3);
        local_6c = 9;
        FUN_00662d10();
        local_cc = (int ***)&local_2c;
        local_6c = 2;
        FUN_00662b6c();
        local_78 = (char ***)((int)local_78 - 1);
        local_74 = local_74 + -1;
        if (local_78 <= local_7c) break;
        local_98 = *(char ****)param_3;
      }
      local_78 = *(char ****)(param_3 + 4);
    }
  }
  else {
    local_78 = (char ***)local_7c;
  }
  *(uint *)(param_3 + 4) = (int)local_78 + 1;
  local_c8 = (int ***)&local_18;
  local_cc = (int ***)&local_28;
  local_6c = 2;
  FUN_00662d58();
  local_c8 = (int ***)local_28;
  local_cc = (int ***)(local_7c * 4 + *(uint *)param_3);
  local_6c = 8;
  FUN_00662d10();
  local_cc = (int ***)&local_28;
  local_6c = 2;
  FUN_00662b6c();
  local_cc = (int ***)&local_18;
  local_6c = 1;
  FUN_00662b6c();
  local_cc = (int ***)&local_14;
  local_6c = 0xffffffff;
  FUN_00662b6c();
  local_cc = (int ***)&local_70;
  FUN_0198a028();
  return;
}


