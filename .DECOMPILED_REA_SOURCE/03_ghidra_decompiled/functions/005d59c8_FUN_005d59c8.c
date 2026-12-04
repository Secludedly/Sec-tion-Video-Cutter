/* FUN_005d59c8 @ 005d59c8  depth=1 */

void FUN_005d59c8(void)

{
  void *pvVar1;
  void *_Memory;
  
  if ((DAT_021ba510 != 0) && (_Memory = DAT_02809658, DAT_02809658 != (void *)0x0)) {
    while( true ) {
      pvVar1 = *(void **)((int)_Memory + 8);
      free(_Memory);
      if (pvVar1 == (void *)0x0) break;
      _Memory = pvVar1;
    }
  }
  DAT_021ba510 = 0;
  DAT_02809650 = 0xffffffff;
  DAT_02809654 = 0xffffffff;
  DAT_02809658 = (void *)0x0;
  DAT_02809a40 = 0;
  return;
}


