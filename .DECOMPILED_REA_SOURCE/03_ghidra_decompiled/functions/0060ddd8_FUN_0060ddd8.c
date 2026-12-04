/* FUN_0060ddd8 @ 0060ddd8  depth=1 */

void FUN_0060ddd8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *local_54;
  
  FUN_01989f0c();
  iVar3 = -1;
  pcVar4 = *(char **)(param_1 + 0x10c);
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (iVar3 == -2) {
    local_54 = *(undefined4 **)(param_1 + 0x2f0);
    goto LAB_0060de2d;
  }
  if (*(int *)(param_1 + 0x208) != 0) {
    local_54 = *(undefined4 **)(param_1 + 0x2f0);
    goto LAB_0060de2d;
  }
  iVar3 = *(int *)(param_1 + 0x2ec);
  if (iVar3 == 0) {
    iVar3 = FUN_01980688();
    FUN_00662b18();
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(int *)(param_1 + 0x2ec) = iVar3;
    *(int *)(param_1 + 0x2f0) = iVar3;
    FUN_00662d58();
    FUN_00662d10();
    FUN_00662b6c();
LAB_0060dfd2:
    iVar3 = *(int *)(param_1 + 0x2ec);
    if (iVar3 == 0) {
      local_54 = *(undefined4 **)(param_1 + 0x2f0);
      goto LAB_0060de2d;
    }
    local_54 = *(undefined4 **)(param_1 + 0x2f0);
  }
  else {
    local_54 = *(undefined4 **)(param_1 + 0x2f0);
    iVar2 = strcmp((char *)*local_54,*(char **)(param_1 + 0x10c));
    if (iVar2 != 0) {
      local_54 = (undefined4 *)local_54[2];
      if (local_54 != (undefined4 *)0x0) {
        do {
          local_54 = *(undefined4 **)((int)local_54 + 8);
          FUN_00662b6c();
          FUN_01980758();
        } while (local_54 != (undefined4 *)0x0);
      }
      iVar2 = FUN_01980688();
      FUN_00662b18();
      *(undefined4 *)(iVar2 + 8) = 0;
      iVar3 = *(int *)(param_1 + 0x2f0);
      *(int *)(iVar3 + 8) = iVar2;
      *(int *)(iVar2 + 4) = iVar3;
      *(int *)(param_1 + 0x2f0) = iVar2;
      FUN_00662d58();
      FUN_00662d10();
      FUN_00662b6c();
      goto LAB_0060dfd2;
    }
  }
  do {
    iVar3 = *(int *)(iVar3 + 8);
  } while (iVar3 != 0);
LAB_0060de2d:
  *(undefined4 *)(param_1 + 0x208) = 0;
  if (local_54 != (undefined4 *)0x0) {
    if (local_54[1] == 0) {
      FUN_019fbc70();
    }
    else {
      FUN_019fc928();
    }
    if (*(int *)(*(int *)(param_1 + 0x2f0) + 8) == 0) {
      FUN_019fbc70();
    }
    else {
      FUN_019fc928();
    }
  }
  FUN_0198a028();
  return;
}


