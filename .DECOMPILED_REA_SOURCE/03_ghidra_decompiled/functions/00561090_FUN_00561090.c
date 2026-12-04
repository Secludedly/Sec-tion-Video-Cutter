/* FUN_00561090 @ 00561090  depth=2 */

void FUN_00561090(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int local_2c;
  
  if (param_1[1] != 0) {
    if (0 < *param_1) {
      local_2c = 0;
      do {
        pvVar1 = *(void **)(param_1[1] + 4 + local_2c * 8);
        pvVar3 = *(void **)((int)pvVar1 + 4);
        if (pvVar3 != (void *)0x0) {
          if (0 < *(int *)((int)pvVar1 + 8)) {
            iVar5 = 0;
            while( true ) {
              FUN_005605ec(*(undefined4 *)((int)pvVar3 + iVar5 * 4));
              iVar5 = iVar5 + 1;
              if (*(int *)((int)pvVar1 + 8) <= iVar5) break;
              pvVar3 = *(void **)((int)pvVar1 + 4);
            }
            pvVar3 = *(void **)((int)pvVar1 + 4);
          }
          free(pvVar3);
        }
        pvVar3 = *(void **)((int)pvVar1 + 0x14);
        if (pvVar3 != (void *)0x0) {
          if (*(void **)((int)pvVar3 + 0x10) != (void *)0x0) {
            free(*(void **)((int)pvVar3 + 0x10));
          }
          pvVar4 = *(void **)((int)pvVar3 + 0x14);
          if (pvVar4 != (void *)0x0) {
            if (0 < *(int *)((int)pvVar3 + 8)) {
              iVar5 = 0;
              while( true ) {
                puVar2 = *(undefined4 **)((int)pvVar4 + iVar5 * 4);
                if ((void *)*puVar2 != (void *)0x0) {
                  free((void *)*puVar2);
                }
                if ((void *)puVar2[6] != (void *)0x0) {
                  free((void *)puVar2[6]);
                }
                iVar6 = 0;
                do {
                  pvVar4 = *(void **)((int)puVar2 + iVar6 + 0x1c);
                  if (pvVar4 != (void *)0x0) {
                    free(pvVar4);
                  }
                  iVar6 = iVar6 + 0x4c;
                } while (iVar6 != 0x1300);
                free(puVar2);
                iVar5 = iVar5 + 1;
                if (*(int *)((int)pvVar3 + 8) <= iVar5) break;
                pvVar4 = *(void **)((int)pvVar3 + 0x14);
              }
              pvVar4 = *(void **)((int)pvVar3 + 0x14);
            }
            free(pvVar4);
          }
          free(pvVar3);
        }
        free(pvVar1);
        local_2c = local_2c + 1;
      } while (local_2c < *param_1);
    }
    free((void *)param_1[1]);
  }
  pvVar1 = (void *)param_1[2];
  if (*(void **)((int)pvVar1 + 0x10) != (void *)0x0) {
    free(*(void **)((int)pvVar1 + 0x10));
  }
  if (*(int *)((int)pvVar1 + 0x14) != 0) {
    if (0 < *(int *)((int)pvVar1 + 8)) {
      iVar5 = 0;
      do {
        puVar2 = *(undefined4 **)(*(int *)((int)pvVar1 + 0x14) + iVar5 * 4);
        if ((void *)*puVar2 != (void *)0x0) {
          free((void *)*puVar2);
        }
        if ((void *)puVar2[6] != (void *)0x0) {
          free((void *)puVar2[6]);
        }
        iVar6 = 0;
        do {
          pvVar3 = *(void **)((int)puVar2 + iVar6 + 0x1c);
          if (pvVar3 != (void *)0x0) {
            free(pvVar3);
          }
          iVar6 = iVar6 + 0x4c;
        } while (iVar6 != 0x1300);
        free(puVar2);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)((int)pvVar1 + 8));
    }
    free(*(void **)((int)pvVar1 + 0x14));
  }
  free(pvVar1);
  free(param_1);
  return;
}


