/* FUN_00545814 @ 00545814  depth=1 */

void * FUN_00545814(void)

{
  void *pvVar1;
  
  pvVar1 = calloc(1,0x24);
  if (pvVar1 == (void *)0x0) {
    FUN_0053cca8(0x1b,1,"Can\'t allocate %d bytes of memory\n",0x24);
    return (void *)0x0;
  }
  *(undefined4 *)((int)pvVar1 + 0x1c) = 0xffffffff;
  return pvVar1;
}


