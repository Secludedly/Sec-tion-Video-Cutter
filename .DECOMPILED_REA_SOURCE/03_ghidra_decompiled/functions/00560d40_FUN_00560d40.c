/* FUN_00560d40 @ 00560d40  depth=2 */

void FUN_00560d40(void *param_1)

{
  undefined4 *_Memory;
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  pvVar1 = *(void **)((int)param_1 + 4);
  if (pvVar1 != (void *)0x0) {
    if (0 < *(int *)((int)param_1 + 8)) {
      iVar3 = 0;
      while( true ) {
        FUN_005605ec(*(undefined4 *)((int)pvVar1 + iVar3 * 4));
        iVar3 = iVar3 + 1;
        if (*(int *)((int)param_1 + 8) <= iVar3) break;
        pvVar1 = *(void **)((int)param_1 + 4);
      }
      pvVar1 = *(void **)((int)param_1 + 4);
    }
    free(pvVar1);
  }
  pvVar1 = *(void **)((int)param_1 + 0x14);
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x10) != (void *)0x0) {
      free(*(void **)((int)pvVar1 + 0x10));
    }
    pvVar2 = *(void **)((int)pvVar1 + 0x14);
    if (pvVar2 != (void *)0x0) {
      if (0 < *(int *)((int)pvVar1 + 8)) {
        iVar3 = 0;
        while( true ) {
          _Memory = *(undefined4 **)((int)pvVar2 + iVar3 * 4);
          if ((void *)*_Memory != (void *)0x0) {
            free((void *)*_Memory);
          }
          if ((void *)_Memory[6] != (void *)0x0) {
            free((void *)_Memory[6]);
          }
          iVar4 = 0;
          do {
            pvVar2 = *(void **)((int)_Memory + iVar4 + 0x1c);
            if (pvVar2 != (void *)0x0) {
              free(pvVar2);
            }
            iVar4 = iVar4 + 0x4c;
          } while (iVar4 != 0x1300);
          free(_Memory);
          iVar3 = iVar3 + 1;
          if (*(int *)((int)pvVar1 + 8) <= iVar3) break;
          pvVar2 = *(void **)((int)pvVar1 + 0x14);
        }
        pvVar2 = *(void **)((int)pvVar1 + 0x14);
      }
      free(pvVar2);
    }
    free(pvVar1);
  }
  free(param_1);
  return;
}


