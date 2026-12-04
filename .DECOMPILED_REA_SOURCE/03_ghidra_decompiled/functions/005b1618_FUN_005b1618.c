/* FUN_005b1618 @ 005b1618  depth=1 */

undefined4 FUN_005b1618(uint param_1,int param_2,uint param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  void *_Memory;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_021ba2dc;
  if (((param_2 < 0) || (param_4 < param_2)) || ((param_4 <= param_2 && (param_3 < param_1)))) {
    return 0;
  }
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
  DAT_021ba2e8 = param_1;
  DAT_021ba2ec = param_2;
  DAT_01a9b9a0 = param_3;
  DAT_01a9b9a4 = param_4;
  DAT_021ba2d0 = DAT_021ba2f8;
  DAT_021ba2dc = 0;
  return 1;
}


