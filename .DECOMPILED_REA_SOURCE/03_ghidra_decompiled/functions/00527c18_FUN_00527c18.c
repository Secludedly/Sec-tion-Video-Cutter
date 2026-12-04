/* FUN_00527c18 @ 00527c18  depth=2 */

void FUN_00527c18(undefined4 *param_1)

{
  void *_Memory;
  int *_Memory_00;
  int iVar1;
  
  _Memory_00 = (int *)*param_1;
  _Memory = (void *)*_Memory_00;
  if (_Memory != (void *)0x0) {
    iVar1 = 4;
    do {
      free(_Memory);
      _Memory_00 = (int *)*param_1;
      _Memory = *(void **)((int)_Memory_00 + iVar1);
      iVar1 = iVar1 + 4;
    } while (_Memory != (void *)0x0);
  }
  free(_Memory_00);
  *param_1 = 0;
  return;
}


