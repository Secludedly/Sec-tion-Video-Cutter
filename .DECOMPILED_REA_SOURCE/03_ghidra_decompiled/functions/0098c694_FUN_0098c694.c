/* FUN_0098c694 @ 0098c694  depth=2 */

undefined4 FUN_0098c694(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xc) + 0x10);
  if (((uVar1 & 0x1000) == 0) || ((*(byte *)(param_1 + 0x3e) & 8) != 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = (*(byte *)(param_1 + 0x41) & 0x80) == 0;
  }
  iVar2 = *(int *)(param_1 + 0x234);
  if (iVar2 == 1) {
LAB_0098c72d:
    *(undefined4 *)(param_1 + 0x23c) = 0;
  }
  else {
    if ((bVar4) && ((*(byte *)(param_1 + 0x238) & 1) != 0)) {
      *(undefined4 *)(param_1 + 0x23c) = 1;
    }
    else if (((uVar1 & 0x2000) == 0) || ((*(byte *)(param_1 + 0x238) & 2) == 0)) {
      if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x3c) & 0x80) == 0) {
        *(undefined4 *)(param_1 + 0x234) = 1;
        goto LAB_0098c72d;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x23c) = 2;
    }
    if (0x10 < iVar2) {
      FUN_012fba88(param_1,0x18,
                   "Application has requested %d threads. Using a thread count greater than %d is not recommended.\n"
                   ,iVar2,0x10);
      uVar1 = *(uint *)(param_1 + 0x23c);
      goto joined_r0x0098c73f;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x23c);
joined_r0x0098c73f:
  if ((uVar1 & 2) != 0) {
    uVar3 = FUN_00d8cf88();
    return uVar3;
  }
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  uVar3 = FUN_0098bc64();
  return uVar3;
}


