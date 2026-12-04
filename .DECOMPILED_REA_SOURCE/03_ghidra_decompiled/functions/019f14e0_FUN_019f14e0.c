/* FUN_019f14e0 @ 019f14e0  depth=1 */

void FUN_019f14e0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0213dd08;
  if (*(byte *)(param_1 + 0x17) != 0) {
    if (1 < *(byte *)(param_1 + 0x17)) {
      if (param_1[0x15] == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_01a0195c(param_1[0x15]);
      }
      iVar2 = (iVar1 * 5 + -5) * 8;
      while (iVar1 != 0) {
        iVar1 = iVar1 + -1;
        if (*(void **)(param_1[0x15] + iVar2) != (void *)0x0) {
          free(*(void **)(param_1[0x15] + iVar2));
        }
        iVar2 = iVar2 + -0x28;
      }
    }
    if (param_1 == DAT_01be6974) {
      DAT_01be6974 = (undefined4 *)0x0;
    }
    else if (param_1[0x15] != 0) {
      FUN_01980b9c(param_1[0x15]);
    }
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    *(undefined1 *)(param_1 + 0x17) = 0;
  }
  FUN_019fcae0();
  return;
}


