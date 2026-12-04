/* FUN_004fd7c4 @ 004fd7c4  depth=1 */

void FUN_004fd7c4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 == 1) {
    puVar2 = (undefined4 *)&DAT_0214eda8;
    do {
      FUN_012fe524(puVar2);
      puVar2 = puVar2 + 1;
    } while (puVar2 != &DAT_0214ee28);
    puVar2 = (undefined4 *)&DAT_0214f1c8;
    do {
      FUN_012fe524(puVar2);
      puVar2 = puVar2 + 1;
    } while (puVar2 != &DAT_0214f5c8);
    DAT_0214ea98 = 0;
    puVar2 = &DAT_021685e0;
    puVar3 = &DAT_0214eaa0;
    for (iVar1 = 0x667c; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = &DAT_02181fe0;
    puVar3 = &DAT_021684c0;
    for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    DAT_02168490 = DAT_021820dc;
    DAT_01a94bbc = DAT_01a94bc4;
    DAT_01a94bb8 = DAT_01a94bc8;
    DAT_0214ea94 = DAT_021820e0;
    puVar2 = &DAT_02182100;
    puVar3 = &DAT_028058e0;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    DAT_021684bc = DAT_02182120;
    DAT_01a94bc0 = DAT_01a94bcc;
    return;
  }
  if (param_1 == 2) {
    FUN_004f5d14();
    return;
  }
  return;
}


