/* FUN_01647608 @ 01647608  depth=2 */

void FUN_01647608(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 in_EDX;
  
  *(undefined4 *)(in_EAX + 0x114) = in_EDX;
  uVar1 = FUN_012fa5c8();
  *(undefined4 *)(in_EAX + 0x108) = uVar1;
  uVar1 = FUN_012fa5e4();
  *(undefined4 *)(in_EAX + 0x110) = uVar1;
  if (*(int *)(in_EAX + 0x104) == 1) {
    *(undefined4 *)(in_EAX + 0x110) = 1;
  }
  return;
}


