/* FUN_005365e8 @ 005365e8  depth=1 */

void FUN_005365e8(undefined4 *param_1)

{
  undefined1 *_Memory;
  size_t _Size;
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int local_20;
  
  iVar2 = DAT_02182dac;
  _Memory = DAT_02182da8;
  if (DAT_02182e40 <= DAT_02182dac) {
    if (DAT_02182e40 == 0) {
      _Size = 0x2260;
      local_20 = 0x14;
    }
    else {
      local_20 = DAT_02182e40 * 2;
      _Size = DAT_02182e40 * 0x370;
    }
    DAT_02182e40 = local_20;
    DAT_02182da8 = malloc(_Size);
    if (_Memory != (undefined1 *)0x0) {
      puVar3 = _Memory;
      puVar5 = DAT_02182da8;
      for (iVar2 = iVar2 * 0x1b8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      free(_Memory);
      iVar2 = DAT_02182dac;
    }
    if (local_20 <= iVar2) {
      return;
    }
  }
  puVar4 = (undefined4 *)(DAT_02182da8 + iVar2 * 0x1b8);
  for (iVar1 = 0x6e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_02182dac = DAT_02182dac + 1;
  return;
}


