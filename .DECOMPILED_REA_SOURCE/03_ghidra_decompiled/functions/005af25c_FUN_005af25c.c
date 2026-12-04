/* FUN_005af25c @ 005af25c  depth=1 */

void FUN_005af25c(int param_1,int param_2)

{
  void *pvVar1;
  void *_Memory;
  int iVar2;
  
  if (param_1 <= param_2) {
    iVar2 = param_1 * 0x38;
    do {
      _Memory = *(void **)(DAT_021ba2d0 + 0x30 + iVar2);
      if (_Memory != (void *)0x0) {
        while( true ) {
          if (*(int *)((int)_Memory + 0x28) != 0) {
            FUN_005c1a2c(*(int *)((int)_Memory + 0x28));
            *(undefined4 *)((int)_Memory + 0x28) = 0;
          }
          pvVar1 = *(void **)((int)_Memory + 0x24);
          DAT_021ba318 = DAT_021ba318 + -1;
          free(_Memory);
          if (pvVar1 == (void *)0x0) break;
          _Memory = pvVar1;
        }
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 0x38;
    } while (param_1 <= param_2);
  }
  return;
}


