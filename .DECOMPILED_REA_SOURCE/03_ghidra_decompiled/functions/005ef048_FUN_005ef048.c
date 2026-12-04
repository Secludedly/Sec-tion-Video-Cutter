/* FUN_005ef048 @ 005ef048  depth=0 */
/*   str: unknown pos type */

void FUN_005ef048(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_021bc674 >> 0x1f;
  if (param_1 == 1) {
    iVar2 = DAT_021bc674 + (uint)CARRY4(-iVar1,DAT_021bc670);
    DAT_021bc678 = -iVar1 + DAT_021bc670 >> 1 | iVar2 * -0x80000000;
    DAT_021bc67c = iVar2 >> 1;
    if ((-1 < DAT_021bc67c) && ((0 < DAT_021bc67c || (4000 < DAT_021bc678)))) {
      DAT_021bc678 = 4000;
      DAT_021bc67c = 0;
      return;
    }
  }
  else if (param_1 == 2) {
    iVar2 = DAT_021bc674 + (uint)CARRY4(-iVar1,DAT_021bc670);
    DAT_021bc678 = -iVar1 + DAT_021bc670 >> 1 | iVar2 * -0x80000000;
    DAT_021bc67c = iVar2 >> 1;
    if ((-1 < DAT_021bc67c) && ((0 < DAT_021bc67c || (0x96 < DAT_021bc678)))) {
      DAT_021bc678 = 0x96;
      DAT_021bc67c = 0;
      return;
    }
  }
  else if (param_1 == 0) {
    iVar2 = DAT_021bc674 + (uint)CARRY4(-iVar1,DAT_021bc670);
    DAT_021bc678 = -iVar1 + DAT_021bc670 >> 1 | iVar2 * -0x80000000;
    DAT_021bc67c = iVar2 >> 1;
    if ((-1 < DAT_021bc67c) && ((0 < DAT_021bc67c || (0x400000 < DAT_021bc678)))) {
      DAT_021bc678 = 0x400000;
      DAT_021bc67c = 0;
      return;
    }
  }
  else {
    puts("unknown pos type");
    DAT_021bc678 = 1;
    DAT_021bc67c = 0;
  }
  return;
}


