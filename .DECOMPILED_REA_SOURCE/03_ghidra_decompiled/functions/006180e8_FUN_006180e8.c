/* FUN_006180e8 @ 006180e8  depth=0 */
/*   str: [%s]\n */
/*   str: [%s]\n */
/*   str: [%s]\n */
/*   str: [%s]\n */
/*   str: [%s]\n */
/*   str: [%s]\n */
/*   str: [%s]\n */
/*   str: [%s]\n */
/*   str: [%s]\n */
/*   str:   %s\n */
/*   str:   %s\n */
/*   str:   %s\n */
/*   str:   %s\n */
/*   str:   %s\n */
/*   str:   %s\n */
/*   str:   %s\n */
/*   str:   %s\n */
/*   str:   %s\n */

void FUN_006180e8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_30;
  int local_20;
  
  for (iVar9 = 0; iVar9 < param_2; iVar9 = iVar9 + 1) {
    putchar(0x20);
  }
  if (*(char *)(*(int *)(param_1 + 0x18) + 0x1ff) == '\0') {
    if ((*(byte *)(param_1 + 4) & 4) == 0) goto LAB_006181bd;
  }
  else if ((*(int *)(param_1 + 0xc) != 0) || (*(int *)(param_1 + 0x14) == 0)) {
LAB_006181bd:
    printf("[%s]\n",*(undefined4 *)(param_1 + 0x1c));
    goto LAB_00618146;
  }
  printf("  %s\n",*(undefined4 *)(param_1 + 0x1c));
LAB_00618146:
  local_50 = 0;
  do {
    if (*(int *)(param_1 + 0xc) <= local_50) {
      return;
    }
    iVar9 = *(int *)(*(int *)(param_1 + 8) + local_50 * 4);
    for (iVar1 = 0; iVar1 < param_2 + 2; iVar1 = iVar1 + 1) {
      putchar(0x20);
    }
    if (*(char *)(*(int *)(iVar9 + 0x18) + 0x1ff) == '\0') {
      if ((*(byte *)(iVar9 + 4) & 4) != 0) goto LAB_006181fb;
LAB_00618251:
      printf("[%s]\n",*(undefined4 *)(iVar9 + 0x1c));
    }
    else {
      if ((*(int *)(iVar9 + 0xc) != 0) || (*(int *)(iVar9 + 0x14) == 0)) goto LAB_00618251;
LAB_006181fb:
      printf("  %s\n",*(undefined4 *)(iVar9 + 0x1c));
    }
    for (local_54 = 0; local_54 < *(int *)(iVar9 + 0xc); local_54 = local_54 + 1) {
      iVar1 = *(int *)(*(int *)(iVar9 + 8) + local_54 * 4);
      for (iVar2 = 0; iVar2 < param_2 + 4; iVar2 = iVar2 + 1) {
        putchar(0x20);
      }
      if (*(char *)(*(int *)(iVar1 + 0x18) + 0x1ff) == '\0') {
        if ((*(byte *)(iVar1 + 4) & 4) != 0) goto LAB_0061828c;
LAB_006182e2:
        printf("[%s]\n",*(undefined4 *)(iVar1 + 0x1c));
      }
      else {
        if ((*(int *)(iVar1 + 0xc) != 0) || (*(int *)(iVar1 + 0x14) == 0)) goto LAB_006182e2;
LAB_0061828c:
        printf("  %s\n",*(undefined4 *)(iVar1 + 0x1c));
      }
      for (local_58 = 0; local_58 < *(int *)(iVar1 + 0xc); local_58 = local_58 + 1) {
        iVar2 = *(int *)(*(int *)(iVar1 + 8) + local_58 * 4);
        for (iVar3 = 0; iVar3 < param_2 + 6; iVar3 = iVar3 + 1) {
          putchar(0x20);
        }
        if (*(char *)(*(int *)(iVar2 + 0x18) + 0x1ff) == '\0') {
          if ((*(byte *)(iVar2 + 4) & 4) != 0) goto LAB_00618329;
LAB_0061861e:
          printf("[%s]\n",*(undefined4 *)(iVar2 + 0x1c));
        }
        else {
          if ((*(int *)(iVar2 + 0xc) != 0) || (*(int *)(iVar2 + 0x14) == 0)) goto LAB_0061861e;
LAB_00618329:
          printf("  %s\n",*(undefined4 *)(iVar2 + 0x1c));
        }
        for (local_5c = 0; local_5c < *(int *)(iVar2 + 0xc); local_5c = local_5c + 1) {
          iVar3 = *(int *)(*(int *)(iVar2 + 8) + local_5c * 4);
          for (iVar4 = 0; iVar4 < param_2 + 8; iVar4 = iVar4 + 1) {
            putchar(0x20);
          }
          if (*(char *)(*(int *)(iVar3 + 0x18) + 0x1ff) == '\0') {
            if ((*(byte *)(iVar3 + 4) & 4) != 0) goto LAB_006183a1;
LAB_006186f0:
            printf("[%s]\n",*(undefined4 *)(iVar3 + 0x1c));
          }
          else {
            if ((*(int *)(iVar3 + 0xc) != 0) || (*(int *)(iVar3 + 0x14) == 0)) goto LAB_006186f0;
LAB_006183a1:
            printf("  %s\n",*(undefined4 *)(iVar3 + 0x1c));
          }
          for (local_60 = 0; local_60 < *(int *)(iVar3 + 0xc); local_60 = local_60 + 1) {
            iVar4 = *(int *)(*(int *)(iVar3 + 8) + local_60 * 4);
            if (0 < param_2 + 10) {
              iVar5 = 0;
              do {
                putchar(0x20);
                iVar5 = iVar5 + 1;
              } while (iVar5 < param_2 + 10);
            }
            if (*(char *)(*(int *)(iVar4 + 0x18) + 0x1ff) == '\0') {
              if ((*(byte *)(iVar4 + 4) & 4) != 0) goto LAB_0061841d;
LAB_006186c0:
              printf("[%s]\n",*(undefined4 *)(iVar4 + 0x1c));
            }
            else {
              if ((*(int *)(iVar4 + 0xc) != 0) || (*(int *)(iVar4 + 0x14) == 0)) goto LAB_006186c0;
LAB_0061841d:
              printf("  %s\n",*(undefined4 *)(iVar4 + 0x1c));
            }
            if (0 < *(int *)(iVar4 + 0xc)) {
              local_64 = 0;
              do {
                iVar5 = *(int *)(*(int *)(iVar4 + 8) + local_64 * 4);
                if (0 < param_2 + 0xc) {
                  iVar6 = 0;
                  do {
                    putchar(0x20);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < param_2 + 0xc);
                }
                if (*(char *)(*(int *)(iVar5 + 0x18) + 0x1ff) == '\0') {
                  if ((*(byte *)(iVar5 + 4) & 4) != 0) goto LAB_00618499;
LAB_00618698:
                  printf("[%s]\n",*(undefined4 *)(iVar5 + 0x1c));
                }
                else {
                  if ((*(int *)(iVar5 + 0xc) != 0) || (*(int *)(iVar5 + 0x14) == 0))
                  goto LAB_00618698;
LAB_00618499:
                  printf("  %s\n",*(undefined4 *)(iVar5 + 0x1c));
                }
                if (0 < *(int *)(iVar5 + 0xc)) {
                  local_30 = 0;
                  do {
                    iVar6 = *(int *)(*(int *)(iVar5 + 8) + local_30 * 4);
                    if (0 < param_2 + 0xe) {
                      iVar7 = 0;
                      do {
                        putchar(0x20);
                        iVar7 = iVar7 + 1;
                      } while (iVar7 < param_2 + 0xe);
                    }
                    if (*(char *)(*(int *)(iVar6 + 0x18) + 0x1ff) == '\0') {
                      if ((*(byte *)(iVar6 + 4) & 4) != 0) goto LAB_0061851a;
LAB_00618670:
                      printf("[%s]\n",*(undefined4 *)(iVar6 + 0x1c));
                    }
                    else {
                      if ((*(int *)(iVar6 + 0xc) != 0) || (*(int *)(iVar6 + 0x14) == 0))
                      goto LAB_00618670;
LAB_0061851a:
                      printf("  %s\n",*(undefined4 *)(iVar6 + 0x1c));
                    }
                    if (0 < *(int *)(iVar6 + 0xc)) {
                      local_20 = 0;
                      do {
                        iVar7 = *(int *)(*(int *)(iVar6 + 8) + local_20 * 4);
                        if (0 < param_2 + 0x10) {
                          iVar8 = 0;
                          do {
                            putchar(0x20);
                            iVar8 = iVar8 + 1;
                          } while (iVar8 < param_2 + 0x10);
                        }
                        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x1ff) == '\0') {
                          if ((*(byte *)(iVar7 + 4) & 4) != 0) goto LAB_00618593;
LAB_0061864e:
                          printf("[%s]\n",*(undefined4 *)(iVar7 + 0x1c));
                        }
                        else {
                          if ((*(int *)(iVar7 + 0xc) != 0) || (*(int *)(iVar7 + 0x14) == 0))
                          goto LAB_0061864e;
LAB_00618593:
                          printf("  %s\n",*(undefined4 *)(iVar7 + 0x1c));
                        }
                        if (0 < *(int *)(iVar7 + 0xc)) {
                          iVar8 = 0;
                          do {
                            FUN_006180e8(*(undefined4 *)(*(int *)(iVar7 + 8) + iVar8 * 4),
                                         param_2 + 0x12);
                            iVar8 = iVar8 + 1;
                          } while (iVar8 < *(int *)(iVar7 + 0xc));
                        }
                        local_20 = local_20 + 1;
                      } while (local_20 < *(int *)(iVar6 + 0xc));
                    }
                    local_30 = local_30 + 1;
                  } while (local_30 < *(int *)(iVar5 + 0xc));
                }
                local_64 = local_64 + 1;
              } while (local_64 < *(int *)(iVar4 + 0xc));
            }
          }
        }
      }
    }
    local_50 = local_50 + 1;
  } while( true );
}


