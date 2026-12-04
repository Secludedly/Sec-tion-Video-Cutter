/* FUN_019f4374 @ 019f4374  depth=1 */

undefined4 FUN_019f4374(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == -1) {
    iVar1 = FUN_019f0de8(param_1,0);
  }
  else {
    if (param_2 < 0) {
      return 0;
    }
    iVar1 = FUN_01a037f4(param_1);
    if (iVar1 + -1 <= param_2) {
      return 0;
    }
    iVar1 = FUN_019f0de8(param_1,param_2 * 0x28 + *(int *)(param_1 + 0x54));
  }
  if (iVar1 == 0) {
    return 0;
  }
  FUN_019fc838(param_1);
  return 1;
}


