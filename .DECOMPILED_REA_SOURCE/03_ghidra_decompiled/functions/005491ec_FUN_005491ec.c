/* FUN_005491ec @ 005491ec  depth=1 */

undefined4 FUN_005491ec(undefined4 param_1,undefined4 param_2)

{
  undefined4 *_Memory;
  undefined4 uVar1;
  
  _Memory = calloc(1,0x20);
  if (_Memory == (undefined4 *)0x0) {
    return 0;
  }
  *_Memory = param_1;
  _Memory[6] = 0;
  _Memory[7] = 1;
  uVar1 = FUN_005490d8(_Memory,param_2);
  if ((void *)_Memory[1] != (void *)0x0) {
    free((void *)_Memory[1]);
  }
  if ((void *)_Memory[3] != (void *)0x0) {
    free((void *)_Memory[3]);
  }
  free(_Memory);
  return uVar1;
}


