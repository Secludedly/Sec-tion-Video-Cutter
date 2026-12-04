/* FUN_0061344c @ 0061344c  depth=0 */
/*   str: not message for drop on entry */

undefined4 FUN_0061344c(int param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *_Str;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  char local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  iVar3 = FUN_019ed84c(param_1,param_2);
  puVar2 = PTR_DAT_01bd51a4;
  if (((param_2 != 0x14) && (param_2 != 0x15)) && (param_2 != 0x17)) {
    if (param_2 == 0x11) {
      if (PTR_DAT_01bd51a4 != (undefined *)0x0) {
        iVar3 = -1;
        pcVar9 = PTR_DAT_01bd51a4;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        if (iVar3 != -2) {
          pcVar9 = *(char **)(param_1 + 0x10c);
          uVar7 = 0xffffffff;
          pcVar4 = pcVar9;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          pcVar4 = malloc(~uVar7);
          strcpy(pcVar4,pcVar9);
          if (*puVar2 == '0') {
            _Str = _strdup(puVar2 + 1);
            local_1f = '\r';
            local_1e = 10;
            local_1d = 0;
            pcVar6 = strtok(_Str,&local_1f);
            while (pcVar6 != (char *)0x0) {
              iVar3 = FUN_006263ec(pcVar6,pcVar4,0xfffffff7);
              if (iVar3 == 0) {
                FUN_00626600(pcVar6,pcVar4,1,0xfffffff7);
              }
              pcVar6 = strtok((char *)0x0,&local_1f);
            }
            free(_Str);
            FUN_0060e6f0(param_1,pcVar9,0);
          }
          else {
            puts("not message for drop on entry");
          }
          free(pcVar4);
        }
      }
    }
    else if (iVar3 == 0) {
      if (((param_2 != 8) || (iVar3 = FUN_019d42d0(0x61), iVar3 == 0)) ||
         ((DAT_01bd51b8._2_1_ & 4) == 0)) {
        return 0;
      }
      if ((*(byte *)(param_1 + 0x204) & 1) != 0) {
        if (*(char *)(*(int *)(param_1 + 0x1e8) + 0x58) == '\0') {
          iVar3 = *(int *)(param_1 + 0xe8) + 0x100;
        }
        else {
          iVar3 = *(int *)(param_1 + 0xf8);
        }
        if (0 < *(int *)(iVar3 + 0x60)) {
          iVar10 = 0;
          iVar8 = 0;
          do {
            iVar5 = FUN_01a031d4(iVar3);
            iVar5 = *(int *)(iVar5 + iVar10);
            *(undefined4 *)(iVar5 + 200) = 1;
            *(undefined4 *)(iVar5 + 0xcc) = 0;
            iVar8 = iVar8 + 1;
            iVar10 = iVar10 + 4;
          } while (iVar8 < *(int *)(iVar3 + 0x60));
        }
        *(undefined4 *)(param_1 + 0xe4) = 0;
        FUN_019fbc70(*(undefined4 *)(param_1 + 0x1f8));
        FUN_019fc838(param_1);
      }
    }
  }
  return 1;
}


