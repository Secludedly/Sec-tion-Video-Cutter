/* FUN_005741b0 @ 005741b0  depth=2 */

void * FUN_005741b0(int *param_1,int param_2)

{
  int *piVar1;
  void *_Memory;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  if (((param_1 == (int *)0x0) || (piVar1 = (int *)*param_1, piVar1 == (int *)0x0)) ||
     (param_2 == 0)) {
    return (void *)0x0;
  }
  iVar2 = 7;
  bVar5 = false;
  pcVar3 = *(char **)(*piVar1 + 4);
  pcVar4 = "format";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    _Memory = (void *)FUN_0057335c();
    if (_Memory == (void *)0x0) {
      return (void *)0x0;
    }
    *(int **)((int)_Memory + 0x1c) = piVar1;
    *(int *)((int)_Memory + 0x18) = piVar1[6];
    piVar1[6] = (int)_Memory;
    if (*(int *)((int)_Memory + 0x18) == 0) {
      param_1[1] = (int)_Memory;
    }
    else {
      *(void **)(*(int *)((int)_Memory + 0x18) + 0x1c) = _Memory;
    }
  }
  else {
    _Memory = (void *)FUN_0057335c();
    if (_Memory == (void *)0x0) {
      return (void *)0x0;
    }
    *(int **)((int)_Memory + 0x18) = piVar1;
    *(int *)((int)_Memory + 0x1c) = piVar1[7];
    piVar1[7] = (int)_Memory;
    if (*(int *)((int)_Memory + 0x1c) == 0) {
      *param_1 = (int)_Memory;
    }
    else {
      *(void **)(*(int *)((int)_Memory + 0x1c) + 0x18) = _Memory;
    }
  }
  if (_Memory == (void *)0x0) {
    return (void *)0x0;
  }
  iVar2 = FUN_0057359c();
  if ((iVar2 == 1) && (iVar2 = FUN_005739c8(), iVar2 == 1)) {
    return _Memory;
  }
  free(_Memory);
  return (void *)0x0;
}


