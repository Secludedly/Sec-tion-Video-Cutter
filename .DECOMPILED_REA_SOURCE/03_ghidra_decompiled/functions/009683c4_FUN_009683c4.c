/* FUN_009683c4 @ 009683c4  depth=2 */

bool FUN_009683c4(int param_1)

{
  byte bVar1;
  
  if (param_1 == 0) {
    return false;
  }
  bVar1 = *(byte *)(param_1 + 0x3f) & 0xe0;
  if ((*(byte *)(param_1 + 0x3f) & 0xe0) == 0) {
    return true;
  }
  if (bVar1 == 0x20) {
    return true;
  }
  return bVar1 == 0x40;
}


