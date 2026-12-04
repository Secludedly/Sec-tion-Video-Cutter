/* FUN_005535a8 @ 005535a8  depth=1 */

void FUN_005535a8(int *param_1)

{
  int *piVar1;
  void *_Memory;
  int iVar2;
  int iVar3;
  int local_20;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = param_1[3];
  if (iVar2 < 1) {
    _Memory = (void *)*param_1;
  }
  else {
    _Memory = (void *)*param_1;
    iVar3 = 0;
    local_20 = 0;
    do {
      piVar1 = (int *)((int)_Memory + iVar3);
      if (0 < *piVar1) {
        iVar2 = 0;
        do {
          free((void *)piVar1[iVar2 + 3]);
          iVar2 = iVar2 + 1;
          _Memory = (void *)*param_1;
          piVar1 = (int *)((int)_Memory + iVar3);
        } while (iVar2 < *piVar1);
        iVar2 = param_1[3];
      }
      local_20 = local_20 + 1;
      iVar3 = iVar3 + 0xa8;
    } while (local_20 < iVar2);
  }
  free(_Memory);
  free((void *)param_1[1]);
  free(param_1);
  return;
}


