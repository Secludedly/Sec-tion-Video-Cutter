/* FUN_00545d58 @ 00545d58  depth=2 */

void FUN_00545d58(int param_1,char *param_2,char *param_3)

{
  int *_Memory;
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  size_t _NewSize;
  int iVar6;
  int local_20;
  
  _Memory = *(int **)(param_1 + 0x10);
  if ((_Memory == (int *)0x0) || (*_Memory == 0)) {
    iVar6 = 0;
    iVar5 = 0;
    _NewSize = 0x10;
    local_20 = 2;
  }
  else {
    iVar5 = 0;
    do {
      local_20 = iVar5;
      iVar5 = local_20 + 1;
      iVar6 = iVar5 * 8;
    } while (_Memory[iVar5 * 2] != 0);
    local_20 = local_20 + 3;
    _NewSize = local_20 * 8;
  }
  pvVar2 = realloc(_Memory,_NewSize);
  *(void **)(param_1 + 0x10) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    FUN_0053cca8(0x1b,1,"Can\'t realloc params (%d bytes of memory)\n",local_20 * 8);
    return;
  }
  pcVar3 = _strdup(param_2);
  *(char **)((int)pvVar2 + iVar6) = pcVar3;
  iVar1 = *(int *)(param_1 + 0x10);
  if (param_3 == (char *)0x0) {
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = _strdup(param_3);
  }
  *(char **)(iVar6 + iVar1 + 4) = pcVar3;
  puVar4 = (undefined4 *)(iVar5 * 8 + 8 + *(int *)(param_1 + 0x10));
  *puVar4 = 0;
  puVar4[1] = 0;
  return;
}


