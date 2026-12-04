/* FUN_00515b34 @ 00515b34  depth=1 */

void FUN_00515b34(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *_Memory;
  undefined4 *puVar5;
  
  if (DAT_021821e4 == 0) {
    DAT_021821e4 = 1;
    FUN_00512e50();
  }
  _Memory = DAT_021821d8;
  if (DAT_021821d8 != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)*_Memory;
      if ((void *)_Memory[0x663] != (void *)0x0) {
        free((void *)_Memory[0x663]);
      }
      if ((void *)_Memory[0x664] != (void *)0x0) {
        free((void *)_Memory[0x664]);
      }
      free(_Memory);
      if (piVar1 == (int *)0x0) break;
      _Memory = piVar1;
    }
    DAT_021821d8 = (int *)0x0;
  }
  puVar2 = malloc(0x1994);
  puVar5 = puVar2;
  for (iVar4 = 0x1994; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *puVar2 = DAT_021821d8;
  *(undefined1 *)(puVar2 + 1) = 1;
  puVar2[0x662] = 0xffffffff;
  puVar3 = malloc(0x1994);
  puVar5 = puVar3;
  for (iVar4 = 0x1994; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *puVar3 = puVar2;
  *(undefined1 *)(puVar3 + 1) = 2;
  puVar3[0x662] = 0xffffffff;
  puVar2 = malloc(0x1994);
  puVar5 = puVar2;
  for (iVar4 = 0x1994; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *puVar2 = puVar3;
  *(undefined1 *)(puVar2 + 1) = 3;
  puVar2[0x662] = 0xffffffff;
  puVar3 = malloc(0x1994);
  puVar5 = puVar3;
  for (iVar4 = 0x1994; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *puVar3 = puVar2;
  *(undefined1 *)(puVar3 + 1) = 4;
  puVar3[0x662] = 0xffffffff;
  puVar2 = malloc(0x1994);
  puVar5 = puVar2;
  for (iVar4 = 0x1994; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *puVar2 = puVar3;
  DAT_021821d8 = puVar2;
  *(undefined1 *)(puVar2 + 1) = 6;
  puVar2[0x662] = 0xffffffff;
  return;
}


