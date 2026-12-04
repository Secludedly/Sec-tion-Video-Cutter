/* FUN_0052f0cc @ 0052f0cc  depth=1 */

void FUN_0052f0cc(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  void *_Memory;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = (int *)*param_1;
  if (piVar5 != (int *)0x0) {
    while( true ) {
      if (((*(byte *)(piVar5 + 4) & 2) == 0) &&
         (piVar3 = (int *)piVar5[3], (int *)piVar5[3] != (int *)0x0)) {
        while( true ) {
          pcVar1 = *(code **)(*(int *)(piVar5[2] + 8) + 0x24);
          if (pcVar1 != (code *)0x0) {
            (*pcVar1)(piVar3 + 2);
          }
          piVar2 = (int *)*piVar3;
          free(piVar3);
          if (piVar2 == (int *)0x0) break;
          piVar3 = piVar2;
        }
      }
      if ((void *)piVar5[1] != *(void **)piVar5[2]) {
        free((void *)piVar5[1]);
      }
      piVar3 = (int *)*piVar5;
      free(piVar5);
      if (piVar3 == (int *)0x0) break;
      piVar5 = piVar3;
    }
  }
  piVar5 = (int *)param_1[3];
  if ((int *)param_1[3] != (int *)0x0) {
    while( true ) {
      piVar3 = (int *)*piVar5;
      free((void *)piVar5[1]);
      if ((void *)piVar5[2] != (void *)0x0) {
        free((void *)piVar5[2]);
      }
      if (piVar5[3] < 1) {
        _Memory = (void *)piVar5[4];
      }
      else {
        _Memory = (void *)piVar5[4];
        iVar6 = 4;
        iVar4 = 0;
        do {
          free(*(void **)((int)_Memory + iVar4 * 8));
          _Memory = (void *)piVar5[4];
          if (*(void **)((int)_Memory + iVar6) != (void *)0x0) {
            free(*(void **)((int)_Memory + iVar6));
            _Memory = (void *)piVar5[4];
          }
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 8;
        } while (iVar4 < piVar5[3]);
      }
      free(_Memory);
      free(piVar5);
      if (piVar3 == (int *)0x0) break;
      piVar5 = piVar3;
    }
  }
  free((void *)param_1[5]);
  free(param_1);
  return;
}


