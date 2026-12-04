/* FUN_019c6ad4 @ 019c6ad4  depth=2 */

undefined4 * FUN_019c6ad4(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (DAT_01bd2418 == '\0') {
    iVar1 = FUN_01980c5c(&DAT_01bd2418);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_01980688(0x6e8);
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[4] = 0;
      puVar2[0x198] = 0;
      puVar2[0x199] = 0;
      puVar2[0x197] = 0;
      puVar3 = &DAT_0213ac80;
      puVar4 = puVar2 + 0x186;
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar2[0x1b9] = puVar2 + 0x186;
      puVar2[0x195] = 0;
      puVar2[0x1b8] = 0;
      puVar2[0x193] = 0;
      *puVar2 = &PTR_FUN_0213d888;
      DAT_01bd512c = (undefined4 *)FUN_01980688(8);
      DAT_01bd512c[1] = puVar2;
      *DAT_01bd512c = &PTR_FUN_0213d4e8;
      DAT_01bd6084 = DAT_01bd512c;
      DAT_01be694c = puVar2;
      FUN_01980ea0(&DAT_01bd2418);
      return DAT_01bd6084;
    }
  }
  return DAT_01bd6084;
}


