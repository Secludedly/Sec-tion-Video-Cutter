/* FUN_00962710 @ 00962710  depth=2 */

void FUN_00962710(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  if ((param_1 == (undefined4 *)0x0) ||
     (puVar1 = (undefined1 *)*param_1, puVar1 == (undefined1 *)0x0)) {
    return;
  }
  if (0 < *(int *)(puVar1 + 0x2c)) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      FUN_012fe524(*(int *)(puVar1 + 0x28) + iVar2);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < *(int *)(puVar1 + 0x2c));
  }
  FUN_012fe524(puVar1 + 0x28);
  *(undefined4 *)(puVar1 + 0x2c) = 0;
  FUN_013026d4(puVar1 + 0x44);
  FUN_013026d4(puVar1);
  puVar4 = puVar1;
  for (iVar2 = 0x50; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(puVar1 + 8) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0x80000000;
  *(undefined4 *)(puVar1 + 0x10) = 0;
  *(undefined4 *)(puVar1 + 0x14) = 0x80000000;
  *(undefined4 *)(puVar1 + 0x38) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x4c) = 1;
  FUN_012fe524();
  return;
}


