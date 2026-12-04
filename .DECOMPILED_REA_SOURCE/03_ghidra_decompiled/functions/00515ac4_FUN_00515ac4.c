/* FUN_00515ac4 @ 00515ac4  depth=1 */

void FUN_00515ac4(void)

{
  int *piVar1;
  int *_Memory;
  
  _Memory = DAT_021821d8;
  if (DAT_021821d8 != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)*_Memory;
      if ((void *)_Memory[0x663] != (void *)0x0) {
        free((void *)_Memory[0x663]);
      }
      if ((void *)_Memory[0x664] != (void *)0x0) {
        free((void *)_Memory[0x664]);
      }
      free(_Memory);
      if (piVar1 == (int *)0x0) break;
      _Memory = piVar1;
    }
  }
  DAT_021821d8 = (int *)0x0;
  return;
}


