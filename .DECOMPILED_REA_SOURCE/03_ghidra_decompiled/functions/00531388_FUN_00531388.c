/* FUN_00531388 @ 00531388  depth=1 */

void FUN_00531388(int *param_1)

{
  void *_Dst;
  void *_Memory;
  int iVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (_Memory = (void *)*param_1, _Memory != (void *)0x0)) {
    if (DAT_021ba3e4 != (FILE *)0x0) {
      fprintf(DAT_021ba3e4,"free_str free() %s at %lld\n",_Memory,_Memory,(int)_Memory >> 0x1f);
      _Memory = (void *)*param_1;
    }
    if (DAT_02182d44 < 1) {
      printf("opt mem remove() error : %s already free() ed\n",_Memory);
      _Memory = (void *)*param_1;
    }
    else {
      iVar2 = DAT_02182d44 + -1;
      _Dst = (void *)(DAT_02182d40 + iVar2 * 8);
      iVar1 = iVar2;
      do {
        if (_Memory == *(void **)((int)_Dst + 4)) {
          if (1 < DAT_02182d44 - iVar1) {
            memmove(_Dst,(void *)(DAT_02182d40 + 8 + iVar1 * 8),(DAT_02182d44 - iVar1) * 8 - 8);
            iVar2 = DAT_02182d44 + -1;
            _Memory = (void *)*param_1;
          }
          DAT_02182d44 = iVar2;
          goto LAB_00531404;
        }
        iVar1 = iVar1 + -1;
        _Dst = (void *)((int)_Dst + -8);
      } while (iVar1 != -1);
      printf("opt mem remove() error : %s not foud\n",_Memory);
      _Memory = (void *)*param_1;
    }
LAB_00531404:
    free(_Memory);
    *param_1 = 0;
  }
  return;
}


