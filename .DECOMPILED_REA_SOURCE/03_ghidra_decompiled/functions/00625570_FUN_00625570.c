/* FUN_00625570 @ 00625570  depth=1 */

void FUN_00625570(int param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  char *_Source;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  int local_164;
  char acStack_12a [274];
  void *local_18;
  
  FUN_01989f0c();
  if (((param_1 != 0) && (param_2 != (char *)0x0)) && (param_3 != (char *)0x0)) {
    FUN_00662b18();
    FUN_00662b18();
    strcpy(acStack_12a + 2,param_3);
    uVar5 = 0xffffffff;
    pcVar7 = acStack_12a + 2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    if (acStack_12a[~uVar5] == '/') {
      acStack_12a[~uVar5] = '\0';
    }
    FUN_00662d10();
    iVar2 = FUN_0199949c();
    if (0 < iVar2) {
      local_164 = 0;
      pvVar4 = local_18;
      do {
        iVar3 = *(int *)((int)pvVar4 + local_164 * 4);
        _Source = (char *)(iVar3 + 8);
        bVar9 = _Source == (char *)0x0;
        iVar6 = 2;
        pcVar7 = _Source;
        pcVar8 = ".";
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar9 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (!bVar9) {
          iVar6 = 3;
          pcVar7 = _Source;
          pcVar8 = "..";
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar9 = *pcVar7 == *pcVar8;
            pcVar7 = pcVar7 + 1;
            pcVar8 = pcVar8 + 1;
          } while (bVar9);
          if (!bVar9) {
            iVar6 = 3;
            pcVar7 = _Source;
            pcVar8 = "./";
            do {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              bVar9 = *pcVar7 == *pcVar8;
              pcVar7 = pcVar7 + 1;
              pcVar8 = pcVar8 + 1;
            } while (bVar9);
            if (!bVar9) {
              iVar6 = 4;
              pcVar7 = _Source;
              pcVar8 = "../";
              do {
                if (iVar6 == 0) break;
                iVar6 = iVar6 + -1;
                bVar9 = *pcVar7 == *pcVar8;
                pcVar7 = pcVar7 + 1;
                pcVar8 = pcVar8 + 1;
              } while (bVar9);
              if (!bVar9) {
                iVar6 = 3;
                pcVar7 = _Source;
                pcVar8 = ".\\";
                do {
                  if (iVar6 == 0) break;
                  iVar6 = iVar6 + -1;
                  bVar9 = *pcVar7 == *pcVar8;
                  pcVar7 = pcVar7 + 1;
                  pcVar8 = pcVar8 + 1;
                } while (bVar9);
                if (!bVar9) {
                  iVar6 = 4;
                  pcVar7 = _Source;
                  pcVar8 = "..\\";
                  do {
                    if (iVar6 == 0) break;
                    iVar6 = iVar6 + -1;
                    bVar9 = *pcVar7 == *pcVar8;
                    pcVar7 = pcVar7 + 1;
                    pcVar8 = pcVar8 + 1;
                  } while (bVar9);
                  if (!bVar9) {
                    uVar5 = 0xffffffff;
                    pcVar7 = _Source;
                    do {
                      if (uVar5 == 0) break;
                      uVar5 = uVar5 - 1;
                      cVar1 = *pcVar7;
                      pcVar7 = pcVar7 + 1;
                    } while (cVar1 != '\0');
                    if (*(char *)(iVar3 + 8 + (~uVar5 - 2)) == '/') {
                      *(undefined1 *)(iVar3 + 8 + (~uVar5 - 2)) = 0;
                    }
                    FUN_00662d58();
                    FUN_00662d58();
                    FUN_00662ed4();
                    FUN_00662d58();
                    FUN_00662ed4();
                    FUN_00662d10();
                    FUN_00662b6c();
                    FUN_00662b6c();
                    FUN_00662b6c();
                    iVar6 = FUN_01999ec8();
                    if (iVar6 != 0) {
                      uVar5 = 0xffffffff;
                      pcVar7 = _Source;
                      do {
                        if (uVar5 == 0) break;
                        uVar5 = uVar5 - 1;
                        cVar1 = *pcVar7;
                        pcVar7 = pcVar7 + 1;
                      } while (cVar1 != '\0');
                      iVar6 = ~uVar5 - 1;
                      if (*(char *)(iVar3 + 7 + iVar6) != '/') {
                        *(undefined1 *)(iVar3 + 8 + iVar6) = 0x2f;
                        *(undefined1 *)(iVar3 + 9 + iVar6) = 0;
                      }
                      strcpy(acStack_12a + 2,param_2);
                      strcat(acStack_12a + 2,_Source);
                      FUN_00616e88();
                      iVar3 = FUN_0061ddc0();
                      if (iVar3 == 0) {
                        iVar3 = FUN_0061d558();
                        if (iVar3 != 0) {
                          FUN_00623344();
                          FUN_006233c4();
                        }
                      }
                      FUN_00616e88();
                      if (param_4 == 0) {
                        pvVar4 = local_18;
                        break;
                      }
                      FUN_00625570();
                    }
                    pvVar4 = local_18;
                  }
                }
              }
            }
          }
        }
        local_164 = local_164 + 1;
      } while (local_164 < iVar2);
      local_164 = 0;
      while( true ) {
        free(*(void **)((int)pvVar4 + local_164 * 4));
        local_164 = local_164 + 1;
        if (iVar2 <= local_164) break;
        pvVar4 = local_18;
      }
      free(local_18);
    }
    FUN_00662b6c();
    FUN_00662b6c();
  }
  FUN_0198a028();
  return;
}


