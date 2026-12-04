/* FUN_005744e0 @ 005744e0  depth=2 */

void FUN_005744e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00583b04(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 < 0) {
    *(int *)(param_1 + 0x14) = iVar1 + 7 >> 3;
    return;
  }
  *(int *)(param_1 + 0x14) = iVar1 >> 3;
  return;
}


