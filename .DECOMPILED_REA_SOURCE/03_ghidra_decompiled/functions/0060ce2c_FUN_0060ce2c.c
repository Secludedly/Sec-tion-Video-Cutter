/* FUN_0060ce2c @ 0060ce2c  depth=1 */

undefined1 * FUN_0060ce2c(int param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *local_424;
  int local_420;
  char local_41c [1036];
  
  if ((*(byte *)(param_1 + 0x204) & 1) == 0) {
    iVar5 = *(int *)(param_1 + 0xe4);
    if (iVar5 != 0) {
      strcpy(local_41c,*(char **)(param_1 + 0x10c));
      strcat(local_41c,*(char **)(iVar5 + 0x98));
      uVar4 = 0xffffffff;
      pcVar7 = local_41c;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (1 < (int)(~uVar4 + 1)) {
        puVar3 = malloc(~uVar4 + 2);
        *puVar3 = param_2;
        iVar5 = *(int *)(param_1 + 0xe4);
        strcpy(local_41c,*(char **)(param_1 + 0x10c));
        strcat(local_41c,*(char **)(iVar5 + 0x98));
        strcpy(puVar3 + 1,local_41c);
        uVar4 = 0xffffffff;
        pcVar7 = local_41c;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        puVar3[~uVar4] = 10;
        (puVar3 + ~uVar4)[1] = 0;
        return puVar3;
      }
    }
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x1e8) + 0x58) == '\0') {
      iVar5 = *(int *)(param_1 + 0xe8) + 0x100;
      iVar6 = *(int *)(*(int *)(param_1 + 0xe8) + 0x160);
    }
    else {
      iVar5 = *(int *)(param_1 + 0xf8);
      iVar6 = *(int *)(iVar5 + 0x60);
    }
    if (0 < iVar6) {
      local_420 = 1;
      iVar6 = 0;
      do {
        while( true ) {
          iVar2 = FUN_01a031d4(iVar5);
          if (*(int *)(*(int *)(iVar2 + iVar6 * 4) + 200) == 0) break;
          iVar2 = FUN_01a031d4(iVar5);
          iVar2 = *(int *)(iVar2 + iVar6 * 4);
          strcpy(local_41c,*(char **)(param_1 + 0x10c));
          strcat(local_41c,*(char **)(iVar2 + 0x98));
          uVar4 = 0xffffffff;
          pcVar7 = local_41c;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          local_420 = local_420 + ~uVar4;
          iVar6 = iVar6 + 1;
          if (*(int *)(iVar5 + 0x60) <= iVar6) goto LAB_0060d034;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(iVar5 + 0x60));
LAB_0060d034:
      if (1 < local_420) {
        puVar3 = malloc(local_420 + 1);
        *puVar3 = param_2;
        local_424 = puVar3 + 1;
        if (0 < *(int *)(iVar5 + 0x60)) {
          iVar6 = 0;
          do {
            iVar2 = FUN_01a031d4(iVar5);
            if (*(int *)(*(int *)(iVar2 + iVar6 * 4) + 200) != 0) {
              iVar2 = FUN_01a031d4(iVar5);
              iVar2 = *(int *)(iVar2 + iVar6 * 4);
              strcpy(local_41c,*(char **)(param_1 + 0x10c));
              strcat(local_41c,*(char **)(iVar2 + 0x98));
              strcpy(local_424,local_41c);
              uVar4 = 0xffffffff;
              pcVar7 = local_41c;
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                cVar1 = *pcVar7;
                pcVar7 = pcVar7 + 1;
              } while (cVar1 != '\0');
              local_424[~uVar4 - 1] = '\n';
              local_424 = local_424 + (~uVar4 - 1) + 1;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(iVar5 + 0x60));
        }
        *local_424 = '\0';
        return puVar3;
      }
    }
  }
  return (undefined1 *)0x0;
}


