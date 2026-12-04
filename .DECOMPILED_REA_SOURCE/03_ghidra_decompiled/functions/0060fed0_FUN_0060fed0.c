/* FUN_0060fed0 @ 0060fed0  depth=0 */
/*   str: not message for context menu */

void FUN_0060fed0(undefined4 param_1,int param_2,char *param_3,char *param_4)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  if (param_2 == 0) {
    FUN_019d22e0(param_1,1);
  }
  else {
    FUN_019d22e0(param_2,1);
  }
  puVar2 = PTR_DAT_01bd51a4;
  if (PTR_DAT_01bd51a4 != (undefined *)0x0) {
    iVar6 = -1;
    pcVar3 = PTR_DAT_01bd51a4;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (iVar6 != -2) {
      if (param_4 == (char *)0x0) {
        uVar7 = 0xffffffff;
        pcVar3 = param_3;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        pcVar3 = malloc(~uVar7);
        strcpy(pcVar3,param_3);
      }
      else {
        uVar7 = 0xffffffff;
        pcVar3 = param_3;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        uVar8 = 0xffffffff;
        pcVar3 = param_4;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        pcVar3 = malloc((~uVar7 - 1) + ~uVar8);
        strcpy(pcVar3,param_3);
        strcat(pcVar3,param_4);
      }
      if (*puVar2 == '1') {
        pcVar4 = _strdup(puVar2 + 1);
        local_1f = '\r';
        local_1e = 10;
        local_1d = 0;
        pcVar5 = strtok(pcVar4,&local_1f);
        while (pcVar5 != (char *)0x0) {
          iVar6 = FUN_006263ec(pcVar5,pcVar3,0xfffffff8);
          if (iVar6 == 0) {
            FUN_00626600(pcVar5,pcVar3,1,0xfffffff8);
          }
          pcVar5 = strtok((char *)0x0,&local_1f);
        }
        free(pcVar4);
        FUN_0060e6f0(param_1,param_3,0);
      }
      else if (*puVar2 == '2') {
        pcVar4 = _strdup(puVar2 + 1);
        local_1f = '\r';
        local_1e = 10;
        local_1d = 0;
        pcVar5 = strtok(pcVar4,&local_1f);
        while (pcVar5 != (char *)0x0) {
          FUN_006263ec(pcVar5,pcVar3,0xfffffff9);
          pcVar5 = strtok((char *)0x0,&local_1f);
        }
        free(pcVar4);
        FUN_0060e6f0(param_1,param_3,0);
      }
      else {
        puts("not message for context menu");
      }
      free(pcVar3);
    }
  }
  return;
}


