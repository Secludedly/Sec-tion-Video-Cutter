/* FUN_00626600 @ 00626600  depth=0 */
/*   str: brow new folder from %s to %s\n */
/*   str: brow rename from %s to %s\n */
/*   str: brow delete %s\n */
/*   str: brow cut paste from %s to %s\n */
/*   str: brow drag drop from %s to %s\n */
/*   str: brow add favorite %s\n */
/*   str: tree reload path %s\n */
/*   str: tree reload path %s\n */
/*   str: tree reload path %s\n */
/*   str: tree add favorite %s\n */

undefined4 FUN_00626600(char *param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *_Dest;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_824;
  undefined4 local_820;
  char local_81c [1022];
  char acStack_41e [1038];
  
  if (param_3 != 1) {
    if (param_3 != 0) goto switchD_006266a1_caseD_fffffff6;
    pcVar4 = acStack_41e + 2;
    strcpy(pcVar4,param_1);
    uVar6 = 0xffffffff;
    pcVar3 = pcVar4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (acStack_41e[~uVar6] == '/') {
      acStack_41e[~uVar6] = '\0';
    }
    strcpy(local_81c,param_2);
    uVar6 = 0xffffffff;
    pcVar3 = local_81c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (local_81c[~uVar6 - 2] == '/') {
      local_81c[~uVar6 - 2] = '\0';
    }
    switch(param_4) {
    case 0xfffffff5:
      printf("tree add favorite %s\n",pcVar4);
      FUN_00627d80(pcVar4,pcVar4);
      return 0;
    case 0xfffffff7:
    case 0xfffffff8:
      printf("tree reload path %s\n",local_81c);
      if (DAT_021bfca8 != 0) {
        FUN_0060e6f0(DAT_021bfca8,local_81c,0);
      }
      goto LAB_00626841;
    case 0xfffffffd:
      printf("tree reload path %s\n",pcVar4);
      if (DAT_021bfca8 != 0) {
        FUN_0060e6f0(DAT_021bfca8,pcVar4,0);
      }
LAB_00626841:
      pcVar4 = _strdup(pcVar4);
      FUN_019ceeb0(0,0,&LAB_00625370,pcVar4);
      return 0;
    case 0xfffffffe:
      strcpy(pcVar4,param_1);
      uVar6 = 0xffffffff;
      pcVar3 = pcVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (acStack_41e[~uVar6] == '/') {
        acStack_41e[~uVar6] = '\0';
      }
      strcpy(local_81c,param_1);
      uVar6 = 0xffffffff;
      pcVar3 = local_81c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      if (local_81c[uVar6 - 2] != '/') {
        local_81c[uVar6 - 1] = '/';
        local_81c[uVar6] = '\0';
      }
      strcat(local_81c,param_2);
      uVar6 = 0xffffffff;
      pcVar3 = local_81c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      if (local_81c[uVar6 - 2] == '/') {
        local_81c[uVar6 - 2] = '\0';
        uVar6 = 0xffffffff;
        pcVar3 = local_81c;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
      }
      local_820 = uVar6 - 1;
      iVar7 = -1;
      pcVar3 = pcVar4;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pcVar3 = malloc(local_820 - iVar7);
      strcpy(pcVar3,pcVar4);
      uVar6 = 0xffffffff;
      pcVar4 = pcVar3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar3[~uVar6 - 1] = '\a';
      strcpy(pcVar3 + (~uVar6 - 1) + 1,local_81c);
      FUN_019ceeb0(0,0,FUN_00627320,pcVar3);
    case 0xfffffff9:
    case 0xffffffff:
      printf("tree reload path %s\n",local_81c);
      if (DAT_021bfca8 != 0) {
        FUN_0060e6f0(DAT_021bfca8,local_81c,0);
        return 0;
      }
    }
    goto switchD_006266a1_caseD_fffffff6;
  }
  switch(param_4) {
  case 0xfffffff5:
    printf("brow add favorite %s\n",param_1);
    FUN_00627d80(param_1,param_1);
    return 0;
  default:
    goto switchD_006266a1_caseD_fffffff6;
  case 0xfffffff7:
    pcVar4 = acStack_41e + 2;
    strcpy(pcVar4,param_1);
    uVar6 = 0xffffffff;
    pcVar3 = pcVar4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (acStack_41e[~uVar6] == '/') {
      acStack_41e[~uVar6] = '\0';
    }
    pcVar3 = _strdup(pcVar4);
    FUN_019ceeb0(0,0,&LAB_00625370,pcVar3);
    iVar7 = FUN_00601900(param_1,pcVar4);
    if ((iVar7 != 0) || (iVar7 = FUN_00601900(param_2,local_81c), iVar7 != 0)) {
      return 1;
    }
    pcVar4 = "brow drag drop from %s to %s\n";
    break;
  case 0xfffffff8:
    pcVar4 = acStack_41e + 2;
    strcpy(pcVar4,param_1);
    uVar6 = 0xffffffff;
    pcVar3 = pcVar4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (acStack_41e[~uVar6] == '/') {
      acStack_41e[~uVar6] = '\0';
    }
    pcVar3 = _strdup(pcVar4);
    FUN_019ceeb0(0,0,&LAB_00625370,pcVar3);
    iVar7 = FUN_00601900(param_1,pcVar4);
    if (iVar7 != 0) {
      return 1;
    }
    iVar7 = FUN_00601900(param_2,local_81c);
    if (iVar7 != 0) {
      return 1;
    }
    pcVar4 = "brow cut paste from %s to %s\n";
    break;
  case 0xfffffffd:
    pcVar4 = acStack_41e + 2;
    strcpy(pcVar4,param_1);
    uVar6 = 0xffffffff;
    pcVar3 = pcVar4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (acStack_41e[~uVar6] == '/') {
      acStack_41e[~uVar6] = '\0';
    }
    pcVar3 = _strdup(pcVar4);
    FUN_019ceeb0(0,0,&LAB_00625370,pcVar3);
    iVar7 = FUN_00601900(param_1,pcVar4);
    if (iVar7 != 0) {
      return 1;
    }
    printf("brow delete %s\n",pcVar4);
    FUN_00616e88(DAT_021bfc20,0);
    FUN_0061de8c(DAT_021bfc20,pcVar4);
    goto LAB_00626d82;
  case 0xfffffffe:
    pcVar4 = acStack_41e + 2;
    strcpy(pcVar4,param_1);
    uVar6 = 0xffffffff;
    pcVar3 = pcVar4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (acStack_41e[~uVar6] == '/') {
      acStack_41e[~uVar6] = '\0';
    }
    strcpy(local_81c,param_1);
    uVar6 = 0xffffffff;
    pcVar3 = local_81c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    if (local_81c[uVar6 - 2] != '/') {
      local_81c[uVar6 - 1] = '/';
      local_81c[uVar6] = '\0';
    }
    strcat(local_81c,param_2);
    uVar6 = 0xffffffff;
    pcVar3 = local_81c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    if (local_81c[uVar6 - 2] == '/') {
      local_81c[uVar6 - 2] = '\0';
      uVar6 = 0xffffffff;
      pcVar3 = local_81c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
    }
    local_824 = uVar6 - 1;
    iVar7 = -1;
    pcVar3 = pcVar4;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    _Dest = malloc(local_824 - iVar7);
    strcpy(_Dest,pcVar4);
    uVar6 = 0xffffffff;
    pcVar3 = _Dest;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    _Dest[~uVar6 - 1] = '\a';
    strcpy(_Dest + (~uVar6 - 1) + 1,local_81c);
    FUN_019ceeb0(0,0,FUN_00627320,_Dest);
    iVar7 = FUN_00601900(param_1,pcVar4);
    if (iVar7 != 0) {
      return 1;
    }
    printf("brow rename from %s to %s\n",pcVar4,param_2);
    FUN_00616e88(DAT_021bfc20,0);
    iVar7 = FUN_0061ddc0(DAT_021bfc20,pcVar4,0);
    if (iVar7 != 0) {
      FUN_00662d10(iVar7 + 0x1c,param_2);
      FUN_019fc838(*(undefined4 *)(iVar7 + 0x18));
      FUN_00616218(*(undefined4 *)(iVar7 + 0x14));
    }
LAB_00626d82:
    FUN_00616e88(DAT_021bfc20,1);
    return 0;
  case 0xffffffff:
    iVar7 = FUN_00601900(param_2,local_81c);
    if (iVar7 != 0) {
      return 1;
    }
    printf("brow new folder from %s to %s\n",param_1,local_81c);
    FUN_00616e88(DAT_021bfc20,0);
    iVar7 = FUN_0061ddc0(DAT_021bfc20,local_81c,0);
    if (iVar7 != 0) {
      FUN_0061d558(iVar7,param_1,0,*(int *)(iVar7 + 0x18) + 0x140,0,1);
    }
    FUN_00616e88(DAT_021bfc20,1);
    FUN_019ceeb0(0,0,FUN_006251e8,0);
    return 0;
  }
  printf(pcVar4,acStack_41e + 2,local_81c);
  local_820 = FUN_0061ddc0(DAT_021bfc20,acStack_41e + 2,0);
  if ((local_820 == 0) || (iVar7 = FUN_0061ddc0(DAT_021bfc20,local_81c,0), iVar7 == 0)) {
switchD_006266a1_caseD_fffffff6:
  }
  else {
    pcVar4 = *(char **)(local_820 + 0x1c);
    uVar6 = 0xffffffff;
    pcVar3 = local_81c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar8 = 0xffffffff;
    pcVar3 = pcVar4;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = malloc(~uVar6 + ~uVar8);
    strcpy(pcVar3,local_81c);
    strcat(pcVar3,pcVar4);
    uVar6 = 0xffffffff;
    pcVar4 = pcVar3;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    (pcVar3 + (~uVar6 - 1))[0] = '/';
    (pcVar3 + (~uVar6 - 1))[1] = '\0';
    puVar5 = (undefined4 *)FUN_0061ddc0(DAT_021bfc20,pcVar3,0);
    if (puVar5 != (undefined4 *)0x0) {
      FUN_0061c3d8(DAT_021bfc20,*puVar5);
    }
    free(pcVar3);
    uVar2 = *(undefined1 *)(DAT_021bfc20 + 0x1ff);
    FUN_00616e88(DAT_021bfc20,0);
    FUN_0061a014(local_820,1,iVar7);
    FUN_00616e88(DAT_021bfc20,uVar2);
  }
  return 0;
}


