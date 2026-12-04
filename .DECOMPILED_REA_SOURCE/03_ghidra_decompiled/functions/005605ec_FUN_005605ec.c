/* FUN_005605ec @ 005605ec  depth=2 */

void FUN_005605ec(int *param_1)

{
  void *_Memory;
  int *_Memory_00;
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_24;
  int local_20;
  
  pvVar1 = (void *)param_1[7];
  if (pvVar1 != (void *)0x0) {
    if (0 < *param_1) {
      local_24 = 0;
      while( true ) {
        puVar2 = *(undefined4 **)((int)pvVar1 + local_24 * 4);
        if ((void *)*puVar2 != (void *)0x0) {
          free((void *)*puVar2);
        }
        pvVar1 = (void *)puVar2[2];
        if (pvVar1 != (void *)0x0) {
          iVar6 = puVar2[1];
          if (0 < iVar6) {
            iVar5 = 0;
            iVar3 = 0;
            do {
              _Memory = *(void **)((int)pvVar1 + iVar5 + 0x20);
              if (_Memory != (void *)0x0) {
                if (*(void **)((int)_Memory + 0x14) != (void *)0x0) {
                  free(*(void **)((int)_Memory + 0x14));
                }
                if (*(void **)((int)_Memory + 0x18) != (void *)0x0) {
                  free(*(void **)((int)_Memory + 0x18));
                }
                if (*(void **)((int)_Memory + 0x1c) != (void *)0x0) {
                  free(*(void **)((int)_Memory + 0x1c));
                }
                if (*(void **)((int)_Memory + 0x20) != (void *)0x0) {
                  free(*(void **)((int)_Memory + 0x20));
                }
                if (*(int *)((int)_Memory + 0x24) != 0) {
                  FUN_0055e6a0();
                }
                if (*(int *)((int)_Memory + 0x28) != 0) {
                  FUN_0055e6a0();
                }
                free(_Memory);
                iVar6 = puVar2[1];
                pvVar1 = (void *)puVar2[2];
              }
              iVar3 = iVar3 + 1;
              iVar5 = iVar5 + 0x28;
            } while (iVar3 < iVar6);
          }
          free(pvVar1);
        }
        free(puVar2);
        local_24 = local_24 + 1;
        if (*param_1 <= local_24) break;
        pvVar1 = (void *)param_1[7];
      }
      pvVar1 = (void *)param_1[7];
    }
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    if (0 < param_1[1]) {
      local_20 = 0;
      iVar6 = 0;
      while( true ) {
        puVar2 = (undefined4 *)((int)pvVar1 + local_20);
        if ((void *)*puVar2 != (void *)0x0) {
          free((void *)*puVar2);
        }
        pvVar1 = (void *)puVar2[1];
        if (pvVar1 != (void *)0x0) {
          if (*(void **)((int)pvVar1 + 0x14) != (void *)0x0) {
            free(*(void **)((int)pvVar1 + 0x14));
          }
          if (*(void **)((int)pvVar1 + 0x18) != (void *)0x0) {
            free(*(void **)((int)pvVar1 + 0x18));
          }
          if (*(void **)((int)pvVar1 + 0x1c) != (void *)0x0) {
            free(*(void **)((int)pvVar1 + 0x1c));
          }
          if (*(void **)((int)pvVar1 + 0x20) != (void *)0x0) {
            free(*(void **)((int)pvVar1 + 0x20));
          }
          if (*(int *)((int)pvVar1 + 0x24) != 0) {
            FUN_0055e6a0();
          }
          if (*(int *)((int)pvVar1 + 0x28) != 0) {
            FUN_0055e6a0();
          }
          free(pvVar1);
        }
        if (0 < (int)puVar2[0x23]) {
          iVar3 = 0;
          puVar4 = puVar2;
          do {
            if ((void *)puVar4[8] != (void *)0x0) {
              free((void *)puVar4[8]);
            }
            if ((void *)puVar4[9] != (void *)0x0) {
              free((void *)puVar4[9]);
            }
            if ((void *)puVar4[10] != (void *)0x0) {
              free((void *)puVar4[10]);
            }
            if ((void *)puVar4[0xb] != (void *)0x0) {
              free((void *)puVar4[0xb]);
            }
            iVar3 = iVar3 + 1;
            puVar4 = puVar4 + 0xb;
          } while (iVar3 < (int)puVar2[0x23]);
        }
        iVar6 = iVar6 + 1;
        local_20 = local_20 + 0x90;
        if (param_1[1] <= iVar6) break;
        pvVar1 = (void *)param_1[8];
      }
      pvVar1 = (void *)param_1[8];
    }
    free(pvVar1);
  }
  if (param_1[9] != 0) {
    FUN_0055e6a0();
  }
  if (param_1[10] != 0) {
    FUN_0055e6a0();
  }
  _Memory_00 = (int *)param_1[0xb];
  if ((_Memory_00 != (int *)0x0) && (iVar6 = *_Memory_00, *_Memory_00 = iVar6 + -1, iVar6 + -1 == 0)
     ) {
    free(_Memory_00);
  }
  free(param_1);
  return;
}


