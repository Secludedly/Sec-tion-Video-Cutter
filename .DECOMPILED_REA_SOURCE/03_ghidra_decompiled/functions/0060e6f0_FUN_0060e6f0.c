/* FUN_0060e6f0 @ 0060e6f0  depth=0 */
/*   str: %.1f GB */
/*   str: %.1f GB */
/*   str: %.1f MB */
/*   str: %.1f MB */
/*   str: %.1f KB */
/*   str: %.1f KB */
/*   str: %d bytes */
/*   str: %d bytes */
/*   str: %d media(s)  */
/*   str: %d media(s)  */

void FUN_0060e6f0(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  char *pcVar10;
  bool bVar11;
  bool bVar12;
  undefined1 uVar13;
  undefined4 local_5f8;
  uint local_5ec;
  uint uStack_5e8;
  int local_5d8;
  int local_5c0;
  char local_574 [1024];
  char local_174 [24];
  uint local_15c;
  uint local_158;
  undefined4 local_150 [57];
  char local_6c [44];
  void *local_40;
  char local_38;
  undefined3 uStack_37;
  char *local_30;
  char *local_2c;
  char *local_24;
  char *local_20;
  
  FUN_01989f0c();
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) &&
     (param_2 = _getcwd(local_574,0x400), param_2 == (char *)0x0)) {
    param_2 = "./";
  }
  param_1[0x39] = 0;
  FUN_00661970();
  (**(code **)(*(int *)param_1[0x3d] + 0x10))();
  bVar11 = *(char *)(param_1[0x7a] + 0x58) == '\0';
  iVar6 = 2;
  pcVar3 = param_2;
  pcVar5 = "/";
  bVar12 = bVar11;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar12 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar12);
  if (bVar12) {
    FUN_0060e144();
  }
  FUN_019fbc70();
  FUN_019fc928();
  FUN_019fc928();
  (**(code **)(*param_1 + 0x10))();
  uVar13 = !bVar11;
  if ((bool)uVar13) {
    (**(code **)(*(int *)param_1[0x3a] + 0x18))();
    (**(code **)(*(int *)param_1[0x3c] + 0x14))();
    *(int *)(*(int *)(param_1[0x3c] + 4) + 0x5c) = param_1[0x3c];
  }
  else {
    (**(code **)(*(int *)param_1[0x3c] + 0x18))();
    (**(code **)(*(int *)param_1[0x3a] + 0x14))();
    *(int *)(*(int *)(param_1[0x3a] + 4) + 0x5c) = param_1[0x3a];
  }
  (**(code **)(*(int *)param_1[0x3d] + 0x10))();
  FUN_019fc928();
  iVar6 = 2;
  pcVar3 = param_2;
  pcVar5 = ".";
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    uVar13 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while ((bool)uVar13);
  if (!(bool)uVar13) {
    iVar6 = 3;
    pcVar3 = param_2;
    pcVar5 = "./";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      uVar13 = *pcVar3 == *pcVar5;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while ((bool)uVar13);
    if (!(bool)uVar13) {
      iVar6 = 3;
      pcVar3 = param_2;
      pcVar5 = ".\\";
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        uVar13 = *pcVar3 == *pcVar5;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while ((bool)uVar13);
      if (!(bool)uVar13) {
        iVar6 = 3;
        pcVar3 = param_2;
        pcVar5 = "..";
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          uVar13 = *pcVar3 == *pcVar5;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        } while ((bool)uVar13);
        if (!(bool)uVar13) {
          iVar6 = 4;
          pcVar3 = param_2;
          pcVar5 = "../";
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            uVar13 = *pcVar3 == *pcVar5;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
          } while ((bool)uVar13);
          if (!(bool)uVar13) {
            iVar6 = 4;
            pcVar3 = param_2;
            pcVar5 = "..\\";
            do {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              uVar13 = *pcVar3 == *pcVar5;
              pcVar3 = pcVar3 + 1;
              pcVar5 = pcVar5 + 1;
            } while ((bool)uVar13);
            if (!(bool)uVar13) {
              if ((param_2[1] == ':') || (*param_2 == '/')) {
                FUN_00662d10();
              }
              else {
                FUN_00662ed4();
              }
              goto LAB_0060e8e7;
            }
          }
        }
        pcVar3 = (char *)param_1[0x43];
        if ((pcVar3[1] == ':') && (pcVar3[3] == '\0')) {
          FUN_00662d10();
        }
        else {
          uVar7 = 0xffffffff;
          pcVar5 = pcVar3;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          iVar6 = ~uVar7 - 2;
          pcVar3[iVar6] = '\0';
          pcVar3 = (char *)(iVar6 + param_1[0x43]);
          cVar1 = *pcVar3;
          while (cVar1 != '/') {
            *pcVar3 = '\0';
            iVar6 = iVar6 + -1;
            pcVar3 = (char *)(param_1[0x43] + iVar6);
            cVar1 = *pcVar3;
          }
        }
      }
    }
  }
LAB_0060e8e7:
  FUN_019ed624();
  FUN_019ed624();
  FUN_0060d7e4();
  FUN_00662d84();
  iVar6 = strcmp((char *)param_1[0x43],local_20);
  FUN_00662b6c();
  if (iVar6 == 0) {
    FUN_019fbc70();
  }
  FUN_00662d84();
  iVar6 = strcmp((char *)param_1[0x43],local_24);
  FUN_00662b6c();
  if (iVar6 == 0) {
    if (bVar11) {
      FUN_019ed614();
    }
    else {
      FUN_019ed614();
    }
    local_5c0 = 0;
    do {
      while (*(char *)param_1[local_5c0 + 0x45] == '\0') {
        local_5c0 = local_5c0 + 1;
        if (local_5c0 == 0x1a) goto LAB_0060ec18;
      }
      _local_38 = CONCAT31(0x2f3a,(char)local_5c0 + 'A');
      iVar6 = FUN_01980688();
      FUN_0060b798();
      if ((uint)param_1[local_5c0 + 0x87] < 7) {
                    /* WARNING: Could not recover jumptable at 0x0060eacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&PTR_LAB_01cb39dc)[param_1[local_5c0 + 0x87]])();
        return;
      }
      *(int *)(iVar6 + 0xd4) = param_1[local_5c0 + 0x5f];
      FUN_00662d58();
      FUN_00662d10();
      FUN_00662b6c();
      FUN_0060b10c();
      FUN_0060a59c();
      local_5c0 = local_5c0 + 1;
    } while (local_5c0 != 0x1a);
LAB_0060ec18:
    if (bVar11) {
      FUN_019ed5d4();
      FUN_019ed5d4();
    }
    else {
      FUN_019ed5d4();
    }
    FUN_019fc838();
    bVar12 = true;
  }
  else {
    bVar12 = false;
  }
  iVar6 = FUN_01999ec8();
  if (iVar6 == 0) {
    FUN_00662d84();
    iVar6 = strcmp((char *)param_1[0x43],local_2c);
    FUN_00662b6c();
    if (iVar6 == 0) goto LAB_0060ec9c;
    pcVar3 = (char *)param_1[0x43];
    uVar7 = 0xffffffff;
    pcVar5 = pcVar3;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar6 = ~uVar7 - 1;
  }
  else {
LAB_0060ec9c:
    pcVar3 = (char *)param_1[0x43];
    uVar7 = 0xffffffff;
    pcVar5 = pcVar3;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar6 = ~uVar7 - 1;
    if (pcVar3[~uVar7 - 2] != '/') {
      FUN_00662ed4();
      pcVar3 = (char *)param_1[0x43];
      uVar7 = 0xffffffff;
      pcVar5 = pcVar3;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      iVar6 = ~uVar7 - 1;
    }
  }
  if (pcVar3[iVar6 + -1] != '/') {
    pcVar3 = strrchr(pcVar3,0x2f);
    if (pcVar3 != (char *)0x0) {
      pcVar3[1] = '\0';
      uVar7 = 0xffffffff;
      pcVar3 = (char *)param_1[0x43];
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (((char *)param_1[0x43])[~uVar7 - 2] == '/') goto LAB_0060ed4d;
    }
    FUN_00662ed4();
  }
LAB_0060ed4d:
  FUN_0060ddd8();
  FUN_00662d10();
  if ((*(char *)(param_1[0x43] + 1) == ':') && (*(char *)(param_1[0x43] + 3) == '\0')) {
    FUN_019f607c();
  }
  else {
    FUN_00662d84();
    iVar6 = strcmp((char *)param_1[0x43],local_30);
    FUN_00662b6c();
    if (iVar6 == 0) {
      FUN_019f607c();
    }
    else {
      FUN_019f607c();
      pcVar3 = (char *)param_1[0x43];
      if (1 < *(int *)(param_1[0x1a] + 0x300)) {
        local_5c0 = 1;
        do {
          pcVar5 = (char *)FUN_019ffdb4();
          iVar6 = strcmp(pcVar3,pcVar5);
          if (iVar6 == 0) {
            FUN_019af2f8();
          }
          local_5c0 = local_5c0 + 1;
        } while (local_5c0 < *(int *)(param_1[0x1a] + 0x300));
      }
      FUN_019af264();
    }
  }
  if (bVar12) goto LAB_0060ee14;
  FUN_00662b18();
  FUN_00662b18();
  FUN_00662d58();
  FUN_00662d10();
  FUN_00662b6c();
  if (param_3 == 1) {
    FUN_00625c10();
  }
  iVar6 = FUN_0199949c();
  bVar12 = iVar6 == 0;
  if (iVar6 < 1) {
    iVar6 = param_1[0x3a];
    *(undefined4 *)(param_1[0x3e] + 0x6c) = 0;
    *(undefined4 *)(iVar6 + 0x180) = 0;
    sprintf(local_6c,"%d media(s) ");
    strcpy(local_174,local_6c);
    local_5d8 = 0;
LAB_0060fb63:
    sprintf(local_6c,"%d bytes");
  }
  else {
    local_5c0 = 0;
    local_5ec = 0;
    uStack_5e8 = 0;
    local_5d8 = 0;
    pvVar9 = local_40;
    do {
      iVar4 = *(int *)((int)pvVar9 + local_5c0 * 4);
      pcVar3 = (char *)(iVar4 + 8);
      iVar8 = 2;
      pcVar5 = pcVar3;
      pcVar10 = ".";
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        bVar12 = *pcVar5 == *pcVar10;
        pcVar5 = pcVar5 + 1;
        pcVar10 = pcVar10 + 1;
      } while (bVar12);
      if (!bVar12) {
        iVar8 = 3;
        pcVar5 = pcVar3;
        pcVar10 = "..";
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          bVar12 = *pcVar5 == *pcVar10;
          pcVar5 = pcVar5 + 1;
          pcVar10 = pcVar10 + 1;
        } while (bVar12);
        if (!bVar12) {
          iVar8 = 3;
          pcVar5 = pcVar3;
          pcVar10 = "./";
          do {
            if (iVar8 == 0) break;
            iVar8 = iVar8 + -1;
            bVar12 = *pcVar5 == *pcVar10;
            pcVar5 = pcVar5 + 1;
            pcVar10 = pcVar10 + 1;
          } while (bVar12);
          if (!bVar12) {
            iVar8 = 4;
            pcVar5 = pcVar3;
            pcVar10 = "../";
            do {
              if (iVar8 == 0) break;
              iVar8 = iVar8 + -1;
              bVar12 = *pcVar5 == *pcVar10;
              pcVar5 = pcVar5 + 1;
              pcVar10 = pcVar10 + 1;
            } while (bVar12);
            if (!bVar12) {
              iVar8 = 3;
              pcVar5 = pcVar3;
              pcVar10 = ".\\";
              do {
                if (iVar8 == 0) break;
                iVar8 = iVar8 + -1;
                bVar12 = *pcVar5 == *pcVar10;
                pcVar5 = pcVar5 + 1;
                pcVar10 = pcVar10 + 1;
              } while (bVar12);
              if (!bVar12) {
                iVar8 = 4;
                pcVar5 = pcVar3;
                pcVar10 = "..\\";
                do {
                  if (iVar8 == 0) break;
                  iVar8 = iVar8 + -1;
                  bVar12 = *pcVar5 == *pcVar10;
                  pcVar5 = pcVar5 + 1;
                  pcVar10 = pcVar10 + 1;
                } while (bVar12);
                if (!bVar12) {
                  uVar7 = 0xffffffff;
                  do {
                    if (uVar7 == 0) break;
                    uVar7 = uVar7 - 1;
                    cVar1 = *pcVar3;
                    pcVar3 = pcVar3 + 1;
                  } while (cVar1 != '\0');
                  if (*(char *)(iVar4 + 8 + (~uVar7 - 2)) == '/') {
                    *(undefined1 *)(iVar4 + 8 + (~uVar7 - 2)) = 0;
                  }
                  FUN_00662d58();
                  FUN_00662d58();
                  FUN_00662ed4();
                  FUN_00662d10();
                  FUN_00662b6c();
                  FUN_00662b6c();
                  iVar4 = FUN_01999ec8();
                  bVar12 = iVar4 != 0;
                  if ((param_1[0x81] & 4U) == 0) {
                    if (bVar12) {
LAB_0060f941:
                      local_5f8 = 0;
                    }
                    else {
LAB_0060f18a:
                      iVar4 = FUN_005fccf0();
                      if (iVar4 == 0) {
                        iVar4 = FUN_004df4e8();
                        if (iVar4 == 0) goto LAB_0060f3dd;
                        local_5f8 = 2;
                      }
                      else {
                        local_5f8 = 1;
                      }
                    }
                    iVar4 = FUN_01980688();
                    FUN_0060b798();
                    *(undefined4 *)(iVar4 + 0xd8) = local_5f8;
                    if (bVar12) {
                      if (bVar11) {
                        FUN_019ede80();
                      }
                      else {
                        FUN_019ede80();
                      }
                      local_5d8 = local_5d8 + 1;
                      stati64();
                      *(uint *)(iVar4 + 0xc0) = local_15c;
                      *(uint *)(iVar4 + 0xc4) = local_158;
                      if (local_158 != 0 || local_15c != 0) goto LAB_0060f2dc;
                      FUN_00662d10();
                    }
                    else {
                      if (bVar11) {
                        FUN_019ed5b0();
                      }
                      else {
                        FUN_019ed5b0();
                      }
                      stati64();
                      *(uint *)(iVar4 + 0xc0) = local_15c;
                      *(uint *)(iVar4 + 0xc4) = local_158;
LAB_0060f2dc:
                      uVar2 = local_158;
                      uVar7 = local_15c;
                      if (((int)local_158 >> 0x1e < 0) ||
                         (((int)local_158 >> 0x1e < 1 &&
                          (local_15c >> 0x1e == 0 && (local_158 & 0x3fffffff) == 0)))) {
                        if (((int)local_158 >> 0x14 < 0) ||
                           (((int)local_158 >> 0x14 < 1 &&
                            (local_15c >> 0x14 == 0 && (local_158 & 0xfffff) == 0)))) {
                          if (((int)local_158 >> 10 < 0) ||
                             (((int)local_158 >> 10 < 1 &&
                              (local_15c >> 10 == 0 && (local_158 & 0x3ff) == 0)))) {
                            sprintf(local_6c,"%d bytes");
                          }
                          else {
                            sprintf(local_6c,"%.1f KB");
                          }
                        }
                        else {
                          sprintf(local_6c,"%.1f MB");
                        }
                      }
                      else {
                        sprintf(local_6c,"%.1f GB");
                      }
                      FUN_00662d10();
                      bVar12 = CARRY4(local_5ec,uVar7);
                      local_5ec = local_5ec + uVar7;
                      uStack_5e8 = uStack_5e8 + uVar2 + (uint)bVar12;
                    }
                    ctime((time_t *)local_150);
                    FUN_0060d3e8();
                    FUN_00662d10();
                    FUN_00662b6c();
                    *(undefined4 *)(iVar4 + 0xbc) = local_150[0];
                  }
                  else {
                    if (bVar12) goto LAB_0060f941;
                    if ((param_1[0x81] & 0x28U) != 0) goto LAB_0060f18a;
                  }
LAB_0060f3dd:
                  pvVar9 = local_40;
                }
              }
            }
          }
        }
      }
      local_5c0 = local_5c0 + 1;
      bVar12 = iVar6 == local_5c0;
    } while (!bVar12 && local_5c0 <= iVar6);
    local_5c0 = 0;
    while( true ) {
      free(*(void **)((int)pvVar9 + local_5c0 * 4));
      local_5c0 = local_5c0 + 1;
      if (iVar6 <= local_5c0) break;
      pvVar9 = local_40;
    }
    free(local_40);
    iVar6 = param_1[0x3a];
    *(int *)(param_1[0x3e] + 0x6c) = local_5d8;
    *(int *)(iVar6 + 0x180) = local_5d8;
    sprintf(local_6c,"%d media(s) ");
    strcpy(local_174,local_6c);
    if (((int)uStack_5e8 >> 0x1e < 0) ||
       (((int)uStack_5e8 >> 0x1e < 1 && (local_5ec >> 0x1e == 0 && (uStack_5e8 & 0x3fffffff) == 0)))
       ) {
      if (((int)uStack_5e8 >> 0x14 < 0) ||
         (((int)uStack_5e8 >> 0x14 < 1 && (local_5ec >> 0x14 == 0 && (uStack_5e8 & 0xfffff) == 0))))
      {
        if (((int)uStack_5e8 >> 10 < 0) ||
           (((int)uStack_5e8 >> 10 < 1 && (local_5ec >> 10 == 0 && (uStack_5e8 & 0x3ff) == 0))))
        goto LAB_0060fb63;
        sprintf(local_6c,"%.1f KB");
      }
      else {
        sprintf(local_6c,"%.1f MB");
      }
    }
    else {
      sprintf(local_6c,"%.1f GB");
    }
  }
  strcat(local_174,local_6c);
  FUN_006042b4();
  if (bVar11) {
    iVar6 = param_1[0x3a];
    *(int *)(iVar6 + 0x180) = local_5d8;
    if (*(int *)(iVar6 + 0x160) != 0) {
      FUN_01a031d4();
      FUN_006095a4();
      FUN_01a031d4();
      FUN_006095a4();
      FUN_019fc838();
    }
  }
  else {
    iVar6 = param_1[0x3e];
    *(int *)(iVar6 + 0x6c) = local_5d8;
    if (*(int *)(iVar6 + 0x60) != 0) {
      FUN_01a031d4();
      FUN_006095a4();
      FUN_01a031d4();
      FUN_006095a4();
      FUN_019fc838();
    }
  }
  FUN_019fc838();
  FUN_00662b6c();
  FUN_00662b6c();
LAB_0060ee14:
  FUN_0198a028();
  return;
}


