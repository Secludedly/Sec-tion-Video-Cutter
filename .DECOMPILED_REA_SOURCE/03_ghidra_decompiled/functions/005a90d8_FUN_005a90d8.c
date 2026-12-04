/* FUN_005a90d8 @ 005a90d8  depth=1 */

void FUN_005a90d8(undefined1 *param_1)

{
  void *_Memory;
  void *_Memory_00;
  int iVar1;
  int iVar2;
  int local_20;
  
  _Memory = *(void **)(param_1 + 0x1c);
  if (_Memory != (void *)0x0) {
    iVar2 = *(int *)((int)_Memory + 8);
    if (0 < iVar2) {
      iVar1 = 0;
      do {
        _Memory_00 = *(void **)((int)_Memory + iVar1 * 4 + 0x20);
        if (_Memory_00 != (void *)0x0) {
          free(_Memory_00);
          iVar2 = *(int *)((int)_Memory + 8);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
    if (0 < *(int *)((int)_Memory + 0xc)) {
      iVar2 = 0;
      do {
        (**(code **)((&PTR_PTR_01a9b960)[*(int *)((int)_Memory + iVar2 * 4 + 0x120)] + 8))
                  (*(undefined4 *)((int)_Memory + iVar2 * 4 + 0x220));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)((int)_Memory + 0xc));
    }
    if (0 < *(int *)((int)_Memory + 0x14)) {
      iVar2 = 0;
      do {
        (**(code **)((&PTR_PTR_01a9b94c)[*(int *)((int)_Memory + iVar2 * 4 + 0x420)] + 8))
                  (*(undefined4 *)((int)_Memory + iVar2 * 4 + 0x520));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)((int)_Memory + 0x14));
    }
    if (0 < *(int *)((int)_Memory + 0x18)) {
      iVar2 = 0;
      do {
        (**(code **)((&PTR_PTR_01a9b954)[*(int *)((int)_Memory + iVar2 * 4 + 0x620)] + 8))
                  (*(undefined4 *)((int)_Memory + iVar2 * 4 + 0x720));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)((int)_Memory + 0x18));
    }
    if (0 < *(int *)((int)_Memory + 0x1c)) {
      local_20 = 0;
      iVar2 = 0;
      do {
        iVar1 = *(int *)((int)_Memory + iVar2 * 4 + 0x820);
        if (iVar1 != 0) {
          FUN_005ade48(iVar1);
        }
        if (*(int *)((int)_Memory + 0xc20) != 0) {
          FUN_005ade8c(*(int *)((int)_Memory + 0xc20) + local_20);
        }
        iVar2 = iVar2 + 1;
        local_20 = local_20 + 0x34;
      } while (iVar2 < *(int *)((int)_Memory + 0x1c));
    }
    if (*(void **)((int)_Memory + 0xc20) != (void *)0x0) {
      free(*(void **)((int)_Memory + 0xc20));
    }
    free(_Memory);
  }
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}


