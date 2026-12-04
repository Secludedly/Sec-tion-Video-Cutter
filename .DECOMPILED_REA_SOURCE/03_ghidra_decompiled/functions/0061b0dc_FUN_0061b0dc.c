/* FUN_0061b0dc @ 0061b0dc  depth=2 */

void FUN_0061b0dc(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_01989f0c();
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) goto LAB_0061b13c;
  if (*(int *)(iVar1 + 0x158) == param_1) {
    *(undefined4 *)(iVar1 + 0x158) = 0;
    if (*(int *)(iVar1 + 0x160) == param_1) goto LAB_0061b1c8;
LAB_0061b130:
    iVar2 = *(int *)(iVar1 + 0x164);
  }
  else {
    if (*(int *)(iVar1 + 0x160) != param_1) goto LAB_0061b130;
LAB_0061b1c8:
    *(undefined4 *)(iVar1 + 0x160) = 0;
    iVar2 = *(int *)(iVar1 + 0x164);
  }
  if (iVar2 == param_1) {
    *(undefined4 *)(iVar1 + 0x164) = 0;
  }
LAB_0061b13c:
  FUN_0061adc8();
  if (*(void **)(param_1 + 0x28) != (void *)0x0) {
    free(*(void **)(param_1 + 0x28));
  }
  FUN_00662b6c();
  if (*(int *)(param_1 + 8) != 0) {
    FUN_01980b9c();
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0198a028();
  return;
}


