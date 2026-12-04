/* FUN_005594b0 @ 005594b0  depth=2 */

undefined4 FUN_005594b0(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(in_EAX + 0x54);
  *(undefined4 *)(iVar1 + 0x44) = 0xfffffffe;
  iVar3 = 0;
  while( true ) {
    if (*(int *)(iVar1 + 0x44) == -1) {
      return *(undefined4 *)(iVar1 + 0x58);
    }
    if (iVar3 == 1000) {
      FUN_0053cca8(0x15,2,"Cache not responding!\n");
    }
    iVar2 = FUN_0055b30c(0);
    if (iVar2 != 0) break;
    iVar3 = iVar3 + 1;
  }
  *(undefined4 *)(iVar1 + 0x18) = 1;
  return 0xffffffff;
}


