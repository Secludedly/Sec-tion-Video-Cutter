/* FUN_00545868 @ 00545868  depth=2 */

void FUN_00545868(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *_Memory;
  int *_Memory_00;
  int iVar3;
  
  if (param_2 != 0) {
    iVar3 = param_1[1];
    if (param_1[1] != 0) {
      while( true ) {
        iVar2 = *(int *)(iVar3 + 8);
        FUN_00545868(iVar3,1);
        if (iVar2 == 0) break;
        iVar3 = iVar2;
      }
    }
    param_1[1] = 0;
  }
  iVar3 = param_1[3];
  if (iVar3 == 0) {
    iVar3 = param_1[2];
    if (iVar3 == 0) {
      if (*param_1 != 0) {
        *(undefined4 *)(*param_1 + 4) = 0;
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0xc) = 0;
      if (*param_1 != 0) {
        *(int *)(*param_1 + 4) = iVar3;
      }
    }
  }
  else if (param_1[2] == 0) {
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  else {
    *(int *)(iVar3 + 8) = param_1[2];
    *(int *)(param_1[2] + 0xc) = iVar3;
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  for (puVar1 = (undefined4 *)param_1[1]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[2]) {
    *puVar1 = 0;
  }
  _Memory_00 = (int *)param_1[6];
  if (_Memory_00 != (int *)0x0) {
    _Memory = (void *)*_Memory_00;
    if (_Memory != (void *)0x0) {
      iVar3 = 4;
      do {
        free(_Memory);
        _Memory_00 = (int *)param_1[6];
        _Memory = *(void **)((int)_Memory_00 + iVar3);
        iVar3 = iVar3 + 4;
      } while (_Memory != (void *)0x0);
    }
    free(_Memory_00);
  }
  free(param_1);
  return;
}


