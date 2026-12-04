/* FUN_00549af8 @ 00549af8  depth=2 */

void FUN_00549af8(int *param_1)

{
  undefined4 *_Memory;
  int iVar1;
  
  _Memory = (undefined4 *)*param_1;
  while (_Memory != (undefined4 *)0x0) {
    iVar1 = _Memory[0x16];
    *param_1 = iVar1;
    if (iVar1 == 0) {
      param_1[1] = 0;
    }
    if ((void *)*_Memory != (void *)0x0) {
      free((void *)*_Memory);
    }
    free(_Memory);
    _Memory = (undefined4 *)*param_1;
  }
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return;
}


