/* FUN_004cf158 @ 004cf158  depth=1 */

void FUN_004cf158(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  int iVar12;
  int iVar13;
  
  iVar12 = *(int *)(*(int *)(param_1 + 0x70) + 0x68);
  iVar1 = *(int *)(*(int *)(param_1 + 0x74) + 0x50);
  iVar2 = *(int *)(param_1 + 0xc8c);
  if (*(int *)(*(int *)(param_1 + 0x6c) + 0x68) != 0) {
    pvVar3 = *(void **)(iVar2 + 0x2000c);
    if (pvVar3 != (void *)0x0) {
      pvVar8 = *(void **)((int)pvVar3 + 0x34);
      if (pvVar8 == (void *)0x0) {
        iVar13 = *(int *)((int)pvVar3 + 0x30) + -1;
        *(int *)((int)pvVar3 + 0x30) = iVar13;
        if (iVar13 == 0) {
          pvVar8 = *(void **)((int)pvVar3 + 0x28);
          if (pvVar8 != (void *)0x0) goto LAB_004cf642;
          goto LAB_004cf2a8;
        }
      }
      else {
        pvVar7 = *(void **)((int)pvVar8 + 0x34);
        if (pvVar7 == (void *)0x0) {
          iVar13 = *(int *)((int)pvVar8 + 0x30) + -1;
          *(int *)((int)pvVar8 + 0x30) = iVar13;
          if (iVar13 == 0) {
            if (*(void **)((int)pvVar8 + 0x28) != (void *)0x0) {
              free(*(void **)((int)pvVar8 + 0x28));
            }
LAB_004cf642:
            free(pvVar8);
          }
        }
        else {
          pvVar4 = *(void **)((int)pvVar7 + 0x34);
          if (pvVar4 == (void *)0x0) {
            iVar13 = *(int *)((int)pvVar7 + 0x30) + -1;
            *(int *)((int)pvVar7 + 0x30) = iVar13;
            if (iVar13 == 0) {
              if (*(void **)((int)pvVar7 + 0x28) != (void *)0x0) {
                free(*(void **)((int)pvVar7 + 0x28));
              }
              free(pvVar7);
            }
          }
          else {
            pvVar10 = *(void **)((int)pvVar4 + 0x34);
            if (pvVar10 == (void *)0x0) {
              iVar13 = *(int *)((int)pvVar4 + 0x30) + -1;
              *(int *)((int)pvVar4 + 0x30) = iVar13;
              if (iVar13 == 0) {
                pvVar10 = *(void **)((int)pvVar4 + 0x28);
                if (pvVar10 != (void *)0x0) goto LAB_004cf7c5;
                goto LAB_004cf272;
              }
            }
            else {
              pvVar5 = *(void **)((int)pvVar10 + 0x34);
              if (pvVar5 == (void *)0x0) {
                iVar13 = *(int *)((int)pvVar10 + 0x30) + -1;
                *(int *)((int)pvVar10 + 0x30) = iVar13;
                if (iVar13 == 0) {
                  if (*(void **)((int)pvVar10 + 0x28) != (void *)0x0) {
                    free(*(void **)((int)pvVar10 + 0x28));
                  }
LAB_004cf7c5:
                  free(pvVar10);
                }
              }
              else {
                pvVar9 = *(void **)((int)pvVar5 + 0x34);
                if (pvVar9 == (void *)0x0) {
                  iVar13 = *(int *)((int)pvVar5 + 0x30) + -1;
                  *(int *)((int)pvVar5 + 0x30) = iVar13;
                  if (iVar13 == 0) {
                    pvVar9 = *(void **)((int)pvVar5 + 0x28);
                    if (pvVar9 != (void *)0x0) goto LAB_004cf735;
                    goto LAB_004cf250;
                  }
                }
                else {
                  pvVar6 = *(void **)((int)pvVar9 + 0x34);
                  if (pvVar6 == (void *)0x0) {
                    iVar13 = *(int *)((int)pvVar9 + 0x30) + -1;
                    *(int *)((int)pvVar9 + 0x30) = iVar13;
                    if (iVar13 == 0) {
                      if (*(void **)((int)pvVar9 + 0x28) != (void *)0x0) {
                        free(*(void **)((int)pvVar9 + 0x28));
                      }
LAB_004cf735:
                      free(pvVar9);
                    }
                  }
                  else {
                    pvVar11 = *(void **)((int)pvVar6 + 0x34);
                    if (pvVar11 == (void *)0x0) {
                      iVar13 = *(int *)((int)pvVar6 + 0x30) + -1;
                      *(int *)((int)pvVar6 + 0x30) = iVar13;
                      if (iVar13 == 0) {
                        pvVar11 = *(void **)((int)pvVar6 + 0x28);
                        if (pvVar11 != (void *)0x0) goto LAB_004cf975;
                        goto LAB_004cf22e;
                      }
                    }
                    else {
                      if (*(int *)((int)pvVar11 + 0x34) == 0) {
                        iVar13 = *(int *)((int)pvVar11 + 0x30) + -1;
                        *(int *)((int)pvVar11 + 0x30) = iVar13;
                        if (iVar13 == 0) {
                          if (*(void **)((int)pvVar11 + 0x28) != (void *)0x0) {
                            free(*(void **)((int)pvVar11 + 0x28));
                          }
LAB_004cf975:
                          free(pvVar11);
                        }
                      }
                      else {
                        FUN_004bf214();
                        free(pvVar11);
                      }
LAB_004cf22e:
                      free(pvVar6);
                    }
                    free(pvVar9);
                  }
LAB_004cf250:
                  free(pvVar5);
                }
                free(pvVar10);
              }
LAB_004cf272:
              free(pvVar4);
            }
            free(pvVar7);
          }
          free(pvVar8);
        }
LAB_004cf2a8:
        free(pvVar3);
      }
      *(undefined4 *)(iVar2 + 0x2000c) = 0;
    }
    *(undefined4 *)(iVar2 + 0x20010) = 0;
  }
  if (iVar12 != 0) {
    pvVar3 = *(void **)(iVar2 + 0x2001c);
    if (pvVar3 != (void *)0x0) {
      pvVar8 = *(void **)((int)pvVar3 + 0x34);
      if (pvVar8 == (void *)0x0) {
        iVar12 = *(int *)((int)pvVar3 + 0x30) + -1;
        *(int *)((int)pvVar3 + 0x30) = iVar12;
        if (iVar12 == 0) {
          if (*(void **)((int)pvVar3 + 0x28) != (void *)0x0) {
            free(*(void **)((int)pvVar3 + 0x28));
          }
          goto LAB_004cf3d8;
        }
      }
      else {
        pvVar7 = *(void **)((int)pvVar8 + 0x34);
        if (pvVar7 == (void *)0x0) {
          iVar12 = *(int *)((int)pvVar8 + 0x30) + -1;
          *(int *)((int)pvVar8 + 0x30) = iVar12;
          if (iVar12 != 0) goto LAB_004cf3d8;
          if (*(void **)((int)pvVar8 + 0x28) != (void *)0x0) {
            free(*(void **)((int)pvVar8 + 0x28));
          }
        }
        else {
          pvVar4 = *(void **)((int)pvVar7 + 0x34);
          if (pvVar4 == (void *)0x0) {
            iVar12 = *(int *)((int)pvVar7 + 0x30) + -1;
            *(int *)((int)pvVar7 + 0x30) = iVar12;
            if (iVar12 != 0) goto LAB_004cf3d0;
            if (*(void **)((int)pvVar7 + 0x28) != (void *)0x0) {
              free(*(void **)((int)pvVar7 + 0x28));
            }
          }
          else {
            pvVar10 = *(void **)((int)pvVar4 + 0x34);
            if (pvVar10 == (void *)0x0) {
              iVar12 = *(int *)((int)pvVar4 + 0x30) + -1;
              *(int *)((int)pvVar4 + 0x30) = iVar12;
              if (iVar12 != 0) goto LAB_004cf3bf;
              pvVar10 = *(void **)((int)pvVar4 + 0x28);
              if (pvVar10 != (void *)0x0) goto LAB_004cf7f5;
            }
            else {
              pvVar5 = *(void **)((int)pvVar10 + 0x34);
              if (pvVar5 == (void *)0x0) {
                iVar12 = *(int *)((int)pvVar10 + 0x30) + -1;
                *(int *)((int)pvVar10 + 0x30) = iVar12;
                if (iVar12 == 0) {
                  if (*(void **)((int)pvVar10 + 0x28) != (void *)0x0) {
                    free(*(void **)((int)pvVar10 + 0x28));
                  }
LAB_004cf7f5:
                  free(pvVar10);
                }
              }
              else {
                pvVar9 = *(void **)((int)pvVar5 + 0x34);
                if (pvVar9 == (void *)0x0) {
                  iVar12 = *(int *)((int)pvVar5 + 0x30) + -1;
                  *(int *)((int)pvVar5 + 0x30) = iVar12;
                  if (iVar12 == 0) {
                    pvVar9 = *(void **)((int)pvVar5 + 0x28);
                    if (pvVar9 != (void *)0x0) goto LAB_004cf765;
                    goto LAB_004cf38c;
                  }
                }
                else {
                  pvVar6 = *(void **)((int)pvVar9 + 0x34);
                  if (pvVar6 == (void *)0x0) {
                    iVar12 = *(int *)((int)pvVar9 + 0x30) + -1;
                    *(int *)((int)pvVar9 + 0x30) = iVar12;
                    if (iVar12 == 0) {
                      if (*(void **)((int)pvVar9 + 0x28) != (void *)0x0) {
                        free(*(void **)((int)pvVar9 + 0x28));
                      }
LAB_004cf765:
                      free(pvVar9);
                    }
                  }
                  else {
                    pvVar11 = *(void **)((int)pvVar6 + 0x34);
                    if (pvVar11 == (void *)0x0) {
                      iVar12 = *(int *)((int)pvVar6 + 0x30) + -1;
                      *(int *)((int)pvVar6 + 0x30) = iVar12;
                      if (iVar12 == 0) {
                        pvVar11 = *(void **)((int)pvVar6 + 0x28);
                        if (pvVar11 != (void *)0x0) goto LAB_004cf9a5;
                        goto LAB_004cf36a;
                      }
                    }
                    else {
                      if (*(int *)((int)pvVar11 + 0x34) == 0) {
                        iVar12 = *(int *)((int)pvVar11 + 0x30) + -1;
                        *(int *)((int)pvVar11 + 0x30) = iVar12;
                        if (iVar12 == 0) {
                          if (*(void **)((int)pvVar11 + 0x28) != (void *)0x0) {
                            free(*(void **)((int)pvVar11 + 0x28));
                          }
LAB_004cf9a5:
                          free(pvVar11);
                        }
                      }
                      else {
                        FUN_004bf214();
                        free(pvVar11);
                      }
LAB_004cf36a:
                      free(pvVar6);
                    }
                    free(pvVar9);
                  }
LAB_004cf38c:
                  free(pvVar5);
                }
                free(pvVar10);
              }
            }
            free(pvVar4);
          }
LAB_004cf3bf:
          free(pvVar7);
        }
LAB_004cf3d0:
        free(pvVar8);
LAB_004cf3d8:
        free(pvVar3);
      }
      *(undefined4 *)(iVar2 + 0x2001c) = 0;
    }
    *(undefined4 *)(iVar2 + 0x20020) = 0;
  }
  if (iVar1 < 1) goto LAB_004cf527;
  pvVar3 = *(void **)(iVar2 + 0x2002c);
  if (pvVar3 != (void *)0x0) {
    pvVar8 = *(void **)((int)pvVar3 + 0x34);
    if (pvVar8 == (void *)0x0) {
      iVar12 = *(int *)((int)pvVar3 + 0x30) + -1;
      *(int *)((int)pvVar3 + 0x30) = iVar12;
      if (iVar12 == 0) {
        if (*(void **)((int)pvVar3 + 0x28) != (void *)0x0) {
          free(*(void **)((int)pvVar3 + 0x28));
        }
        goto LAB_004cf50b;
      }
    }
    else {
      pvVar7 = *(void **)((int)pvVar8 + 0x34);
      if (pvVar7 == (void *)0x0) {
        iVar12 = *(int *)((int)pvVar8 + 0x30) + -1;
        *(int *)((int)pvVar8 + 0x30) = iVar12;
        if (iVar12 != 0) goto LAB_004cf50b;
        pvVar7 = *(void **)((int)pvVar8 + 0x28);
        if (pvVar7 != (void *)0x0) goto LAB_004cf4f5;
      }
      else {
        pvVar4 = *(void **)((int)pvVar7 + 0x34);
        if (pvVar4 == (void *)0x0) {
          iVar12 = *(int *)((int)pvVar7 + 0x30) + -1;
          *(int *)((int)pvVar7 + 0x30) = iVar12;
          if (iVar12 != 0) goto LAB_004cf503;
          if (*(void **)((int)pvVar7 + 0x28) != (void *)0x0) {
            free(*(void **)((int)pvVar7 + 0x28));
          }
        }
        else {
          pvVar10 = *(void **)((int)pvVar4 + 0x34);
          if (pvVar10 == (void *)0x0) {
            iVar12 = *(int *)((int)pvVar4 + 0x30) + -1;
            *(int *)((int)pvVar4 + 0x30) = iVar12;
            if (iVar12 != 0) goto LAB_004cf4f5;
            pvVar10 = *(void **)((int)pvVar4 + 0x28);
            if (pvVar10 != (void *)0x0) goto LAB_004cf795;
          }
          else {
            pvVar5 = *(void **)((int)pvVar10 + 0x34);
            if (pvVar5 == (void *)0x0) {
              iVar12 = *(int *)((int)pvVar10 + 0x30) + -1;
              *(int *)((int)pvVar10 + 0x30) = iVar12;
              if (iVar12 == 0) {
                if (*(void **)((int)pvVar10 + 0x28) != (void *)0x0) {
                  free(*(void **)((int)pvVar10 + 0x28));
                }
LAB_004cf795:
                free(pvVar10);
              }
            }
            else {
              pvVar9 = *(void **)((int)pvVar5 + 0x34);
              if (pvVar9 == (void *)0x0) {
                iVar12 = *(int *)((int)pvVar5 + 0x30) + -1;
                *(int *)((int)pvVar5 + 0x30) = iVar12;
                if (iVar12 == 0) {
                  pvVar9 = *(void **)((int)pvVar5 + 0x28);
                  if (pvVar9 != (void *)0x0) goto LAB_004cf705;
                  goto LAB_004cf4bf;
                }
              }
              else {
                pvVar6 = *(void **)((int)pvVar9 + 0x34);
                if (pvVar6 == (void *)0x0) {
                  iVar12 = *(int *)((int)pvVar9 + 0x30) + -1;
                  *(int *)((int)pvVar9 + 0x30) = iVar12;
                  if (iVar12 == 0) {
                    if (*(void **)((int)pvVar9 + 0x28) != (void *)0x0) {
                      free(*(void **)((int)pvVar9 + 0x28));
                    }
LAB_004cf705:
                    free(pvVar9);
                  }
                }
                else {
                  pvVar11 = *(void **)((int)pvVar6 + 0x34);
                  if (pvVar11 == (void *)0x0) {
                    iVar12 = *(int *)((int)pvVar6 + 0x30) + -1;
                    *(int *)((int)pvVar6 + 0x30) = iVar12;
                    if (iVar12 == 0) {
                      pvVar11 = *(void **)((int)pvVar6 + 0x28);
                      if (pvVar11 != (void *)0x0) goto LAB_004cf945;
                      goto LAB_004cf49d;
                    }
                  }
                  else {
                    if (*(int *)((int)pvVar11 + 0x34) == 0) {
                      iVar12 = *(int *)((int)pvVar11 + 0x30) + -1;
                      *(int *)((int)pvVar11 + 0x30) = iVar12;
                      if (iVar12 == 0) {
                        if (*(void **)((int)pvVar11 + 0x28) != (void *)0x0) {
                          free(*(void **)((int)pvVar11 + 0x28));
                        }
LAB_004cf945:
                        free(pvVar11);
                      }
                    }
                    else {
                      FUN_004bf214();
                      free(pvVar11);
                    }
LAB_004cf49d:
                    free(pvVar6);
                  }
                  free(pvVar9);
                }
LAB_004cf4bf:
                free(pvVar5);
              }
              free(pvVar10);
            }
          }
          free(pvVar4);
        }
LAB_004cf4f5:
        free(pvVar7);
      }
LAB_004cf503:
      free(pvVar8);
LAB_004cf50b:
      free(pvVar3);
    }
    *(undefined4 *)(iVar2 + 0x2002c) = 0;
  }
  *(undefined4 *)(iVar2 + 0x20030) = 0;
LAB_004cf527:
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xc3e00000;
  return;
}


