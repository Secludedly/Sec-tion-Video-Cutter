/* FUN_00485c0c @ 00485c0c  depth=1 */

void FUN_00485c0c(int param_1)

{
  int iVar1;
  int iVar2;
  void *_Memory;
  int iVar3;
  void *_Memory_00;
  int iVar4;
  int local_20;
  
  iVar1 = *(int *)(param_1 + 0xc8c);
  if (0 < *(int *)(iVar1 + 0x1c)) {
    local_20 = 0;
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x18) + local_20 * 4);
      if (*(int *)(iVar2 + 0x98) < 1) {
        _Memory_00 = *(void **)(iVar2 + 0x94);
      }
      else {
        _Memory_00 = *(void **)(iVar2 + 0x94);
        iVar4 = 0;
        do {
          _Memory = *(void **)((int)_Memory_00 + iVar4 * 4);
          if (*(int *)((int)_Memory + 0x34) == 0) {
            iVar3 = *(int *)((int)_Memory + 0x30) + -1;
            *(int *)((int)_Memory + 0x30) = iVar3;
            if (iVar3 == 0) {
              if (*(void **)((int)_Memory + 0x28) != (void *)0x0) {
                free(*(void **)((int)_Memory + 0x28));
              }
              goto LAB_00485c59;
            }
          }
          else {
            FUN_0047d76c();
LAB_00485c59:
            free(_Memory);
            _Memory_00 = *(void **)(iVar2 + 0x94);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar2 + 0x98));
      }
      free(_Memory_00);
      *(undefined4 *)(iVar2 + 0x94) = 0;
      *(undefined4 *)(iVar2 + 0x98) = 0;
      *(undefined4 *)(iVar2 + 0x9c) = 0;
      *(undefined4 *)(iVar2 + 0xa0) = 0;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(iVar1 + 0x1c));
  }
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x80) = 1;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined4 *)(iVar1 + 0x74) = 0;
  *(undefined4 *)(iVar1 + 0x84) = 1;
  *(undefined4 *)(iVar1 + 0x78) = 0;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  return;
}


