/* FUN_00545b60 @ 00545b60  depth=1 */

void FUN_00545b60(int param_1,char *param_2)

{
  int *_Memory;
  int iVar1;
  size_t _NewSize;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int local_20;
  
  if ((*(int *)(param_1 + 0x1c) == -1) || (*(int *)(param_1 + 0x1c) == 3)) {
    _Memory = *(int **)(param_1 + 0x18);
    if ((_Memory == (int *)0x0) || (*_Memory == 0)) {
      iVar4 = 0;
      iVar1 = 0;
      _NewSize = 8;
      local_20 = 2;
    }
    else {
      iVar1 = 0;
      do {
        local_20 = iVar1;
        iVar1 = local_20 + 1;
        iVar4 = iVar1 * 4;
      } while (_Memory[iVar1] != 0);
      local_20 = local_20 + 3;
      _NewSize = local_20 * 4;
    }
    pvVar2 = realloc(_Memory,_NewSize);
    *(void **)(param_1 + 0x18) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      pcVar3 = _strdup(param_2);
      *(char **)((int)pvVar2 + iVar4) = pcVar3;
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar1 * 4) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 3;
      return;
    }
    FUN_0053cca8(0x1b,1,"Can\'t allocate %d bytes of memory\n",local_20 * 4);
  }
  return;
}


