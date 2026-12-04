/* FUN_00561044 @ 00561044  depth=2 */

undefined1 * FUN_00561044(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  
  puVar1 = malloc(0xc);
  puVar4 = puVar1;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar2 = malloc(0x550);
  puVar4 = puVar2;
  for (iVar3 = 0x550; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 **)(puVar1 + 8) = puVar2;
  return puVar1;
}


