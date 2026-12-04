/* FUN_0052fc08 @ 0052fc08  depth=1 */

void FUN_0052fc08(undefined4 *param_1)

{
  int *_Memory;
  void *_Memory_00;
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (_Memory = (int *)*param_1, _Memory != (int *)0x0)) {
    _Memory_00 = (void *)*_Memory;
    if (_Memory_00 != (void *)0x0) {
      piVar1 = _Memory;
      do {
        free(_Memory_00);
        _Memory_00 = (void *)piVar1[1];
        piVar1 = piVar1 + 1;
      } while (_Memory_00 != (void *)0x0);
    }
    free(_Memory);
    *param_1 = 0;
  }
  return;
}


