/* FUN_005eaaf4 @ 005eaaf4  depth=1 */

void FUN_005eaaf4(undefined4 *param_1)

{
  undefined1 *_Memory;
  size_t _Size;
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  
  _Memory = DAT_021bbcb8;
  iVar2 = DAT_021bbcb4;
  if (DAT_021bbcbc <= DAT_021bbcb4) {
    if (DAT_021bbcbc == 0) {
      DAT_021bbcbc = 0x14;
      _Size = 0x2e90;
    }
    else {
      _Size = DAT_021bbcbc * 0x4a8;
      DAT_021bbcbc = DAT_021bbcbc * 2;
    }
    iVar1 = DAT_021bbcbc;
    DAT_021bbcb8 = malloc(_Size);
    if (_Memory != (undefined1 *)0x0) {
      puVar3 = _Memory;
      puVar5 = DAT_021bbcb8;
      for (iVar2 = iVar2 * 0x254; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      free(_Memory);
      iVar2 = DAT_021bbcb4;
    }
    if (iVar1 <= iVar2) {
      return;
    }
  }
  puVar4 = (undefined4 *)(DAT_021bbcb8 + iVar2 * 0x254);
  for (iVar1 = 0x95; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_021bbcb4 = DAT_021bbcb4 + 1;
  return;
}


