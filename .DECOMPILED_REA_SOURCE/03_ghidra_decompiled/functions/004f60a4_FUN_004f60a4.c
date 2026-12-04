/* FUN_004f60a4 @ 004f60a4  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f60a4(void)

{
  size_t sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  sVar1 = DAT_0214e9e4;
  DAT_0214e9f0 = DAT_0214e9e8;
  DAT_0214e9f4 = DAT_0214e9e4;
  DAT_01a94b74 = _DAT_01a94b70;
  if (DAT_0214e9e4 != 0) {
    DAT_0214e9ec = malloc(DAT_0214e9e4);
    puVar2 = DAT_0214e9e0;
    puVar3 = DAT_0214e9ec;
    for (; sVar1 != 0; sVar1 = sVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


