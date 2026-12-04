/* FUN_005b1724 @ 005b1724  depth=1 */

void FUN_005b1724(void)

{
  void *pvVar1;
  int iVar2;
  void *_Memory;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_021ba2dc;
  if (0 < DAT_021ba2dc) {
    iVar4 = 0;
    iVar3 = 0;
    do {
      _Memory = *(void **)(DAT_021ba2d0 + 0x30 + iVar4);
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
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x38;
    } while (iVar3 < iVar2);
  }
  if (DAT_021ba2d4 != (void *)0x0) {
    free(DAT_021ba2d4);
    DAT_021ba2d4 = (void *)0x0;
  }
  if (DAT_021ba2f8 != 0) {
    DAT_021ba2f4 = 0;
  }
  DAT_021ba2e8 = 0;
  DAT_021ba2ec = 0;
  DAT_01a9b9a0 = 0;
  DAT_01a9b9a4 = 0x40000000;
  DAT_021ba2d0 = 0;
  DAT_021ba2dc = 0;
  return;
}


