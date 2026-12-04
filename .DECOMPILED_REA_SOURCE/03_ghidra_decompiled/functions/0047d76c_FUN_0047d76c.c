/* FUN_0047d76c @ 0047d76c  depth=2 */

void FUN_0047d76c(void)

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
    goto LAB_0047d85d;
  }
  _Memory_00 = *(void **)((int)_Memory + 0x34);
  if (_Memory_00 == (void *)0x0) {
    iVar1 = *(int *)((int)_Memory + 0x30) + -1;
    *(int *)((int)_Memory + 0x30) = iVar1;
    if (iVar1 != 0) goto LAB_0047d85d;
    if (*(void **)((int)_Memory + 0x28) != (void *)0x0) {
      free(*(void **)((int)_Memory + 0x28));
    }
LAB_0047d88a:
    free(_Memory);
    goto LAB_0047d85d;
  }
  _Memory_01 = *(void **)((int)_Memory_00 + 0x34);
  if (_Memory_01 == (void *)0x0) {
    iVar1 = *(int *)((int)_Memory_00 + 0x30) + -1;
    *(int *)((int)_Memory_00 + 0x30) = iVar1;
    if (iVar1 != 0) goto LAB_0047d88a;
    if (*(void **)((int)_Memory_00 + 0x28) != (void *)0x0) {
      free(*(void **)((int)_Memory_00 + 0x28));
    }
  }
  else {
    _Memory_04 = *(void **)((int)_Memory_01 + 0x34);
    if (_Memory_04 == (void *)0x0) {
      iVar1 = *(int *)((int)_Memory_01 + 0x30) + -1;
      *(int *)((int)_Memory_01 + 0x30) = iVar1;
      if (iVar1 != 0) goto LAB_0047d84d;
      _Memory_04 = *(void **)((int)_Memory_01 + 0x28);
      if (_Memory_04 != (void *)0x0) goto LAB_0047d837;
    }
    else {
      _Memory_02 = *(void **)((int)_Memory_04 + 0x34);
      if (_Memory_02 == (void *)0x0) {
        iVar1 = *(int *)((int)_Memory_04 + 0x30) + -1;
        *(int *)((int)_Memory_04 + 0x30) = iVar1;
        if (iVar1 != 0) goto LAB_0047d845;
        if (*(void **)((int)_Memory_04 + 0x28) != (void *)0x0) {
          free(*(void **)((int)_Memory_04 + 0x28));
        }
      }
      else {
        _Memory_05 = *(void **)((int)_Memory_02 + 0x34);
        if (_Memory_05 == (void *)0x0) {
          iVar1 = *(int *)((int)_Memory_02 + 0x30) + -1;
          *(int *)((int)_Memory_02 + 0x30) = iVar1;
          if (iVar1 != 0) goto LAB_0047d837;
          _Memory_05 = *(void **)((int)_Memory_02 + 0x28);
          if (_Memory_05 != (void *)0x0) goto LAB_0047d93d;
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
LAB_0047d93d:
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
                if (_Memory_06 != (void *)0x0) goto LAB_0047d977;
                goto LAB_0047d801;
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
LAB_0047d977:
                  free(_Memory_06);
                }
              }
              else {
                FUN_0047d76c();
                free(_Memory_06);
              }
LAB_0047d801:
              free(_Memory_03);
            }
            free(_Memory_05);
          }
        }
        free(_Memory_02);
      }
LAB_0047d837:
      free(_Memory_04);
    }
LAB_0047d845:
    free(_Memory_01);
  }
LAB_0047d84d:
  free(_Memory_00);
  free(_Memory);
LAB_0047d85d:
  free(in_EAX);
  return;
}


