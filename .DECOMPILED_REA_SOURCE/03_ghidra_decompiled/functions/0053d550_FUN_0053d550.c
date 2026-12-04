/* FUN_0053d550 @ 0053d550  depth=1 */

undefined4 FUN_0053d550(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == -1) {
    if (param_3 != 0) {
      param_2 = FUN_004dc2e4(param_1,param_3);
      if (param_2 != -1) goto LAB_0053d566;
    }
    param_2 = FUN_004dc43c(param_1);
    if (param_2 == -1) goto LAB_0053d5ba;
  }
LAB_0053d566:
  FUN_004db824(param_1,param_2);
  if (param_2 == -2) {
    iVar1 = *(int *)(param_1 + 0x6c);
    *(undefined4 *)(iVar1 + 0x50) = 0xfffffffe;
    *(undefined4 *)(iVar1 + 0x68) = 0;
    return 0xfffffffe;
  }
LAB_0053d5ba:
  return *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x50);
}


