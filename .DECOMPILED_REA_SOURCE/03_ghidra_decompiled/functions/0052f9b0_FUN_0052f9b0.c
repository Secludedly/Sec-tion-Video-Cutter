/* FUN_0052f9b0 @ 0052f9b0  depth=2 */

void FUN_0052f9b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (0x14 < *(int *)(param_1 + 0x10)) {
    FUN_0053cca8(0xb,2,"WARNING: Profile inclusion too deep.\n");
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10) + 1;
  *(int *)(param_1 + 0x10) = iVar1;
  if (0 < *(int *)(param_2 + 0xc)) {
    iVar2 = 4;
    iVar1 = 0;
    do {
      FUN_0053cca8(0xb,7,"Setting %s=%s\n",*(undefined4 *)(*(int *)(param_2 + 0x10) + iVar1 * 8),
                   *(undefined4 *)(*(int *)(param_2 + 0x10) + iVar2));
      FUN_0052e3f0(1);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 8;
    } while (iVar1 < *(int *)(param_2 + 0xc));
    iVar1 = *(int *)(param_1 + 0x10);
  }
  *(int *)(param_1 + 0x10) = iVar1 + -1;
  return;
}


