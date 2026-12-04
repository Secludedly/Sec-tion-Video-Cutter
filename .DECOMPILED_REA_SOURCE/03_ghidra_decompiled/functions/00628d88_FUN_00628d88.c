/* FUN_00628d88 @ 00628d88  depth=1 */

void FUN_00628d88(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *_Memory;
  int iVar1;
  void *_Memory_00;
  
  _Memory = malloc(0x7e90);
  iVar1 = FUN_005c1cf4(_Memory,0x78,0x5a);
  if (iVar1 == 0) {
    if (_Memory != (void *)0x0) {
      _Memory_00 = malloc(0x47310);
      iVar1 = FUN_005c1cf4(_Memory_00,0x168,0x10e);
      if (iVar1 == 0) {
        if (_Memory_00 != (void *)0x0) {
          FUN_005faca8(param_1,_Memory,0x78,0x5a,_Memory_00,0x168,0x10e,param_2,param_3);
          free(_Memory);
          free(_Memory_00);
          return;
        }
      }
      else if (_Memory_00 != (void *)0x0) {
        free(_Memory_00);
      }
      FUN_005faca8(param_1,_Memory,0x78,0x5a,0,0,0,param_2,param_3);
      goto LAB_00628e58;
    }
  }
  else if (_Memory != (void *)0x0) {
LAB_00628e58:
    free(_Memory);
    return;
  }
  return;
}


