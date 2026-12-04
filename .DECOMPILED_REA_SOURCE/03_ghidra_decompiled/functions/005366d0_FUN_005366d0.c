/* FUN_005366d0 @ 005366d0  depth=1 */

void FUN_005366d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 < DAT_02182dac) {
    iVar1 = param_1 * 0x1b8 + DAT_02182da8;
    puVar3 = (undefined4 *)(iVar1 + 0x108);
    puVar4 = &DAT_02809520;
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)(iVar1 + 0x160);
    puVar4 = &DAT_028091e0;
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


