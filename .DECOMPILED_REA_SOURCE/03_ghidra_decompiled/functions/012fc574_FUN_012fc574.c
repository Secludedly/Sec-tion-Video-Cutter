/* FUN_012fc574 @ 012fc574  depth=2 */

undefined1 * FUN_012fc574(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar1 = (undefined1 *)FUN_012fe1ac(0x168);
  if (puVar1 != (undefined1 *)0x0) {
    puVar3 = puVar1;
    for (iVar2 = 0x168; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)(puVar1 + 0x70) = 0;
    *(undefined4 *)(puVar1 + 0x74) = 0x80000000;
    *(undefined4 *)(puVar1 + 0x68) = 0;
    *(undefined4 *)(puVar1 + 0x6c) = 0x80000000;
    *(undefined4 *)(puVar1 + 0x100) = 0;
    *(undefined4 *)(puVar1 + 0x104) = 0x80000000;
    *(undefined4 *)(puVar1 + 0x108) = 0xffffffff;
    *(undefined4 *)(puVar1 + 0x10c) = 0xffffffff;
    *(undefined4 *)(puVar1 + 0x124) = 0xffffffff;
    *(undefined4 *)(puVar1 + 0x7c) = 1;
    *(undefined4 *)(puVar1 + 0x54) = 1;
    *(undefined4 *)(puVar1 + 0x60) = 1;
    *(undefined4 *)(puVar1 + 0x50) = 0xffffffff;
    *(undefined1 **)(puVar1 + 0x40) = puVar1;
    *(undefined4 *)(puVar1 + 0xf0) = 2;
    *(undefined4 *)(puVar1 + 0xf4) = 2;
    *(undefined4 *)(puVar1 + 0xf8) = 2;
  }
  return puVar1;
}


