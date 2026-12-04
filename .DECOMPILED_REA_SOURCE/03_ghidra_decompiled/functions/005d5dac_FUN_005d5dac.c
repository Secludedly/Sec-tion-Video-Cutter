/* FUN_005d5dac @ 005d5dac  depth=1 */

void FUN_005d5dac(void)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  void *_Memory;
  int *piVar4;
  
  piVar3 = &DAT_028097c0;
  do {
    if (*piVar3 != -1) {
      _Memory = (void *)piVar3[8];
      if ((void *)piVar3[8] != (void *)0x0) {
        while( true ) {
          pvVar1 = *(void **)((int)_Memory + 8);
          if (*(void **)((int)_Memory + 4) != (void *)0x0) {
            free(*(void **)((int)_Memory + 4));
          }
          free(_Memory);
          if (pvVar1 == (void *)0x0) break;
          _Memory = pvVar1;
        }
      }
      piVar4 = piVar3;
      for (iVar2 = 0x28; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)piVar4 = 0;
        piVar4 = (int *)((int)piVar4 + 1);
      }
      *piVar3 = -1;
    }
    piVar3 = piVar3 + 10;
  } while (piVar3 != &DAT_02809a40);
  DAT_021ba514 = 0;
  return;
}


