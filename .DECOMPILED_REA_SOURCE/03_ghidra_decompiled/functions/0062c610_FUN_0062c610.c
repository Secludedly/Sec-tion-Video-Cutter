/* FUN_0062c610 @ 0062c610  depth=2 */

undefined1 * FUN_0062c610(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  puVar1 = (undefined1 *)FUN_0062bb64(0x948);
  if (puVar1 != (undefined1 *)0x0) {
    puVar4 = puVar1;
    for (iVar3 = 0x948; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar1[0x8d0] = 1;
    puVar1[0x8c8] = 1;
    *(undefined4 *)(puVar1 + 0x8cc) = 0xac44;
    *(undefined2 *)(puVar1 + 10) = 0x400;
    iVar3 = 0;
    do {
      puVar1[iVar3 + 0x80] = 0;
      *(undefined4 *)(puVar1 + iVar3 * 4 + 0x148) = 0;
      *(undefined4 *)(puVar1 + iVar3 * 4 + 0x248) = 0;
      *(undefined4 *)(puVar1 + iVar3 * 4 + 0x470) = 0;
      *(undefined2 *)(puVar1 + iVar3 * 2 + 0xc0) = 0;
      *(undefined4 *)(puVar1 + iVar3 * 4 + 0x570) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x40);
    iVar3 = 0;
    do {
      *(undefined4 *)(puVar1 + iVar3 + 0x37c) = 0;
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0xc0);
    uVar2 = FUN_0062ce04(0x3f800000,0x3f800000);
    *(undefined4 *)(puVar1 + 0x144) = uVar2;
  }
  return puVar1;
}


