/* FUN_019f5aac @ 019f5aac  depth=2 */

void FUN_019f5aac(int param_1,int param_2)

{
  void *pvVar1;
  void *_Memory;
  size_t _NewSize;
  size_t sVar2;
  void *_Src;
  bool bVar3;
  
  _Src = *(void **)(param_1 + 0x54);
  _Memory = *(void **)(param_1 + 0x58);
  if (_Src == _Memory) {
    sVar2 = *(size_t *)(param_1 + 0x60);
    if (param_2 < (int)sVar2) {
      *(undefined1 *)((int)_Src + *(int *)(param_1 + 0x5c)) = 0;
      return;
    }
  }
  else {
    sVar2 = *(size_t *)(param_1 + 0x60);
  }
  if (sVar2 == 0) {
    sVar2 = *(size_t *)(param_1 + 0x5c);
    if ((int)sVar2 < param_2) {
      param_2 = param_2 + 9;
    }
    *(size_t *)(param_1 + 0x60) = param_2 + 1U;
    _Memory = malloc(param_2 + 1U);
    *(void **)(param_1 + 0x58) = _Memory;
  }
  else if (param_2 < (int)sVar2) {
    sVar2 = *(size_t *)(param_1 + 0x5c);
  }
  else {
    bVar3 = _Memory <= _Src;
    pvVar1 = (void *)((int)_Memory + sVar2);
    if (*(int *)(param_1 + 0x5c) < param_2) {
      do {
        _NewSize = sVar2 * 2;
        if (param_2 < (int)(sVar2 * 2)) break;
        sVar2 = sVar2 * 4;
        _NewSize = sVar2;
      } while ((int)sVar2 <= param_2);
    }
    else {
      _NewSize = param_2 + 1;
    }
    *(size_t *)(param_1 + 0x60) = _NewSize;
    _Memory = realloc(_Memory,_NewSize);
    if (bVar3 && _Src < pvVar1) {
      *(int *)(param_1 + 0x54) =
           (int)_Memory + (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58));
    }
    *(void **)(param_1 + 0x58) = _Memory;
    sVar2 = *(size_t *)(param_1 + 0x5c);
    _Src = *(void **)(param_1 + 0x54);
  }
  memmove(_Memory,_Src,sVar2);
  *(undefined1 *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x5c)) = 0;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x58);
  return;
}


