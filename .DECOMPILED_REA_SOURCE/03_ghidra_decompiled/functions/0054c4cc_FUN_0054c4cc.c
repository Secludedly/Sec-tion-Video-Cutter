/* FUN_0054c4cc @ 0054c4cc  depth=1 */

void FUN_0054c4cc(int *param_1)

{
  undefined4 *_Memory;
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  while (_Memory = (undefined4 *)*param_1, _Memory != (undefined4 *)0x0) {
    iVar1 = _Memory[0x16];
    *param_1 = iVar1;
    if (iVar1 == 0) {
      param_1[1] = 0;
    }
    if ((void *)*_Memory != (void *)0x0) {
      free((void *)*_Memory);
    }
    free(_Memory);
  }
  if ((void *)param_1[0x14] != (void *)0x0) {
    free((void *)param_1[0x14]);
  }
  if ((void *)param_1[0x3b] != (void *)0x0) {
    free((void *)param_1[0x3b]);
  }
  if ((void *)param_1[0x31] != (void *)0x0) {
    free((void *)param_1[0x31]);
  }
  free(param_1);
  return;
}


