/* FUN_009626b4 @ 009626b4  depth=2 */

undefined1 * FUN_009626b4(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar1 = (undefined1 *)FUN_012fe1ac(0x50);
  if (puVar1 != (undefined1 *)0x0) {
    puVar3 = puVar1;
    for (iVar2 = 0x50; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0x80000000;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x14) = 0x80000000;
    *(undefined4 *)(puVar1 + 0x38) = 0xffffffff;
    *(undefined4 *)(puVar1 + 0x3c) = 0xffffffff;
    *(undefined4 *)(puVar1 + 0x4c) = 1;
  }
  return puVar1;
}


