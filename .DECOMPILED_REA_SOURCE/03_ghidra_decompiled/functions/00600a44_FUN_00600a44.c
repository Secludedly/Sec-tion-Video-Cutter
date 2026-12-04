/* FUN_00600a44 @ 00600a44  depth=0 */
/*   str: no icon found */
/*   str: node name %s\n */
/*   str: abs_path %s\n */
/*   str: label %s\n */
/*   str: insert tree failed */

void FUN_00600a44(char *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char local_11c [268];
  
  uVar6 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_01a06788(local_11c,0x100,param_1,~uVar6 - 1);
  if (iVar2 != 0) {
    param_1 = local_11c;
  }
  if (DAT_021bfc20 != 0) {
    uVar6 = 0xffffffff;
    pcVar5 = param_1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    if (param_1[uVar6 - 2] != '/') {
      param_1[uVar6 - 1] = '/';
      param_1[uVar6] = '\0';
    }
    FUN_00616e88(DAT_021bfc20,0);
    iVar2 = FUN_0061ded0(DAT_021bfc20,param_1,0,1);
    if (iVar2 == 0) {
      puts("insert tree failed");
    }
    else {
      iVar3 = FUN_006002ac(param_3);
      if (iVar3 == 0) {
        puts("no icon found");
      }
      else {
        FUN_00623344(iVar2,iVar3,iVar3);
        FUN_006233c4(iVar2,iVar3);
      }
      printf("node name %s\n",param_1);
      if (param_2 == (char *)0x0) {
        uVar6 = 0xffffffff;
        pcVar5 = param_1;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        if (param_1[~uVar6 - 2] == '/') {
          param_1[~uVar6 - 2] = '\0';
        }
        iVar3 = strcmp(param_1,(char *)&DAT_021bd300);
        if (iVar3 == 0) {
          DAT_021bd404 = iVar2;
        }
      }
      else {
        printf("abs_path %s\n",param_2);
        uVar6 = 0xffffffff;
        pcVar5 = param_2;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        iVar3 = ~uVar6 - 1;
        if (param_2[~uVar6 - 2] == '\\') {
          param_2[~uVar6 - 2] = '\0';
        }
        if (0 < iVar3) {
          iVar4 = 0;
          do {
            while (param_2[iVar4] != '\\') {
              iVar4 = iVar4 + 1;
              if (iVar3 == iVar4) goto LAB_00600b98;
            }
            param_2[iVar4] = '/';
            iVar4 = iVar4 + 1;
          } while (iVar3 != iVar4);
        }
LAB_00600b98:
        pcVar5 = _strdup(param_2);
        *(char **)(iVar2 + 0x28) = pcVar5;
        FUN_00625570(iVar2,param_1,param_2,0);
      }
      printf("label %s\n",*(undefined4 *)(iVar2 + 0x1c));
    }
    FUN_00616e88(DAT_021bfc20,1);
  }
  return;
}


