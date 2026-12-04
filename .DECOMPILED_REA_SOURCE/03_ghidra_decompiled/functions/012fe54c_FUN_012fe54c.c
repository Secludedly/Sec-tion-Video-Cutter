/* FUN_012fe54c @ 012fe54c  depth=2 */

undefined1 * FUN_012fe54c(uint param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  uint _Size;
  undefined1 *puVar3;
  
  _Size = param_1;
  while( true ) {
    FUN_01316510();
    uVar1 = DAT_01bc71d4;
    FUN_01316524();
    if (uVar1 < _Size) {
      return (undefined1 *)0x0;
    }
    puVar2 = _aligned_malloc(_Size,0x40);
    if (puVar2 != (undefined1 *)0x0) break;
    if (_Size != 0) {
      return (undefined1 *)0x0;
    }
    _Size = 1;
  }
  puVar3 = puVar2;
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return puVar2;
}


