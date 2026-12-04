/* FUN_0061b54c @ 0061b54c  depth=2 */

int FUN_0061b54c(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_6c;
  int *local_68;
  int local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int local_54;
  
  FUN_01989f0c();
  if (param_2 != 0) {
    for (local_88 = 0; iVar7 = *(int *)(param_1 + 0xc), local_88 < iVar7; local_88 = local_88 + 1) {
      piVar1 = *(int **)(*(int *)(param_1 + 8) + local_88 * 4);
      if (param_2 == *piVar1) {
        iVar8 = local_88 * 4;
        for (; iVar8 = iVar8 + 4, local_88 < iVar7 + -1; local_88 = local_88 + 1) {
          *(undefined4 *)(*(int *)(param_1 + 8) + -4 + iVar8) =
               *(undefined4 *)(*(int *)(param_1 + 8) + iVar8);
        }
        *(int *)(param_1 + 0xc) = iVar7 + -1;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x194) = 1;
        FUN_0061b0dc();
        FUN_01980758();
        if (*(char *)(*(int *)(param_1 + 0x18) + 0x1ff) != '\0') {
          FUN_006171bc();
        }
        FUN_019fc838();
        goto LAB_0061b782;
      }
      for (local_8c = 0; iVar7 = piVar1[3], local_8c < iVar7; local_8c = local_8c + 1) {
        piVar2 = *(int **)(piVar1[2] + local_8c * 4);
        if (param_2 == *piVar2) {
          iVar8 = local_8c * 4;
          for (; iVar8 = iVar8 + 4, local_8c < iVar7 + -1; local_8c = local_8c + 1) {
            *(undefined4 *)(piVar1[2] + -4 + iVar8) = *(undefined4 *)(piVar1[2] + iVar8);
          }
          piVar1[3] = iVar7 + -1;
          *(undefined1 *)(piVar1[6] + 0x194) = 1;
          iVar7 = piVar2[6];
          if (iVar7 != 0) {
            if (*(int **)(iVar7 + 0x158) == piVar2) {
              *(undefined4 *)(iVar7 + 0x158) = 0;
            }
            if (*(int **)(iVar7 + 0x160) == piVar2) {
              *(undefined4 *)(iVar7 + 0x160) = 0;
            }
            if (*(int **)(iVar7 + 0x164) == piVar2) {
              *(undefined4 *)(iVar7 + 0x164) = 0;
            }
          }
          FUN_0061adc8();
          if ((void *)piVar2[10] != (void *)0x0) {
            free((void *)piVar2[10]);
          }
          FUN_00662b6c();
          if (piVar2[2] != 0) {
            FUN_01980b9c();
          }
          piVar2[2] = 0;
          piVar2[4] = 0;
          piVar2[3] = 0;
          FUN_01980758();
          if (*(char *)(piVar1[6] + 0x1ff) != '\0') {
            FUN_006171bc();
          }
          FUN_019fc838();
          goto LAB_0061b782;
        }
        for (local_90 = 0; iVar7 = piVar2[3], local_90 < iVar7; local_90 = local_90 + 1) {
          piVar3 = *(int **)(piVar2[2] + local_90 * 4);
          if (param_2 == *piVar3) {
            iVar8 = local_90 * 4;
            for (; iVar8 = iVar8 + 4, local_90 < iVar7 + -1; local_90 = local_90 + 1) {
              *(undefined4 *)(piVar2[2] + -4 + iVar8) = *(undefined4 *)(piVar2[2] + iVar8);
            }
            piVar2[3] = iVar7 + -1;
            *(undefined1 *)(piVar2[6] + 0x194) = 1;
            iVar7 = piVar3[6];
            if (iVar7 != 0) {
              if (*(int **)(iVar7 + 0x158) == piVar3) {
                *(undefined4 *)(iVar7 + 0x158) = 0;
              }
              if (*(int **)(iVar7 + 0x160) == piVar3) {
                *(undefined4 *)(iVar7 + 0x160) = 0;
              }
              if (*(int **)(iVar7 + 0x164) == piVar3) {
                *(undefined4 *)(iVar7 + 0x164) = 0;
              }
            }
            FUN_0061adc8();
            if ((void *)piVar3[10] != (void *)0x0) {
              free((void *)piVar3[10]);
            }
            FUN_00662b6c();
            if (piVar3[2] != 0) {
              FUN_01980b9c();
            }
            piVar3[2] = 0;
            piVar3[4] = 0;
            piVar3[3] = 0;
            FUN_01980758();
            if (*(char *)(piVar2[6] + 0x1ff) != '\0') {
              FUN_006171bc();
            }
            FUN_019fc838();
            goto LAB_0061b782;
          }
          for (local_94 = 0; iVar7 = piVar3[3], local_94 < iVar7; local_94 = local_94 + 1) {
            piVar4 = *(int **)(piVar3[2] + local_94 * 4);
            if (param_2 == *piVar4) {
              iVar8 = local_94 * 4;
              for (; iVar8 = iVar8 + 4, local_94 < iVar7 + -1; local_94 = local_94 + 1) {
                *(undefined4 *)(piVar3[2] + -4 + iVar8) = *(undefined4 *)(piVar3[2] + iVar8);
              }
              piVar3[3] = iVar7 + -1;
              *(undefined1 *)(piVar3[6] + 0x194) = 1;
              iVar7 = piVar4[6];
              if (iVar7 != 0) {
                if (*(int **)(iVar7 + 0x158) == piVar4) {
                  *(undefined4 *)(iVar7 + 0x158) = 0;
                }
                if (*(int **)(iVar7 + 0x160) == piVar4) {
                  *(undefined4 *)(iVar7 + 0x160) = 0;
                }
                if (*(int **)(iVar7 + 0x164) == piVar4) {
                  *(undefined4 *)(iVar7 + 0x164) = 0;
                }
              }
              FUN_0061adc8();
              if ((void *)piVar4[10] != (void *)0x0) {
                free((void *)piVar4[10]);
              }
              FUN_00662b6c();
              if (piVar4[2] != 0) {
                FUN_01980b9c();
              }
              piVar4[2] = 0;
              piVar4[4] = 0;
              piVar4[3] = 0;
              FUN_01980758();
              if (*(char *)(piVar3[6] + 0x1ff) != '\0') {
                FUN_006171bc();
              }
              FUN_019fc838();
              goto LAB_0061b782;
            }
            for (local_98 = 0; iVar7 = piVar4[3], local_98 < iVar7; local_98 = local_98 + 1) {
              piVar5 = *(int **)(piVar4[2] + local_98 * 4);
              if (param_2 == *piVar5) {
                iVar8 = local_98 * 4;
                for (; iVar8 = iVar8 + 4, local_98 < iVar7 + -1; local_98 = local_98 + 1) {
                  *(undefined4 *)(piVar4[2] + -4 + iVar8) = *(undefined4 *)(piVar4[2] + iVar8);
                }
                piVar4[3] = iVar7 + -1;
                *(undefined1 *)(piVar4[6] + 0x194) = 1;
                iVar7 = piVar5[6];
                if (iVar7 != 0) {
                  if (*(int **)(iVar7 + 0x158) == piVar5) {
                    *(undefined4 *)(iVar7 + 0x158) = 0;
                  }
                  if (*(int **)(iVar7 + 0x160) == piVar5) {
                    *(undefined4 *)(iVar7 + 0x160) = 0;
                  }
                  if (*(int **)(iVar7 + 0x164) == piVar5) {
                    *(undefined4 *)(iVar7 + 0x164) = 0;
                  }
                }
                FUN_0061adc8();
                if ((void *)piVar5[10] != (void *)0x0) {
                  free((void *)piVar5[10]);
                }
                FUN_00662b6c();
                if (piVar5[2] != 0) {
                  FUN_01980b9c();
                }
                piVar5[2] = 0;
                piVar5[4] = 0;
                piVar5[3] = 0;
                FUN_01980758();
                if (*(char *)(piVar4[6] + 0x1ff) != '\0') {
                  FUN_006171bc();
                }
                FUN_019fc838();
                goto LAB_0061b782;
              }
              iVar7 = piVar5[3];
              if (0 < iVar7) {
                local_68 = *(int **)piVar5[2];
                if (param_2 != *local_68) {
                  local_84 = 0;
                  do {
                    iVar7 = local_68[3];
                    if (0 < iVar7) {
                      local_60 = *(int **)local_68[2];
                      if (param_2 != *local_60) {
                        local_6c = 0;
                        do {
                          iVar8 = local_60[3];
                          if (0 < iVar8) {
                            local_5c = *(int **)local_60[2];
                            if (param_2 == *local_5c) {
                              local_64 = 0;
LAB_0061b7ca:
                              if (local_64 < iVar8 + -1) {
                                iVar7 = local_60[2];
                                iVar6 = local_60[3];
                                do {
                                  *(undefined4 *)(iVar7 + local_64 * 4) =
                                       *(undefined4 *)(iVar7 + 4 + local_64 * 4);
                                  local_64 = local_64 + 1;
                                } while (local_64 < iVar6 + -1);
                              }
                              local_60[3] = iVar8 + -1;
                              *(undefined1 *)(local_60[6] + 0x194) = 1;
                              iVar7 = local_5c[6];
                              if (iVar7 != 0) {
                                if (local_5c == *(int **)(iVar7 + 0x158)) {
                                  *(undefined4 *)(iVar7 + 0x158) = 0;
                                }
                                if (local_5c == *(int **)(iVar7 + 0x160)) {
                                  *(undefined4 *)(iVar7 + 0x160) = 0;
                                }
                                if (local_5c == *(int **)(iVar7 + 0x164)) {
                                  *(undefined4 *)(iVar7 + 0x164) = 0;
                                }
                              }
                              FUN_0061adc8();
                              if ((void *)local_5c[10] != (void *)0x0) {
                                free((void *)local_5c[10]);
                              }
                              FUN_00662b6c();
                              if (local_5c[2] != 0) {
                                FUN_01980b9c();
                              }
                              local_5c[2] = 0;
                              local_5c[4] = 0;
                              local_5c[3] = 0;
                              FUN_01980758();
                              if (*(char *)(local_60[6] + 0x1ff) != '\0') {
                                FUN_006171bc();
                              }
LAB_0061b8bc:
                              FUN_019fc838();
                              goto LAB_0061b782;
                            }
                            local_64 = 0;
LAB_0061b71a:
                            iVar7 = local_5c[3];
                            if (0 < iVar7) {
                              local_58 = *(int **)local_5c[2];
                              if (param_2 != *local_58) {
                                local_54 = 0;
                                while( true ) {
                                  iVar7 = FUN_0061b54c();
                                  if (iVar7 != 0) goto LAB_0061b782;
                                  local_54 = local_54 + 1;
                                  iVar7 = local_5c[3];
                                  if (iVar7 <= local_54) break;
                                  local_58 = *(int **)(local_5c[2] + local_54 * 4);
                                  if (param_2 == *local_58) goto LAB_0061b8d2;
                                }
                                iVar8 = local_60[3];
                                goto LAB_0061b7a2;
                              }
                              local_54 = 0;
LAB_0061b8d2:
                              if (local_54 < iVar7 + -1) {
                                iVar8 = local_5c[2];
                                iVar6 = local_5c[3];
                                do {
                                  *(undefined4 *)(iVar8 + local_54 * 4) =
                                       *(undefined4 *)(iVar8 + 4 + local_54 * 4);
                                  local_54 = local_54 + 1;
                                } while (local_54 < iVar6 + -1);
                              }
                              local_5c[3] = iVar7 + -1;
                              *(undefined1 *)(local_5c[6] + 0x194) = 1;
                              iVar7 = local_58[6];
                              if (iVar7 != 0) {
                                if (local_58 == *(int **)(iVar7 + 0x158)) {
                                  *(undefined4 *)(iVar7 + 0x158) = 0;
                                }
                                if (local_58 == *(int **)(iVar7 + 0x160)) {
                                  *(undefined4 *)(iVar7 + 0x160) = 0;
                                  piVar1 = *(int **)(iVar7 + 0x164);
                                }
                                else {
                                  piVar1 = *(int **)(iVar7 + 0x164);
                                }
                                if (local_58 == piVar1) {
                                  *(undefined4 *)(iVar7 + 0x164) = 0;
                                }
                              }
                              FUN_0061adc8();
                              if ((void *)local_58[10] != (void *)0x0) {
                                free((void *)local_58[10]);
                              }
                              FUN_00662b6c();
                              if (local_58[2] != 0) {
                                FUN_01980b9c();
                              }
                              local_58[2] = 0;
                              local_58[4] = 0;
                              local_58[3] = 0;
                              FUN_01980758();
                              if (*(char *)(local_5c[6] + 0x1ff) != '\0') {
                                FUN_006171bc();
                              }
                              goto LAB_0061b8bc;
                            }
LAB_0061b7a2:
                            local_64 = local_64 + 1;
                            if (local_64 < iVar8) goto code_r0x0061b7ae;
                            iVar7 = local_68[3];
                          }
                          local_6c = local_6c + 1;
                          if (iVar7 <= local_6c) goto LAB_0061bb4e;
                          local_60 = *(int **)(local_68[2] + local_6c * 4);
                          if (param_2 == *local_60) goto LAB_0061b9f9;
                        } while( true );
                      }
                      local_6c = 0;
LAB_0061b9f9:
                      iVar8 = local_68[3];
                      if (local_6c < iVar8 + -1) {
                        iVar6 = local_68[2];
                        do {
                          *(undefined4 *)(iVar6 + local_6c * 4) =
                               *(undefined4 *)(iVar6 + 4 + local_6c * 4);
                          local_6c = local_6c + 1;
                        } while (local_6c < iVar8 + -1);
                      }
                      local_68[3] = iVar7 + -1;
                      *(undefined1 *)(local_68[6] + 0x194) = 1;
                      iVar7 = local_60[6];
                      if (iVar7 != 0) {
                        if (local_60 == *(int **)(iVar7 + 0x158)) {
                          *(undefined4 *)(iVar7 + 0x158) = 0;
                        }
                        if (local_60 == *(int **)(iVar7 + 0x160)) {
                          *(undefined4 *)(iVar7 + 0x160) = 0;
                        }
                        if (local_60 == *(int **)(iVar7 + 0x164)) {
                          *(undefined4 *)(iVar7 + 0x164) = 0;
                        }
                      }
                      FUN_0061adc8();
                      if ((void *)local_60[10] != (void *)0x0) {
                        free((void *)local_60[10]);
                      }
                      FUN_00662b6c();
                      if (local_60[2] != 0) {
                        FUN_01980b9c();
                      }
                      local_60[2] = 0;
                      local_60[4] = 0;
                      local_60[3] = 0;
                      FUN_01980758();
                      if (*(char *)(local_68[6] + 0x1ff) != '\0') {
                        FUN_006171bc();
                      }
                      FUN_019fc838();
                      goto LAB_0061b782;
                    }
LAB_0061bb4e:
                    local_84 = local_84 + 1;
                    iVar7 = piVar5[3];
                    if (iVar7 <= local_84) goto LAB_0061bbae;
                    local_68 = *(int **)(piVar5[2] + local_84 * 4);
                    if (param_2 == *local_68) goto LAB_0061bbc0;
                  } while( true );
                }
                local_84 = 0;
LAB_0061bbc0:
                iVar6 = piVar5[3];
                iVar8 = local_84 * 4;
                for (; iVar8 = iVar8 + 4, local_84 < iVar6 + -1; local_84 = local_84 + 1) {
                  *(undefined4 *)(piVar5[2] + -4 + iVar8) = *(undefined4 *)(piVar5[2] + iVar8);
                }
                piVar5[3] = iVar7 + -1;
                *(undefined1 *)(piVar5[6] + 0x194) = 1;
                iVar7 = local_68[6];
                if (iVar7 != 0) {
                  if (local_68 == *(int **)(iVar7 + 0x158)) {
                    *(undefined4 *)(iVar7 + 0x158) = 0;
                  }
                  if (local_68 == *(int **)(iVar7 + 0x160)) {
                    *(undefined4 *)(iVar7 + 0x160) = 0;
                  }
                  if (local_68 == *(int **)(iVar7 + 0x164)) {
                    *(undefined4 *)(iVar7 + 0x164) = 0;
                  }
                }
                FUN_0061adc8();
                if ((void *)local_68[10] != (void *)0x0) {
                  free((void *)local_68[10]);
                }
                FUN_00662b6c();
                if (local_68[2] != 0) {
                  FUN_01980b9c();
                }
                local_68[2] = 0;
                local_68[4] = 0;
                local_68[3] = 0;
                FUN_01980758();
                if (*(char *)(piVar5[6] + 0x1ff) != '\0') {
                  FUN_006171bc();
                }
                FUN_019fc838();
                goto LAB_0061b782;
              }
LAB_0061bbae:
            }
          }
        }
      }
    }
    param_2 = 0;
  }
LAB_0061b782:
  FUN_0198a028();
  return param_2;
code_r0x0061b7ae:
  local_5c = *(int **)(local_60[2] + local_64 * 4);
  if (param_2 == *local_5c) goto LAB_0061b7ca;
  goto LAB_0061b71a;
}


