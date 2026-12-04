/* FUN_00536548 @ 00536548  depth=2 */

void FUN_00536548(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 < DAT_02182dac) {
    iVar3 = param_1 * 0x1b8 + DAT_02182da8;
    if (param_2 != 0) {
      puVar2 = &DAT_02809520;
      puVar4 = (undefined4 *)(iVar3 + 0x108);
      for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      return;
    }
    puVar2 = &DAT_028091e0;
    puVar4 = (undefined4 *)(iVar3 + 0x160);
    for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


