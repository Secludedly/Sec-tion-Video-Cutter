/* FUN_004f5be8 @ 004f5be8  depth=2 */

void FUN_004f5be8(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DAT_01a94b4c = DAT_01a94b50;
  DAT_01a94b50 = 0xffffffff;
  DAT_0214e718 = DAT_0214e840;
  DAT_0214e840 = 0;
  DAT_01a94b54 = DAT_01a94b58;
  DAT_01a94b58 = 0xffffffff;
  DAT_0214e71c = DAT_0214e844;
  DAT_0214e844 = 0;
  DAT_01a94b5c = DAT_01a94b60;
  DAT_01a94b60 = 0xffffffff;
  if (DAT_0214e960 != 0) {
    iVar1 = 0;
    do {
      (&DAT_0214e740)[iVar1] = (&DAT_0214e860)[iVar1];
      (&DAT_0214e860)[iVar1] = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x40);
  }
  DAT_0214e720 = DAT_0214e960;
  DAT_0214e960 = 0;
  DAT_0214e964 = DAT_0214e968;
  DAT_0214e968 = 0;
  DAT_01a94b48 = DAT_01a94b64;
  DAT_01a94b64 = 2;
  DAT_0214e710 = DAT_0214e700;
  DAT_0214e714 = DAT_0214e704;
  DAT_0214e704 = 0;
  DAT_01a94b68 = DAT_01a94b6c;
  DAT_01a94b6c = 0x3ca3d70a;
  puVar2 = &DAT_0214e9a0;
  puVar3 = &DAT_0214e980;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_0214e9b0 = 0;
  DAT_0214e700 = 0xfffff84b;
  return;
}


