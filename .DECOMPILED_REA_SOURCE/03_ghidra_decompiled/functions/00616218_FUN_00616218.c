/* FUN_00616218 @ 00616218  depth=1 */

void FUN_00616218(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  size_t _NumOfElements;
  int iVar11;
  int iVar12;
  code *pcVar13;
  int local_54;
  int local_50;
  int local_48;
  int local_40;
  int local_38;
  int local_30;
  int local_24;
  
  sVar10 = *(size_t *)(param_1 + 0xc);
  if (sVar10 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    iVar2 = *(int *)(*(int *)(*piVar1 + 0x18) + 0x1ac);
    if (iVar2 == 2) {
      qsort(piVar1,sVar10,4,FUN_006159b8);
    }
    else if (iVar2 == 3) {
      qsort(piVar1,sVar10,4,FUN_00615990);
    }
  }
  local_30 = 0;
  do {
    if (*(int *)(param_1 + 0xc) <= local_30) {
      return;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 8) + local_30 * 4);
    sVar10 = *(size_t *)(iVar2 + 0xc);
    if (sVar10 != 0) {
      piVar1 = *(int **)(iVar2 + 8);
      iVar3 = *(int *)(*(int *)(*piVar1 + 0x18) + 0x1ac);
      if (iVar3 == 2) {
        qsort(piVar1,sVar10,4,FUN_006159b8);
      }
      else if (iVar3 == 3) {
        qsort(piVar1,sVar10,4,FUN_00615990);
      }
    }
    for (local_38 = 0; local_38 < *(int *)(iVar2 + 0xc); local_38 = local_38 + 1) {
      iVar3 = *(int *)(*(int *)(iVar2 + 8) + local_38 * 4);
      sVar10 = *(size_t *)(iVar3 + 0xc);
      if (sVar10 != 0) {
        piVar1 = *(int **)(iVar3 + 8);
        iVar4 = *(int *)(*(int *)(*piVar1 + 0x18) + 0x1ac);
        if (iVar4 == 2) {
          qsort(piVar1,sVar10,4,FUN_006159b8);
        }
        else if (iVar4 == 3) {
          qsort(piVar1,sVar10,4,FUN_00615990);
        }
      }
      for (local_40 = 0; local_40 < *(int *)(iVar3 + 0xc); local_40 = local_40 + 1) {
        iVar4 = *(int *)(*(int *)(iVar3 + 8) + local_40 * 4);
        sVar10 = *(size_t *)(iVar4 + 0xc);
        if (sVar10 != 0) {
          piVar1 = *(int **)(iVar4 + 8);
          iVar5 = *(int *)(*(int *)(*piVar1 + 0x18) + 0x1ac);
          if (iVar5 == 2) {
            qsort(piVar1,sVar10,4,FUN_006159b8);
          }
          else if (iVar5 == 3) {
            qsort(piVar1,sVar10,4,FUN_00615990);
          }
        }
        for (local_48 = 0; local_48 < *(int *)(iVar4 + 0xc); local_48 = local_48 + 1) {
          iVar5 = *(int *)(*(int *)(iVar4 + 8) + local_48 * 4);
          sVar10 = *(size_t *)(iVar5 + 0xc);
          if (sVar10 != 0) {
            piVar1 = *(int **)(iVar5 + 8);
            iVar6 = *(int *)(*(int *)(*piVar1 + 0x18) + 0x1ac);
            if (iVar6 == 2) {
              qsort(piVar1,sVar10,4,FUN_006159b8);
            }
            else if (iVar6 == 3) {
              qsort(piVar1,sVar10,4,FUN_00615990);
            }
          }
          for (local_50 = 0; local_50 < *(int *)(iVar5 + 0xc); local_50 = local_50 + 1) {
            iVar6 = *(int *)(*(int *)(iVar5 + 8) + local_50 * 4);
            sVar10 = *(size_t *)(iVar6 + 0xc);
            if (sVar10 != 0) {
              piVar1 = *(int **)(iVar6 + 8);
              iVar7 = *(int *)(*(int *)(*piVar1 + 0x18) + 0x1ac);
              if (iVar7 == 2) {
                qsort(piVar1,sVar10,4,FUN_006159b8);
              }
              else if (iVar7 == 3) {
                qsort(piVar1,sVar10,4,FUN_00615990);
              }
              local_54 = 0;
              if (0 < *(int *)(iVar6 + 0xc)) {
                do {
                  iVar7 = *(int *)(*(int *)(iVar6 + 8) + local_54 * 4);
                  sVar10 = *(size_t *)(iVar7 + 0xc);
                  if (sVar10 != 0) {
                    piVar1 = *(int **)(iVar7 + 8);
                    iVar8 = *(int *)(*(int *)(*piVar1 + 0x18) + 0x1ac);
                    if (iVar8 == 2) {
                      qsort(piVar1,sVar10,4,FUN_006159b8);
                      sVar10 = *(size_t *)(iVar7 + 0xc);
                    }
                    else if (iVar8 == 3) {
                      qsort(piVar1,sVar10,4,FUN_00615990);
                      sVar10 = *(size_t *)(iVar7 + 0xc);
                    }
                    local_24 = 0;
                    if (0 < (int)sVar10) {
                      do {
                        iVar8 = *(int *)(*(int *)(iVar7 + 8) + local_24 * 4);
                        _NumOfElements = *(size_t *)(iVar8 + 0xc);
                        if (_NumOfElements != 0) {
                          iVar12 = *(int *)(*(int *)(**(int **)(iVar8 + 8) + 0x18) + 0x1ac);
                          if (iVar12 == 2) {
                            pcVar13 = FUN_006159b8;
LAB_006165b7:
                            qsort(*(int **)(iVar8 + 8),_NumOfElements,4,pcVar13);
                            _NumOfElements = *(size_t *)(iVar8 + 0xc);
                          }
                          else if (iVar12 == 3) {
                            pcVar13 = FUN_00615990;
                            goto LAB_006165b7;
                          }
                          if ((int)_NumOfElements < 1) {
                            sVar10 = *(size_t *)(iVar7 + 0xc);
                          }
                          else {
                            iVar12 = 0;
                            do {
                              iVar9 = *(int *)(*(int *)(iVar8 + 8) + iVar12 * 4);
                              sVar10 = *(size_t *)(iVar9 + 0xc);
                              if (sVar10 != 0) {
                                iVar11 = *(int *)(*(int *)(**(int **)(iVar9 + 8) + 0x18) + 0x1ac);
                                if (iVar11 == 2) {
                                  pcVar13 = FUN_006159b8;
LAB_0061658c:
                                  qsort(*(int **)(iVar9 + 8),sVar10,4,pcVar13);
                                  sVar10 = *(size_t *)(iVar9 + 0xc);
                                }
                                else if (iVar11 == 3) {
                                  pcVar13 = FUN_00615990;
                                  goto LAB_0061658c;
                                }
                                if (0 < (int)sVar10) {
                                  iVar11 = 0;
                                  do {
                                    FUN_00616218(*(undefined4 *)(*(int *)(iVar9 + 8) + iVar11 * 4));
                                    iVar11 = iVar11 + 1;
                                  } while (iVar11 < *(int *)(iVar9 + 0xc));
                                }
                                _NumOfElements = *(size_t *)(iVar8 + 0xc);
                              }
                              iVar12 = iVar12 + 1;
                            } while (iVar12 < (int)_NumOfElements);
                            sVar10 = *(size_t *)(iVar7 + 0xc);
                          }
                        }
                        local_24 = local_24 + 1;
                      } while (local_24 < (int)sVar10);
                    }
                  }
                  local_54 = local_54 + 1;
                } while (local_54 < *(int *)(iVar6 + 0xc));
              }
            }
          }
        }
      }
    }
    local_30 = local_30 + 1;
  } while( true );
}


