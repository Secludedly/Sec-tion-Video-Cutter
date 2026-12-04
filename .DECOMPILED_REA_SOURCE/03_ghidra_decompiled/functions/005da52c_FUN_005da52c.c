/* FUN_005da52c @ 005da52c  depth=2 */

undefined4 FUN_005da52c(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *in_ECX;
  int *in_EDX;
  int local_6c;
  int local_5c;
  
  FUN_01989f0c();
  if (in_EDX == (int *)0x0) goto LAB_005da671;
  if (in_EAX == 0) {
    iVar2 = FUN_005bf868();
  }
  else {
    iVar2 = FUN_005bfc0c();
  }
  if (iVar2 != 0) goto LAB_005da671;
  local_5c = *(int *)(param_1 + 0x18) + -0x19;
  local_6c = *(int *)(param_1 + 0x1c) + -0x14;
  if (local_5c < 0xb4) {
    local_5c = 0xb4;
  }
  if (local_6c < 0x87) {
    local_6c = 0x87;
  }
  if (in_ECX == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
LAB_005da60f:
    if ((void *)*in_EDX != (void *)0x0) {
      free((void *)*in_EDX);
    }
  }
  else {
    iVar2 = in_ECX[1];
    iVar1 = in_ECX[2];
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*in_ECX + 4))();
    if ((iVar2 != local_5c) || (iVar1 != local_6c)) goto LAB_005da60f;
    if (*in_EDX != 0) goto LAB_005da695;
  }
  pvVar3 = malloc(local_6c * local_5c * 3);
  *in_EDX = (int)pvVar3;
  if (pvVar3 != (void *)0x0) {
LAB_005da695:
    FUN_005c1cf4();
    uVar4 = FUN_01980688();
    FUN_019baa54();
    *(undefined4 *)(param_1 + 0x24) = uVar4;
    FUN_019fc838();
    FUN_0198a028();
    return uVar4;
  }
  FUN_019967b0();
LAB_005da671:
  FUN_0198a028();
  return 0;
}


