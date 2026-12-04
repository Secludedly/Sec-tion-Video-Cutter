/* FUN_0053d744 @ 0053d744  depth=1 */

undefined4 FUN_0053d744(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  FUN_00548e84();
  if (in_EAX == 0) {
    iVar2 = *(int *)(DAT_01a9ab50 + 4);
    iVar1 = FUN_00546204(DAT_01a9ab50,1,0);
    if (iVar1 != 1) {
      return 1;
    }
    if (*(int *)(DAT_01a9ab50 + 4) != iVar2) goto LAB_0053d7e8;
    iVar1 = FUN_005466b0(DAT_01a9ab50,1,0);
  }
  else {
    FUN_00545a10(*(undefined4 *)(DAT_01a9ab50 + 4));
    FUN_00545f7c();
    iVar2 = *(int *)(DAT_01a9ab50 + 4);
    iVar1 = FUN_00546204(DAT_01a9ab50,1,0);
  }
  if (iVar1 != 1) {
    return 1;
  }
LAB_0053d7e8:
  FUN_00545a40(iVar2,1,1);
  return 2;
}


