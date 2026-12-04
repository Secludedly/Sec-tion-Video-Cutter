/* FUN_00527c5c @ 00527c5c  depth=2 */

void FUN_00527c5c(int *param_1,char *param_2)

{
  int *_Memory;
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  size_t _NewSize;
  int local_20;
  
  _Memory = (int *)*param_1;
  if (*_Memory == 0) {
    iVar1 = 4;
    local_20 = 0;
    _NewSize = 8;
  }
  else {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
    } while (_Memory[iVar1] != 0);
    _NewSize = iVar1 * 4 + 8;
    local_20 = iVar1 * 4;
    iVar1 = iVar1 * 4 + 4;
  }
  pvVar2 = realloc(_Memory,_NewSize);
  *param_1 = (int)pvVar2;
  pcVar3 = _strdup(param_2);
  *(char **)((int)pvVar2 + local_20) = pcVar3;
  *(undefined4 *)(*param_1 + iVar1) = 0;
  return;
}


