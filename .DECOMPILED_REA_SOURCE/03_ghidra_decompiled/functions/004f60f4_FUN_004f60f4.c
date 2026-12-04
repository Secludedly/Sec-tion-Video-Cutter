/* FUN_004f60f4 @ 004f60f4  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f60f4(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  DAT_0214e9e8 = DAT_0214e9f0;
  DAT_0214e9e4 = DAT_0214e9f4;
  _DAT_01a94b70 = DAT_01a94b74;
  if (DAT_0214e9f4 != 0) {
    puVar2 = DAT_0214e9ec;
    puVar3 = DAT_0214e9e0;
    for (iVar1 = DAT_0214e9f4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    free(DAT_0214e9ec);
  }
  return;
}


