/* FUN_005467a0 @ 005467a0  depth=1 */

undefined4 FUN_005467a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 0x14) + -1;
    if ((iVar2 < iVar3) && (-2 < iVar2)) {
      if (param_2 < 1) {
        if (param_2 != 0) {
          if (iVar2 < 1) {
            *(int *)(param_1 + 0x10) = iVar3;
            iVar2 = iVar3;
          }
          else {
            *(int *)(param_1 + 0x10) = iVar2 + -1;
            iVar2 = iVar2 + -1;
          }
        }
      }
      else {
        *(int *)(param_1 + 0x10) = iVar2 + 1;
        iVar2 = iVar2 + 1;
      }
      return *(undefined4 *)(iVar1 + iVar2 * 4);
    }
  }
  return 0;
}


