/* FUN_004e19d0 @ 004e19d0  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_004e19d0(undefined4 param_1,undefined4 param_2)

{
  void *_Memory;
  int iVar1;
  
  _Memory = calloc(1,0xe0);
  if (_Memory == (void *)0x0) {
    return (void *)0x0;
  }
  *(undefined4 *)((int)_Memory + 0xbc) = param_2;
  _DAT_01a94688 = param_1;
  switch(param_1) {
  default:
    iVar1 = FUN_004e448c(_Memory);
    goto joined_r0x004e1a36;
  case 1:
    iVar1 = FUN_004ebc14(_Memory);
    if (iVar1 != 0) {
      return _Memory;
    }
    break;
  case 2:
    iVar1 = FUN_004ecc1c(_Memory);
    if (iVar1 != 0) {
      return _Memory;
    }
    break;
  case 3:
    iVar1 = FUN_004e5994(_Memory);
    if (iVar1 != 0) {
      return _Memory;
    }
    break;
  case 4:
    iVar1 = FUN_004ecaa4(_Memory);
    if (iVar1 != 0) {
      return _Memory;
    }
    break;
  case 0xf:
    iVar1 = FUN_004e4da4(_Memory);
joined_r0x004e1a36:
    if (iVar1 != 0) {
      return _Memory;
    }
  }
  free(_Memory);
  return (void *)0x0;
}


