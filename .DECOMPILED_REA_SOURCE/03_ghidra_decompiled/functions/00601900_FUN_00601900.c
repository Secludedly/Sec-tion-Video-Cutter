/* FUN_00601900 @ 00601900  depth=1 */

undefined4 FUN_00601900(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar4 = DAT_021bfc20;
  if ((DAT_021bfc20 == 0) || (param_2 == (char *)0x0)) {
    return 1;
  }
  uVar5 = 0xffffffff;
  pcVar10 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  if ((int)(uVar5 - 1) < 1) {
    return 1;
  }
  if (*param_1 == '.') {
    return 1;
  }
  iVar6 = DAT_021bfc20 + 0xe4;
  pcVar10 = *(char **)(DAT_021bfc20 + 0x10c);
  pcVar8 = param_2;
  if ((pcVar10 == (char *)0x0) || (pcVar2 = strstr(param_1,pcVar10), pcVar2 == (char *)0x0)) {
    if (0 < *(int *)(iVar4 + 0xf0)) {
      iVar7 = 0;
      do {
        iVar3 = FUN_006180c8(iVar6,iVar7);
        pcVar10 = *(char **)(iVar3 + 0x28);
        if ((pcVar10 != (char *)0x0) && (pcVar2 = strstr(param_1,pcVar10), pcVar2 != (char *)0x0)) {
          strcpy(param_2,*(char **)(iVar3 + 0x1c));
          uVar5 = 0xffffffff;
          pcVar9 = param_2;
          goto code_r0x00601a9c;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(iVar4 + 0xf0));
      iVar4 = DAT_021bfc20;
    }
    iVar4 = FUN_0061ddc0(iVar4,&DAT_021bd300,0);
    if (0 < *(int *)(iVar4 + 0xc)) {
      iVar6 = 0;
      do {
        iVar7 = FUN_006180c8(iVar4,iVar6);
        pcVar10 = *(char **)(iVar7 + 0x28);
        if ((pcVar10 != (char *)0x0) && (pcVar2 = strstr(param_1,pcVar10), pcVar2 != (char *)0x0)) {
          strcpy(param_2,(char *)&DAT_021bd300);
          uVar5 = 0xffffffff;
          pcVar9 = param_2;
          goto code_r0x00601b18;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(iVar4 + 0xc));
    }
    strcpy(param_2,param_1);
    if (param_2[uVar5 - 2] == '/') {
      return 1;
    }
    param_2[uVar5 - 1] = '/';
    param_2[uVar5] = '\0';
    return 1;
  }
  uVar5 = 0xffffffff;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  strcpy(param_2,pcVar2 + (~uVar5 - 1));
  uVar5 = 0xffffffff;
  goto LAB_00601acf;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == '\0') break;
code_r0x00601a9c:
    if (uVar5 == 0) break;
  }
  (param_2 + (~uVar5 - 1))[0] = '/';
  (param_2 + (~uVar5 - 1))[1] = '\0';
  uVar5 = 0xffffffff;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (~uVar5 - 1);
  goto LAB_00601ac0;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == '\0') break;
code_r0x00601b18:
    if (uVar5 == 0) break;
  }
  (param_2 + (~uVar5 - 1))[0] = '/';
  (param_2 + (~uVar5 - 1))[1] = '\0';
  strcat(param_2,*(char **)(iVar7 + 0x1c));
  uVar5 = 0xffffffff;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (~uVar5 - 1);
LAB_00601ac0:
  strcat(param_2,pcVar2);
  uVar5 = 0xffffffff;
LAB_00601acf:
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  if (param_2[uVar5 - 2] == '/') {
    return 0;
  }
  param_2[uVar5 - 1] = '/';
  param_2[uVar5] = '\0';
  return 0;
}


