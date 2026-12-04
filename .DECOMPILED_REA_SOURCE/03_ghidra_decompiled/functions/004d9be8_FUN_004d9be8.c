/* FUN_004d9be8 @ 004d9be8  depth=1 */

void FUN_004d9be8(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = (void *)param_1[0x11];
  if ((void *)param_1[0x11] != (void *)0x0) {
    do {
      pvVar1 = *(void **)((int)pvVar3 + 0x38);
      if (*(int *)((int)pvVar3 + 0x34) == 0) {
        iVar2 = *(int *)((int)pvVar3 + 0x30) + -1;
        *(int *)((int)pvVar3 + 0x30) = iVar2;
        if (iVar2 == 0) {
          if (*(void **)((int)pvVar3 + 0x28) != (void *)0x0) {
            free(*(void **)((int)pvVar3 + 0x28));
          }
          goto LAB_004d9c05;
        }
      }
      else {
        FUN_004d81d0();
LAB_004d9c05:
        free(pvVar3);
      }
      if (pvVar1 == (void *)0x0) break;
      pvVar3 = pvVar1;
    } while( true );
  }
  if (param_1[0x16] != 0) {
    free(*(void **)(param_1[0x16] + 0x28));
    free((void *)param_1[0x16]);
    param_1[0x16] = 0;
  }
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  pvVar3 = (void *)param_1[0x13];
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0x34) == 0) {
      iVar2 = *(int *)((int)pvVar3 + 0x30) + -1;
      *(int *)((int)pvVar3 + 0x30) = iVar2;
      if (iVar2 != 0) goto LAB_004d9c97;
      if (*(void **)((int)pvVar3 + 0x28) != (void *)0x0) {
        free(*(void **)((int)pvVar3 + 0x28));
      }
    }
    else {
      FUN_004d81d0();
    }
    free(pvVar3);
  }
LAB_004d9c97:
  param_1[0x13] = 0;
  param_1[2] = 0;
  *param_1 = param_1[1];
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


