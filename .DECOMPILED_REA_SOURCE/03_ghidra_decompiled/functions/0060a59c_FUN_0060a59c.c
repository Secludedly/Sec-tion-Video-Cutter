/* FUN_0060a59c @ 0060a59c  depth=1 */

void FUN_0060a59c(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  char local_218 [260];
  char local_114 [268];
  
  FUN_01989f0c();
  if (*(int *)(param_1 + 0xb8) != 8) {
    if (*(int *)(param_1 + 0xb8) == 2) {
      puVar3 = (undefined4 *)FUN_0060850c();
      if (puVar3 != (undefined4 *)0x0) {
LAB_0060a63a:
        *(undefined4 *)(param_1 + 0xd4) = *puVar3;
        FUN_00662d58();
        FUN_00662d10();
        FUN_00662b6c();
      }
    }
    else {
      pcVar2 = strrchr(*(char **)(param_1 + 0x98),0x2e);
      if (pcVar2 != (char *)0x0) {
        puVar3 = (undefined4 *)FUN_0060850c();
        if (puVar3 != (undefined4 *)0x0) goto LAB_0060a63a;
        FUN_00662d10();
      }
    }
  }
  if (((*(int *)(param_1 + 0xd4) != 0) || (*(int *)(param_1 + 0xb8) != 4)) ||
     ((*(byte *)(*(int *)(param_1 + 0xd0) + 0x204) & 8) != 0)) goto LAB_0060a6a4;
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0xe0);
  strcpy(local_218,*(char **)(param_1 + 0x98));
  if (*(int *)(param_1 + 0xf4) != 0) goto LAB_0060a6a4;
  FUN_0199eb4c();
  if (*(int *)(param_1 + 0xd8) == 1) {
    strcpy(local_218,*(char **)(*(int *)(param_1 + 0xd0) + 0x10c));
    strcat(local_218,*(char **)(param_1 + 0x98));
    iVar4 = -1;
    pcVar2 = local_218;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar4 = FUN_01a06ea4();
    if (iVar4 != 0) {
      strcpy(local_218,local_114);
    }
    iVar4 = FUN_005fcf74();
    *(int *)(param_1 + 0xdc) = iVar4;
joined_r0x0060a8bb:
    if (iVar4 != 0) {
      *(int *)(param_1 + 0xd4) = iVar4;
    }
  }
  else if (*(int *)(param_1 + 0xd8) == 2) {
    strcpy(local_218,*(char **)(*(int *)(param_1 + 0xd0) + 0x10c));
    strcat(local_218,*(char **)(param_1 + 0x98));
    iVar4 = -1;
    pcVar2 = local_218;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar4 = FUN_01a06ea4();
    if (iVar4 != 0) {
      strcpy(local_218,local_114);
    }
    iVar4 = FUN_00628ec4();
    *(int *)(param_1 + 0xdc) = iVar4;
    goto joined_r0x0060a8bb;
  }
  FUN_0199eb4c();
LAB_0060a6a4:
  FUN_00662d58();
  FUN_00662d10();
  FUN_00662b6c();
  FUN_019fc838();
  FUN_0198a028();
  return;
}


