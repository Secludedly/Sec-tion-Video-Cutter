/* FUN_01989430 @ 01989430  depth=1 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_01989430(undefined4 param_1)

{
  uint in_EAX;
  undefined4 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &param_1;
  if (0xfff < in_EAX) {
    do {
      puVar1 = puVar1 + -0x400;
      *puVar1 = *puVar1;
      in_EAX = in_EAX - 0x1000;
    } while (0x1000 < in_EAX);
  }
  puVar1 = (undefined4 *)((int)puVar1 - in_EAX);
  *puVar1 = *puVar1;
  puVar1[-1] = unaff_retaddr;
  return;
}


