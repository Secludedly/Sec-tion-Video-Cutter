/* FUN_01980688 @ 01980688  depth=1 */

void * FUN_01980688(size_t param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *extraout_EAX;
  undefined **_Memory;
  int local_2c;
  
  FUN_01989f0c();
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    pvVar1 = malloc(param_1);
    if (pvVar1 != (void *)0x0) {
      FUN_0198a028();
      return pvVar1;
    }
    if (DAT_02803600 == (code *)0x0) break;
    (*DAT_02803600)();
  }
  puVar2 = (undefined4 *)FUN_01981eac();
  *puVar2 = &PTR_FUN_0213ea98;
  _Memory = &PTR_PTR_0213b438;
  FUN_01981df4();
  if (local_2c != -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0198a3b4();
  }
  FUN_01980528();
  if (_Memory == (undefined **)0x0) {
    return (void *)0x0;
  }
  free(_Memory);
  return extraout_EAX;
}


