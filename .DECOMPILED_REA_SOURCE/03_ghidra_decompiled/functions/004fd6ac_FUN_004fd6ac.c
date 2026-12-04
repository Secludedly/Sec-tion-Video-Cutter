/* FUN_004fd6ac @ 004fd6ac  depth=1 */

void FUN_004fd6ac(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 == 1) {
    puVar2 = &DAT_0214eaa0;
    puVar3 = &DAT_021685e0;
    for (iVar1 = 0x667c; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar1 = 0;
    do {
      *(undefined4 *)(&DAT_0214eda8 + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x20);
    iVar1 = 0;
    do {
      *(undefined4 *)(&DAT_0214f1c8 + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x100);
    puVar2 = &DAT_021684c0;
    puVar3 = &DAT_02181fe0;
    for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    DAT_021820dc = DAT_02168490;
    DAT_01a94bc4 = DAT_01a94bbc;
    DAT_01a94bc8 = DAT_01a94bb8;
    DAT_021820e0 = DAT_0214ea94;
    puVar2 = &DAT_028058e0;
    puVar3 = &DAT_02182100;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    DAT_02182120 = DAT_021684bc;
    DAT_01a94bcc = DAT_01a94bc0;
    DAT_0214ebd4 = 0;
    DAT_0215af68 = 0;
    DAT_0215af6c = 0;
    DAT_0215af5c = 0;
    DAT_0215af60 = 0;
    DAT_01a94bbc = 0xfffff84b;
    DAT_021684bc = 0;
    DAT_01a94bc0 = 0xfffff84b;
    DAT_01a94bb8 = 0x3ca3d70a;
    return;
  }
  if (param_1 == 2) {
    FUN_004f5be8();
    return;
  }
  return;
}


