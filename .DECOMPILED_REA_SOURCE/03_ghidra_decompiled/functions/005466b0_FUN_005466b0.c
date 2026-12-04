/* FUN_005466b0 @ 005466b0  depth=1 */

undefined4 FUN_005466b0(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  param_1[4] = 0xffffffff;
  if (*(int *)param_1[1] == *(int *)*param_1) {
    uVar3 = 3;
  }
  else {
    iVar1 = param_1[9] + -1;
    param_1[9] = iVar1;
    pvVar2 = (void *)param_1[8];
    param_1[3] = *(undefined4 *)((int)pvVar2 + iVar1 * 4);
    if (iVar1 < 1) {
      free(pvVar2);
      param_1[8] = 0;
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = realloc(pvVar2,iVar1 * 4);
      param_1[8] = pvVar2;
    }
    if (((int)param_1[9] < 1) || (pvVar2 != (void *)0x0)) {
      param_1[1] = *(undefined4 *)param_1[1];
      if (param_1[2] != 0) {
        FUN_0052f304(param_1[2]);
        if (param_1[7] == 1) {
          *(uint *)(param_1[1] + 0x20) = *(uint *)(param_1[1] + 0x20) | 0x100;
        }
      }
      uVar3 = FUN_00546204();
      return uVar3;
    }
    FUN_0053cca8(0x1b,1,"Can\'t allocate %d bytes of memory\n",param_1[9] << 2);
    uVar3 = 0;
  }
  return uVar3;
}


