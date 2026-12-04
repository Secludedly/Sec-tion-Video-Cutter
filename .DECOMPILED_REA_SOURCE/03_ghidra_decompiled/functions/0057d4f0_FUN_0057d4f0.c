/* FUN_0057d4f0 @ 0057d4f0  depth=1 */

undefined4 FUN_0057d4f0(void)

{
  int iVar1;
  int in_EAX;
  int *in_EDX;
  
  iVar1 = *in_EDX;
  if (iVar1 - 1U < 8) {
    **(int **)(in_EAX + 0x10) = iVar1;
    return 1;
  }
  FUN_0053cca8(0x25,1,
               "[pan] The number of output channels must be between 1 and %i. Current value is %i\n"
               ,8,iVar1);
  return 0xfffffffe;
}


