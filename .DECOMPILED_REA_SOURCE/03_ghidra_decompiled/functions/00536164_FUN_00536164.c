/* FUN_00536164 @ 00536164  depth=2 */

void FUN_00536164(char *param_1,int param_2)

{
  undefined1 *_Memory;
  size_t _Size;
  int iVar1;
  char *_Dest;
  undefined4 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int local_20;
  
  iVar1 = DAT_02182dac;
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
      for (iVar1 = iVar1 * 0x1b8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      free(_Memory);
      iVar1 = DAT_02182dac;
    }
    if (local_20 <= iVar1) {
      return;
    }
  }
  memmove(DAT_02182da8 + (param_2 + 1) * 0x1b8,DAT_02182da8 + param_2 * 0x1b8,
          (iVar1 - param_2) * 0x1b8);
  _Dest = DAT_02182da8 + param_2 * 0x1b8;
  strcpy(_Dest,param_1);
  puVar2 = &DAT_02809520;
  pcVar4 = _Dest + 0x108;
  for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    pcVar4 = pcVar4 + 4;
  }
  puVar2 = &DAT_028091e0;
  pcVar4 = _Dest + 0x160;
  for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    pcVar4 = pcVar4 + 4;
  }
  DAT_02182dac = DAT_02182dac + 1;
  return;
}


