/* FUN_019f0cc8 @ 019f0cc8  depth=1 */

void FUN_019f0cc8(int param_1,undefined4 param_2)

{
  void *_Memory;
  int iVar1;
  int iVar2;
  
  if (*(byte *)(param_1 + 0x5c) != 0) {
    if (1 < *(byte *)(param_1 + 0x5c)) {
      if (*(int *)(param_1 + 0x54) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_01a0195c(*(int *)(param_1 + 0x54));
      }
      iVar2 = (iVar1 * 5 + -5) * 8;
      while (iVar1 != 0) {
        iVar1 = iVar1 + -1;
        _Memory = *(void **)(*(int *)(param_1 + 0x54) + iVar2);
        if (_Memory != (void *)0x0) {
          free(_Memory);
        }
        iVar2 = iVar2 + -0x28;
      }
    }
    if (param_1 == DAT_01be6974) {
      DAT_01be6974 = 0;
    }
    else if (*(int *)(param_1 + 0x54) != 0) {
      FUN_01980b9c(*(int *)(param_1 + 0x54));
    }
    *(undefined1 *)(param_1 + 0x5c) = 0;
  }
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}


