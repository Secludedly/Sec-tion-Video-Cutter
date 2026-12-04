/* FUN_019b91c4 @ 019b91c4  depth=2 */

int FUN_019b91c4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined4 *in_EAX;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  undefined4 in_ECX;
  char *in_EDX;
  int iVar7;
  uint local_434;
  undefined4 local_430;
  int local_42c;
  undefined4 *local_428;
  char *local_424;
  undefined4 *local_420;
  char local_41c [1036];
  
  if (DAT_01bd2454 == in_EAX) {
    local_42c = DAT_01bd3974;
  }
  else {
    local_42c = FUN_01a0195c();
  }
  cVar5 = *in_EDX;
  local_428 = in_EAX;
  local_424 = in_EDX;
  local_420 = in_EAX;
  if (cVar5 == '/') {
    local_434 = 0;
  }
  else {
    if (cVar5 == '_') goto LAB_019b9490;
LAB_019b9224:
    local_430 = 0x40;
    local_434 = 0;
    if (cVar5 != '\0') {
      do {
        if (cVar5 == '/') {
          pcVar2 = local_41c;
        }
        else {
          pcVar2 = local_41c;
          do {
            if (cVar5 == '\\') {
              cVar6 = local_424[1];
              if (cVar6 == '\0') {
                *pcVar2 = *local_424;
                pcVar2 = pcVar2 + 1;
                goto LAB_019b927a;
              }
              local_424 = local_424 + 2;
              cVar5 = *local_424;
            }
            else {
              local_424 = local_424 + 1;
              cVar6 = cVar5;
              cVar5 = *local_424;
            }
            *pcVar2 = cVar6;
            pcVar2 = pcVar2 + 1;
            if (cVar5 == '\0') goto LAB_019b927a;
          } while (cVar5 != '/');
        }
        *pcVar2 = '\0';
        local_424 = local_424 + 1;
        pcVar2 = (char *)*local_420;
        while (pcVar2 != (char *)0x0) {
          if ((*(byte *)(local_420 + 4) & 0x40) != 0) {
            cVar5 = *pcVar2;
            pcVar3 = local_41c;
            cVar1 = cVar5;
            cVar6 = local_41c[0];
            while( true ) {
              while( true ) {
                while (cVar6 == cVar1) {
                  if (cVar6 == '\0') goto LAB_019b946f;
                  pcVar3 = pcVar3 + 1;
                  pcVar2 = pcVar2 + 1;
                  cVar5 = *pcVar2;
                  cVar1 = cVar5;
                  cVar6 = *pcVar3;
                }
                if (cVar6 != '&') break;
                pcVar3 = pcVar3 + 1;
                cVar6 = *pcVar3;
              }
              if (cVar5 != '&') break;
              pcVar2 = pcVar2 + 1;
              cVar5 = *pcVar2;
              cVar1 = cVar5;
            }
          }
          local_420 = (undefined4 *)FUN_01a018f0(local_420,1);
          pcVar2 = (char *)*local_420;
        }
        iVar4 = (int)local_420 - (int)local_428;
        FUN_019a2398(local_41c,local_430);
        local_428 = (undefined4 *)FUN_019a2398(0,0);
        local_42c = local_42c + 2;
        local_420 = local_428 + (iVar4 >> 3) * 2;
LAB_019b946f:
        local_420 = local_420 + 10;
        cVar5 = *local_424;
        if (cVar5 == '/') {
          local_434 = 0;
          goto LAB_019b928f;
        }
        if (cVar5 != '_') goto LAB_019b9224;
LAB_019b9490:
        local_424 = local_424 + 1;
        cVar5 = *local_424;
        local_430 = 0xc0;
        local_434 = 0x80;
        if (cVar5 == '\0') break;
      } while( true );
    }
    pcVar2 = local_41c;
LAB_019b927a:
    *pcVar2 = '\0';
    local_424 = local_41c;
  }
LAB_019b928f:
  pcVar2 = (char *)*local_420;
  while (pcVar2 != (char *)0x0) {
    if ((*(byte *)(local_420 + 4) & 0x40) == 0) {
      cVar5 = *pcVar2;
      cVar6 = *local_424;
      pcVar3 = local_424;
      cVar1 = cVar6;
      while( true ) {
        while( true ) {
          while (cVar5 == cVar1) {
            if (cVar5 == '\0') goto LAB_019b955e;
            pcVar2 = pcVar2 + 1;
            pcVar3 = pcVar3 + 1;
            cVar6 = *pcVar3;
            cVar1 = cVar6;
            cVar5 = *pcVar2;
          }
          if (cVar5 != '&') break;
          pcVar2 = pcVar2 + 1;
          cVar5 = *pcVar2;
        }
        if (cVar6 != '&') break;
        cVar6 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
        cVar1 = cVar6;
      }
    }
    local_420 = (undefined4 *)FUN_01a018f0(local_420,1);
    pcVar2 = (char *)*local_420;
  }
  iVar7 = (int)local_420 - (int)local_428;
  local_428 = (undefined4 *)FUN_019a2398(local_424,local_434 | param_3);
  iVar4 = local_42c + 1;
  if ((param_3 & 0x40) != 0) {
    local_428 = (undefined4 *)FUN_019a2398(0,0);
    iVar4 = local_42c + 2;
  }
  local_42c = iVar4;
  local_420 = local_428 + (iVar7 >> 3) * 2;
LAB_019b955e:
  local_420[1] = in_ECX;
  local_420[2] = param_1;
  local_420[3] = param_2;
  local_420[4] = local_434 | param_3;
  if (DAT_01bd2454 == local_428) {
    DAT_01bd3974 = local_42c;
  }
  return ((int)local_420 - (int)local_428 >> 3) * -0x33333333;
}


