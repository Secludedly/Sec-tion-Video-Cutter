/* FUN_00968390 @ 00968390  depth=2 */

bool FUN_00968390(int param_1)

{
  byte bVar1;
  
  if (param_1 == 0) {
    return false;
  }
  bVar1 = *(byte *)(param_1 + 0x3f) & 0xe0;
  if (bVar1 == 0x60) {
    return true;
  }
  if (bVar1 == 0x80) {
    return true;
  }
  return bVar1 == 0xa0;
}


