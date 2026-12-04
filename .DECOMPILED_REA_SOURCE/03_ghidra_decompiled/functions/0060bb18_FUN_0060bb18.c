/* FUN_0060bb18 @ 0060bb18  depth=1 */

void FUN_0060bb18(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int local_190;
  int local_18c;
  char local_140 [256];
  char local_40 [44];
  char *local_14;
  char *local_10;
  
  FUN_01989f0c();
  FUN_00662d84();
  FUN_00662d58();
  FUN_00662d58();
  FUN_00662d58();
  FUN_00662ed4();
  FUN_00662b6c();
  FUN_00662b6c();
  if (*(char *)(*(int *)(param_1 + 0x1e8) + 0x58) != '\0') goto LAB_0060be53;
  while (local_190 = *(int *)(param_1 + 0xe8) + 0x100,
        0 < *(int *)(*(int *)(param_1 + 0xe8) + 0x160)) {
    while( true ) {
      local_18c = 0;
      while( true ) {
        iVar2 = FUN_01a031d4();
        iVar2 = strcmp(*(char **)(*(int *)(iVar2 + local_18c * 4) + 0x98),local_10);
        if (iVar2 == 0) break;
        local_18c = local_18c + 1;
        if (*(int *)(local_190 + 0x60) <= local_18c) goto LAB_0060be6c;
      }
      sprintf(local_40,"%d");
      FUN_00662d84();
      FUN_00662d84();
      FUN_00662ed4();
      FUN_00662d10();
      FUN_00662b6c();
      FUN_00662b6c();
      FUN_00662d58();
      FUN_00662d58();
      FUN_00662d58();
      FUN_00662ed4();
      FUN_00662d10();
      FUN_00662b6c();
      FUN_00662b6c();
      FUN_00662b6c();
      if (*(char *)(*(int *)(param_1 + 0x1e8) + 0x58) == '\0') break;
LAB_0060be53:
      local_190 = *(int *)(param_1 + 0xf8);
      if (*(int *)(local_190 + 0x60) < 1) goto LAB_0060be6c;
    }
  }
LAB_0060be6c:
  iVar2 = -1;
  pcVar6 = local_14;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_01a06ea4();
  if (iVar2 == 0) {
    iVar2 = _mkdir(local_14);
  }
  else {
    iVar2 = _mkdir(local_140);
  }
  if (iVar2 == 0) {
    FUN_00626600();
    iVar2 = FUN_01980688();
    FUN_0060b798();
    if (*(char *)(*(int *)(param_1 + 0x1e8) + 0x58) == '\0') {
      FUN_019ed5b0();
    }
    else {
      FUN_019ed5b0();
    }
    *(undefined4 *)(iVar2 + 0xcc) = 2;
    FUN_019f607c();
    FUN_019fbce0();
    pcVar6 = *(char **)(iVar2 + 0x98);
    pcVar3 = strrchr(pcVar6,0x2e);
    if (pcVar3 == (char *)0x0) {
      iVar5 = -1;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_019f77d4();
    }
    else {
      FUN_019f77d4();
    }
    FUN_019fbc70();
    FUN_019fc838();
    if (*(char *)(*(int *)(param_1 + 0x1e8) + 0x58) == '\0') {
      FUN_00661958();
    }
    else {
      iVar5 = *(int *)(param_1 + 0xf8);
      if (0 < *(int *)(iVar5 + 0x60)) {
        local_18c = 0;
        do {
          iVar4 = FUN_01a031d4();
          if (iVar2 == *(int *)(iVar4 + local_18c * 4)) {
            (**(code **)(**(int **)(*(int *)(iVar5 + 0x70) + 0xf4) + 0x10))();
            break;
          }
          local_18c = local_18c + 1;
        } while (local_18c < *(int *)(iVar5 + 0x60));
      }
    }
  }
  else {
    FUN_0199dfc8();
  }
  FUN_00662b6c();
  FUN_00662b6c();
  FUN_0198a028();
  return;
}


