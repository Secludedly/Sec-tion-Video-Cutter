/* FUN_004d9d04 @ 004d9d04  depth=1 */

void FUN_004d9d04(int *param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = param_1;
  FUN_0053cca8(5,7,"DEMUXER: freeing %s demuxer at %p\n",*(undefined4 *)(*param_1 + 8),param_1);
  iVar3 = *param_1;
  if (*(code **)(iVar3 + 0x28) != (code *)0x0) {
    (**(code **)(iVar3 + 0x28))(param_1);
    iVar3 = *param_1;
  }
  if (*(int *)(iVar3 + 0x14) != 0x10000) {
    iVar3 = 0;
    do {
      pvVar1 = (void *)param_1[iVar3 + 0x1e];
      if (pvVar1 != (void *)0x0) {
        param_1[iVar3 + 0x1e] = 0;
        FUN_0053cca8(5,7,"DEMUXER: freeing sh_audio at %p\n",pvVar1,piVar2);
        free(*(void **)((int)pvVar1 + 0xcc));
        free(*(void **)((int)pvVar1 + 0xd0));
        free(*(void **)((int)pvVar1 + 0x34));
        FUN_0096cc08(*(undefined4 *)((int)pvVar1 + 0x1c));
        *(undefined4 *)((int)pvVar1 + 0x1c) = 0;
        FUN_012fe524((int)pvVar1 + 0x18);
        free(pvVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x100);
    iVar3 = 0;
    do {
      pvVar1 = (void *)param_1[iVar3 + 0x11e];
      if (pvVar1 != (void *)0x0) {
        FUN_0053cca8(5,7,"DEMUXER: freeing sh_video at %p\n",pvVar1);
        if (*(void **)((int)pvVar1 + 0x4d4) != (void *)0x0) {
          free(*(void **)((int)pvVar1 + 0x4d4));
          *(undefined4 *)((int)pvVar1 + 0x4d4) = 0;
        }
        FUN_0096cc08(*(undefined4 *)((int)pvVar1 + 0x1c));
        *(undefined4 *)((int)pvVar1 + 0x1c) = 0;
        FUN_012fe524((int)pvVar1 + 0x18);
        free(pvVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x100);
    iVar3 = 0;
    do {
      pvVar1 = (void *)param_1[iVar3 + 0x21e];
      if (pvVar1 != (void *)0x0) {
        FUN_0053cca8(5,7,"DEMUXER: freeing sh_sub at %p\n",pvVar1);
        free(*(void **)((int)pvVar1 + 0x44));
        free(*(void **)((int)pvVar1 + 0x34));
        FUN_0096cc08(*(undefined4 *)((int)pvVar1 + 0x1c));
        *(undefined4 *)((int)pvVar1 + 0x1c) = 0;
        FUN_012fe524((int)pvVar1 + 0x18);
        free(pvVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x100);
    pvVar1 = (void *)param_1[0x1b];
    FUN_004d9be8(pvVar1);
    free(pvVar1);
    pvVar1 = (void *)param_1[0x1c];
    FUN_004d9be8(pvVar1);
    free(pvVar1);
    pvVar1 = (void *)param_1[0x1d];
    FUN_004d9be8(pvVar1);
    free(pvVar1);
  }
  piVar2 = (int *)param_1[0x324];
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)*piVar2;
    if (pvVar1 != (void *)0x0) {
      iVar3 = 4;
      do {
        free(pvVar1);
        piVar2 = (int *)param_1[0x324];
        pvVar1 = *(void **)((int)piVar2 + iVar3);
        iVar3 = iVar3 + 4;
      } while (pvVar1 != (void *)0x0);
    }
    free(piVar2);
  }
  free((void *)param_1[0x16]);
  pvVar1 = (void *)param_1[799];
  if (pvVar1 != (void *)0x0) {
    if (0 < param_1[800]) {
      iVar4 = 0;
      iVar3 = 0;
      while( true ) {
        free(*(void **)((int)pvVar1 + iVar4 + 0x10));
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x18;
        if (param_1[800] <= iVar3) break;
        pvVar1 = (void *)param_1[799];
      }
      pvVar1 = (void *)param_1[799];
    }
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x321];
  if (pvVar1 != (void *)0x0) {
    if (0 < param_1[0x322]) {
      iVar3 = 0;
      while( true ) {
        iVar4 = iVar3 * 0x10;
        free(*(void **)((int)pvVar1 + iVar4));
        free(*(void **)(param_1[0x321] + 4 + iVar4));
        free(*(void **)(param_1[0x321] + 8 + iVar4));
        iVar3 = iVar3 + 1;
        if (param_1[0x322] <= iVar3) break;
        pvVar1 = (void *)param_1[0x321];
      }
      pvVar1 = (void *)param_1[0x321];
    }
    free(pvVar1);
  }
  if (param_1[0x31e] != 0) {
    FUN_0040eb44(param_1[0x31e],0x555,0);
  }
  free(param_1);
  return;
}


