/* FUN_005562dc @ 005562dc  depth=1 */

void FUN_005562dc(void *param_1)

{
  void *_Memory;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)param_1 + 0x58) != 0) {
LAB_005562ef:
    iVar1 = *(int *)((int)param_1 + 0x5c);
    iVar2 = iVar1 * 0x14;
    while( true ) {
      iVar2 = iVar2 + -0x14;
      iVar1 = iVar1 + -1;
      if (iVar1 == -1) break;
      iVar3 = *(int *)((int)param_1 + 0x58) + iVar2;
      if (*(int *)(iVar3 + 4) != 0) {
        *(int *)((int)param_1 + 0x5c) = iVar1;
        do {
          iVar2 = *(int *)(iVar3 + 0xc);
          iVar1 = iVar2 * 0x18;
          do {
            iVar2 = iVar2 + -1;
            if (iVar2 == -1) {
              *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
              free(*(void **)(iVar3 + 4));
              goto LAB_005562ef;
            }
            _Memory = *(void **)((int)*(void **)(iVar3 + 4) + iVar1 + -4);
            iVar1 = iVar1 + -0x18;
          } while (_Memory == (void *)0x0);
          *(int *)(iVar3 + 0xc) = iVar2;
          free(_Memory);
        } while( true );
      }
    }
    *(undefined4 *)((int)param_1 + 0x5c) = 0xffffffff;
    free(*(void **)((int)param_1 + 0x58));
  }
  free(param_1);
  return;
}


