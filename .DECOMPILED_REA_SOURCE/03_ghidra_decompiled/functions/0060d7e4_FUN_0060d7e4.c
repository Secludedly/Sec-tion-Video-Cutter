/* FUN_0060d7e4 @ 0060d7e4  depth=1 */

void FUN_0060d7e4(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  int local_70;
  char *local_6c;
  int local_64;
  char *local_24;
  char *local_20;
  
  FUN_01989f0c();
  pcVar5 = (char *)*param_2;
  uVar3 = 0xffffffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar4 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar4 != '\0');
  if (0 < (int)(~uVar3 - 1)) {
    iVar2 = 0;
    while( true ) {
      if (pcVar5[iVar2] == '\\') {
        pcVar5[iVar2] = '/';
        pcVar5 = (char *)*param_2;
      }
      if (~uVar3 - 1 == iVar2 + 1) break;
      iVar2 = iVar2 + 1;
      pcVar5 = (char *)*param_2;
    }
    iVar2 = -1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar4 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar4 != '\0');
  }
  FUN_00662b34();
  local_6c = (char *)0x0;
  local_64 = 0;
  do {
    pcVar5 = (char *)*param_2;
    uVar3 = 0xffffffff;
    pcVar6 = pcVar5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar4 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar4 != '\0');
    iVar2 = ~uVar3 - 1;
    if (iVar2 <= local_64) {
      local_20[(int)local_6c] = '\0';
      FUN_00662d58();
      FUN_00662d10();
      FUN_00662b6c();
      FUN_00662b6c();
      FUN_0198a028();
      return;
    }
    cVar4 = pcVar5[local_64];
    if (cVar4 == '.') {
      cVar1 = pcVar5[local_64 + 1];
      if (cVar1 != '/') goto LAB_0060d8de;
      cVar4 = pcVar5[local_64 + 2];
      local_70 = local_64 + 3;
      local_64 = local_64 + 2;
    }
    else {
      cVar1 = pcVar5[local_64 + 1];
      if ((cVar4 == '/') && (cVar1 == '/')) {
        local_70 = local_64 + 2;
        local_64 = local_64 + 1;
      }
      else {
LAB_0060d8de:
        local_70 = local_64 + 1;
        if (cVar1 == ':') {
          iVar2 = toupper((int)cVar4);
          pcVar5[local_64] = (char)iVar2;
          pcVar5 = (char *)*param_2;
          cVar4 = pcVar5[local_64];
          uVar3 = 0xffffffff;
          pcVar6 = pcVar5;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          iVar2 = ~uVar3 - 1;
        }
      }
    }
    if (local_64 + 2 < iVar2) {
      if (cVar4 == '.') {
        if (pcVar5[local_70] == '.') {
          if (pcVar5[local_64 + 2] != '/') goto LAB_0060d8ec;
          FUN_00662d84();
          iVar2 = strcmp(local_20,local_24);
          FUN_00662b6c();
          if (iVar2 == 0) {
            cVar4 = *(char *)(*param_2 + local_64);
            local_64 = local_70;
          }
          else {
            local_20[(int)(local_6c + -1)] = '\0';
            local_6c = strrchr(local_20,0x2f);
            local_6c = local_6c + (1 - (int)local_20);
            cVar4 = *(char *)(*param_2 + 3 + local_64);
            local_64 = local_64 + 4;
          }
        }
        else {
          local_64 = local_70;
        }
      }
      else {
        local_64 = local_64 + 1;
      }
    }
    else {
LAB_0060d8ec:
      local_64 = local_70;
    }
    local_20[(int)local_6c] = cVar4;
    local_6c = local_6c + 1;
  } while( true );
}


