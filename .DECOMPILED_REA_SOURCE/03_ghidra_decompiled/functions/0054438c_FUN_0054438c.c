/* FUN_0054438c @ 0054438c  depth=2 */

void FUN_0054438c(int *param_1)

{
  void *pvVar1;
  int iVar2;
  int *_Memory;
  int iVar3;
  int *piVar4;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    piVar4 = param_1;
    do {
      free(pvVar1);
      _Memory = (int *)piVar4[1];
      pvVar1 = (void *)*_Memory;
      if (pvVar1 != (void *)0x0) {
        iVar2 = 0;
        iVar3 = 8;
        while( true ) {
          free(pvVar1);
          free(*(void **)(piVar4[1] + 4 + iVar2));
          _Memory = (int *)piVar4[1];
          pvVar1 = *(void **)((int)_Memory + iVar3);
          if (pvVar1 == (void *)0x0) break;
          iVar2 = iVar3;
          iVar3 = iVar3 + 8;
        }
      }
      free(_Memory);
      pvVar1 = (void *)piVar4[2];
      piVar4 = piVar4 + 2;
    } while (pvVar1 != (void *)0x0);
  }
  free(param_1);
  return;
}


