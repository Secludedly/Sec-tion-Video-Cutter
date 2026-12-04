/* FUN_005a38d8 @ 005a38d8  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005a38d8(void)

{
  DWORD DVar1;
  uint uVar2;
  
  DVar1 = timeGetTime();
  uVar2 = DVar1 * 1000 - _DAT_021ba2c8;
  _DAT_021ba2c8 = DVar1 * 1000;
  return (float10)uVar2 * (float10)1e-06;
}


