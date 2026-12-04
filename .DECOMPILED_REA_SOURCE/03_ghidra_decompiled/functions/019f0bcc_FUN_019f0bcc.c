/* FUN_019f0bcc @ 019f0bcc  depth=2 */

void FUN_019f0bcc(int param_1,undefined1 *param_2,int param_3)

{
  void *_Memory;
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  
  iVar1 = FUN_01a0195c(param_2);
  iVar3 = iVar1 * 0x28;
  puVar2 = (undefined1 *)FUN_01980b1c(iVar3);
  puVar4 = puVar2;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  if (*(byte *)(param_1 + 0x5c) != 0) {
    if (1 < *(byte *)(param_1 + 0x5c)) {
      if (*(int *)(param_1 + 0x54) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_01a0195c(*(int *)(param_1 + 0x54));
      }
      iVar5 = (iVar3 * 5 + -5) * 8;
      while (iVar3 != 0) {
        iVar3 = iVar3 + -1;
        _Memory = *(void **)(*(int *)(param_1 + 0x54) + iVar5);
        if (_Memory != (void *)0x0) {
          free(_Memory);
        }
        iVar5 = iVar5 + -0x28;
      }
    }
    if (param_1 == DAT_01be6974) {
      DAT_01be6974 = 0;
    }
    else if (*(int *)(param_1 + 0x54) != 0) {
      FUN_01980b9c(*(int *)(param_1 + 0x54));
    }
  }
  *(undefined1 **)(param_1 + 0x54) = puVar2;
  *(undefined1 **)(param_1 + 0x58) = puVar2;
  *(undefined1 *)(param_1 + 0x5c) = 1;
  if ((param_3 != 0) && (iVar1 != 0)) {
    while( true ) {
      iVar1 = iVar1 + -1;
      if (*(int *)(puVar2 + 8) != 0) {
        *(int *)(puVar2 + 0xc) = param_3;
      }
      if (iVar1 == 0) break;
      puVar2 = puVar2 + 0x28;
    }
  }
  return;
}


