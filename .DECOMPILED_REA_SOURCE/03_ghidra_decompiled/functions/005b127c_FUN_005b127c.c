/* FUN_005b127c @ 005b127c  depth=2 */

void FUN_005b127c(void)

{
  void *_Memory;
  
  _Memory = DAT_021ba300;
  while (_Memory != (void *)0x0) {
    DAT_021ba300 = *(void **)((int)_Memory + 4);
    free(_Memory);
    _Memory = DAT_021ba300;
  }
  DAT_021ba304 = 0;
  DAT_021ba300 = (void *)0x0;
  return;
}


