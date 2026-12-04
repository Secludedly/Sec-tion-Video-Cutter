/* FUN_00468130 @ 00468130  depth=1 */

void FUN_00468130(int param_1)

{
  int iVar1;
  void *pvVar2;
  void *_Memory;
  void *_Memory_00;
  void *_Memory_01;
  void *_Memory_02;
  void *_Memory_03;
  int iVar3;
  void *_Memory_04;
  void *_Memory_05;
  void *_Memory_06;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  iVar3 = *(int *)(param_1 + 0x70);
  if ((iVar3 != 0) && (pvVar2 = *(void **)(iVar3 + 0x58), pvVar2 != (void *)0x0)) {
    _Memory = *(void **)((int)pvVar2 + 0x34);
    if (_Memory == (void *)0x0) {
      iVar4 = *(int *)((int)pvVar2 + 0x30) + -1;
      *(int *)((int)pvVar2 + 0x30) = iVar4;
      if (iVar4 == 0) {
        if (*(void **)((int)pvVar2 + 0x28) != (void *)0x0) {
          free(*(void **)((int)pvVar2 + 0x28));
        }
        goto LAB_00468274;
      }
    }
    else {
      _Memory_03 = *(void **)((int)_Memory + 0x34);
      if (_Memory_03 == (void *)0x0) {
        iVar4 = *(int *)((int)_Memory + 0x30) + -1;
        *(int *)((int)_Memory + 0x30) = iVar4;
        if (iVar4 != 0) goto LAB_00468274;
        _Memory_03 = *(void **)((int)_Memory + 0x28);
        if (_Memory_03 != (void *)0x0) goto LAB_0046823d;
      }
      else {
        _Memory_00 = *(void **)((int)_Memory_03 + 0x34);
        if (_Memory_00 == (void *)0x0) {
          iVar4 = *(int *)((int)_Memory_03 + 0x30) + -1;
          *(int *)((int)_Memory_03 + 0x30) = iVar4;
          if (iVar4 != 0) goto LAB_0046824b;
          if (*(void **)((int)_Memory_03 + 0x28) != (void *)0x0) {
            free(*(void **)((int)_Memory_03 + 0x28));
          }
        }
        else {
          _Memory_04 = *(void **)((int)_Memory_00 + 0x34);
          if (_Memory_04 == (void *)0x0) {
            iVar4 = *(int *)((int)_Memory_00 + 0x30) + -1;
            *(int *)((int)_Memory_00 + 0x30) = iVar4;
            if (iVar4 != 0) goto LAB_0046823d;
            _Memory_04 = *(void **)((int)_Memory_00 + 0x28);
            if (_Memory_04 != (void *)0x0) goto LAB_004682f9;
          }
          else {
            _Memory_01 = *(void **)((int)_Memory_04 + 0x34);
            if (_Memory_01 == (void *)0x0) {
              iVar4 = *(int *)((int)_Memory_04 + 0x30) + -1;
              *(int *)((int)_Memory_04 + 0x30) = iVar4;
              if (iVar4 == 0) {
                if (*(void **)((int)_Memory_04 + 0x28) != (void *)0x0) {
                  free(*(void **)((int)_Memory_04 + 0x28));
                }
LAB_004682f9:
                free(_Memory_04);
              }
            }
            else {
              _Memory_05 = *(void **)((int)_Memory_01 + 0x34);
              if (_Memory_05 == (void *)0x0) {
                iVar4 = *(int *)((int)_Memory_01 + 0x30) + -1;
                *(int *)((int)_Memory_01 + 0x30) = iVar4;
                if (iVar4 == 0) {
                  _Memory_05 = *(void **)((int)_Memory_01 + 0x28);
                  if (_Memory_05 != (void *)0x0) goto LAB_00468386;
                  goto LAB_00468207;
                }
              }
              else {
                _Memory_02 = *(void **)((int)_Memory_05 + 0x34);
                if (_Memory_02 == (void *)0x0) {
                  iVar4 = *(int *)((int)_Memory_05 + 0x30) + -1;
                  *(int *)((int)_Memory_05 + 0x30) = iVar4;
                  if (iVar4 == 0) {
                    if (*(void **)((int)_Memory_05 + 0x28) != (void *)0x0) {
                      free(*(void **)((int)_Memory_05 + 0x28));
                    }
LAB_00468386:
                    free(_Memory_05);
                  }
                }
                else {
                  _Memory_06 = *(void **)((int)_Memory_02 + 0x34);
                  if (_Memory_06 == (void *)0x0) {
                    iVar4 = *(int *)((int)_Memory_02 + 0x30) + -1;
                    *(int *)((int)_Memory_02 + 0x30) = iVar4;
                    if (iVar4 == 0) {
                      _Memory_06 = *(void **)((int)_Memory_02 + 0x28);
                      if (_Memory_06 != (void *)0x0) goto LAB_00468409;
                      goto LAB_004681e5;
                    }
                  }
                  else {
                    if (*(int *)((int)_Memory_06 + 0x34) == 0) {
                      iVar4 = *(int *)((int)_Memory_06 + 0x30) + -1;
                      *(int *)((int)_Memory_06 + 0x30) = iVar4;
                      if (iVar4 == 0) {
                        if (*(void **)((int)_Memory_06 + 0x28) != (void *)0x0) {
                          free(*(void **)((int)_Memory_06 + 0x28));
                        }
LAB_00468409:
                        free(_Memory_06);
                      }
                    }
                    else {
                      FUN_00465fb4();
                      free(_Memory_06);
                    }
LAB_004681e5:
                    free(_Memory_02);
                  }
                  free(_Memory_05);
                }
LAB_00468207:
                free(_Memory_01);
              }
              free(_Memory_04);
            }
          }
          free(_Memory_00);
        }
LAB_0046823d:
        free(_Memory_03);
      }
LAB_0046824b:
      free(_Memory);
LAB_00468274:
      free(pvVar2);
    }
    *(undefined4 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
  }
  if (iVar1 == 0) {
    return;
  }
  pvVar2 = *(void **)(iVar1 + 0x58);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)pvVar2 + 0x34) == 0) {
    iVar3 = *(int *)((int)pvVar2 + 0x30) + -1;
    *(int *)((int)pvVar2 + 0x30) = iVar3;
    if (iVar3 != 0) goto LAB_004682a9;
    if (*(void **)((int)pvVar2 + 0x28) != (void *)0x0) {
      free(*(void **)((int)pvVar2 + 0x28));
    }
  }
  else {
    FUN_00465fb4();
  }
  free(pvVar2);
LAB_004682a9:
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  return;
}


