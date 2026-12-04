/* FUN_004f5d14 @ 004f5d14  depth=2 */

void FUN_004f5d14(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DAT_01a94b50 = DAT_01a94b4c;
  if (DAT_0214e840 != (void *)0x0) {
    free(DAT_0214e840);
  }
  DAT_0214e840 = (void *)DAT_0214e718;
  DAT_01a94b58 = DAT_01a94b54;
  if (DAT_0214e844 != (void *)0x0) {
    free(DAT_0214e844);
  }
  iVar1 = DAT_0214e720;
  DAT_0214e844 = (void *)DAT_0214e71c;
  DAT_01a94b60 = DAT_01a94b5c;
  if (DAT_0214e720 != 0) {
    iVar2 = 0;
    do {
      if ((void *)(&DAT_0214e860)[iVar2] != (void *)0x0) {
        free((void *)(&DAT_0214e860)[iVar2]);
      }
      (&DAT_0214e860)[iVar2] = (&DAT_0214e740)[iVar2];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x40);
  }
  DAT_0214e960 = iVar1;
  DAT_0214e968 = DAT_0214e964;
  DAT_01a94b64 = DAT_01a94b48;
  DAT_0214e700 = DAT_0214e710;
  DAT_0214e704 = DAT_0214e714;
  DAT_01a94b6c = DAT_01a94b68;
  puVar3 = &DAT_0214e980;
  puVar4 = &DAT_0214e9a0;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


