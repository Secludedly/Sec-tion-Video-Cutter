/* FUN_004d81d0 @ 004d81d0  depth=2 */

void FUN_004d81d0(void)

{
  void *_Memory;
  void *_Memory_00;
  void *_Memory_01;
  void *_Memory_02;
  void *_Memory_03;
  void *in_EAX;
  void *_Memory_04;
  void *_Memory_05;
  int iVar1;
  void *_Memory_06;
  
  _Memory = *(void **)((int)in_EAX + 0x34);
  if (_Memory == (void *)0x0) {
    iVar1 = *(int *)((int)in_EAX + 0x30) + -1;
    *(int *)((int)in_EAX + 0x30) = iVar1;
    if (iVar1 != 0) {
      return;
    }
    if (*(void **)((int)in_EAX + 0x28) != (void *)0x0) {
      free(*(void **)((int)in_EAX + 0x28));
    }
    goto LAB_004d82c1;
  }
  _Memory_00 = *(void **)((int)_Memory + 0x34);
  if (_Memory_00 == (void *)0x0) {
    iVar1 = *(int *)((int)_Memory + 0x30) + -1;
    *(int *)((int)_Memory + 0x30) = iVar1;
    if (iVar1 != 0) goto LAB_004d82c1;
    if (*(void **)((int)_Memory + 0x28) != (void *)0x0) {
      free(*(void **)((int)_Memory + 0x28));
    }
LAB_004d82ee:
    free(_Memory);
    goto LAB_004d82c1;
  }
  _Memory_01 = *(void **)((int)_Memory_00 + 0x34);
  if (_Memory_01 == (void *)0x0) {
    iVar1 = *(int *)((int)_Memory_00 + 0x30) + -1;
    *(int *)((int)_Memory_00 + 0x30) = iVar1;
    if (iVar1 != 0) goto LAB_004d82ee;
    if (*(void **)((int)_Memory_00 + 0x28) != (void *)0x0) {
      free(*(void **)((int)_Memory_00 + 0x28));
    }
  }
  else {
    _Memory_04 = *(void **)((int)_Memory_01 + 0x34);
    if (_Memory_04 == (void *)0x0) {
      iVar1 = *(int *)((int)_Memory_01 + 0x30) + -1;
      *(int *)((int)_Memory_01 + 0x30) = iVar1;
      if (iVar1 != 0) goto LAB_004d82b1;
      _Memory_04 = *(void **)((int)_Memory_01 + 0x28);
      if (_Memory_04 != (void *)0x0) goto LAB_004d829b;
    }
    else {
      _Memory_02 = *(void **)((int)_Memory_04 + 0x34);
      if (_Memory_02 == (void *)0x0) {
        iVar1 = *(int *)((int)_Memory_04 + 0x30) + -1;
        *(int *)((int)_Memory_04 + 0x30) = iVar1;
        if (iVar1 != 0) goto LAB_004d82a9;
        if (*(void **)((int)_Memory_04 + 0x28) != (void *)0x0) {
          free(*(void **)((int)_Memory_04 + 0x28));
        }
      }
      else {
        _Memory_05 = *(void **)((int)_Memory_02 + 0x34);
        if (_Memory_05 == (void *)0x0) {
          iVar1 = *(int *)((int)_Memory_02 + 0x30) + -1;
          *(int *)((int)_Memory_02 + 0x30) = iVar1;
          if (iVar1 != 0) goto LAB_004d829b;
          _Memory_05 = *(void **)((int)_Memory_02 + 0x28);
          if (_Memory_05 != (void *)0x0) goto LAB_004d83a1;
        }
        else {
          _Memory_03 = *(void **)((int)_Memory_05 + 0x34);
          if (_Memory_03 == (void *)0x0) {
            iVar1 = *(int *)((int)_Memory_05 + 0x30) + -1;
            *(int *)((int)_Memory_05 + 0x30) = iVar1;
            if (iVar1 == 0) {
              if (*(void **)((int)_Memory_05 + 0x28) != (void *)0x0) {
                free(*(void **)((int)_Memory_05 + 0x28));
              }
LAB_004d83a1:
              free(_Memory_05);
            }
          }
          else {
            _Memory_06 = *(void **)((int)_Memory_03 + 0x34);
            if (_Memory_06 == (void *)0x0) {
              iVar1 = *(int *)((int)_Memory_03 + 0x30) + -1;
              *(int *)((int)_Memory_03 + 0x30) = iVar1;
              if (iVar1 == 0) {
                _Memory_06 = *(void **)((int)_Memory_03 + 0x28);
                if (_Memory_06 != (void *)0x0) goto LAB_004d83db;
                goto LAB_004d8265;
              }
            }
            else {
              if (*(int *)((int)_Memory_06 + 0x34) == 0) {
                iVar1 = *(int *)((int)_Memory_06 + 0x30) + -1;
                *(int *)((int)_Memory_06 + 0x30) = iVar1;
                if (iVar1 == 0) {
                  if (*(void **)((int)_Memory_06 + 0x28) != (void *)0x0) {
                    free(*(void **)((int)_Memory_06 + 0x28));
                  }
LAB_004d83db:
                  free(_Memory_06);
                }
              }
              else {
                FUN_004d81d0();
                free(_Memory_06);
              }
LAB_004d8265:
              free(_Memory_03);
            }
            free(_Memory_05);
          }
        }
        free(_Memory_02);
      }
LAB_004d829b:
      free(_Memory_04);
    }
LAB_004d82a9:
    free(_Memory_01);
  }
LAB_004d82b1:
  free(_Memory_00);
  free(_Memory);
LAB_004d82c1:
  free(in_EAX);
  return;
}


