/* FUN_005eabb8 @ 005eabb8  depth=2 */

void FUN_005eabb8(undefined4 param_1,int param_2)

{
  undefined1 *_Memory;
  int iVar1;
  undefined4 *puVar2;
  size_t _Size;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  _Memory = DAT_021bbcb8;
  iVar3 = DAT_021bbcb4;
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
      puVar4 = _Memory;
      puVar6 = DAT_021bbcb8;
      for (iVar3 = iVar3 * 0x254; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      free(_Memory);
      iVar3 = DAT_021bbcb4;
    }
    if (iVar1 <= iVar3) {
      return;
    }
  }
  puVar2 = (undefined4 *)FUN_005ed808(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    memmove(DAT_021bbcb8 + (param_2 + 1) * 0x254,DAT_021bbcb8 + param_2 * 0x254,
            (DAT_021bbcb4 - param_2) * 0x254);
    puVar5 = (undefined4 *)(DAT_021bbcb8 + param_2 * 0x254);
    for (iVar3 = 0x95; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    DAT_021bbcb4 = DAT_021bbcb4 + 1;
  }
  return;
}


