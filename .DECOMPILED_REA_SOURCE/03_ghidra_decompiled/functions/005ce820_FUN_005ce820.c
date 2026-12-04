/* FUN_005ce820 @ 005ce820  depth=1 */

undefined8 FUN_005ce820(void)

{
  undefined8 uVar1;
  undefined8 *_Memory;
  
  if (DAT_021ba41c == (undefined8 *)0x0) {
    return 0xffffffffffffffff;
  }
  uVar1 = *DAT_021ba41c;
  if (DAT_021ba41c != DAT_021ba418) {
    do {
      _Memory = DAT_021ba418;
      DAT_021ba418 = *(undefined8 **)(DAT_021ba418 + 1);
      free(_Memory);
    } while (DAT_021ba418 != DAT_021ba41c);
  }
  return uVar1;
}


