/* FUN_019cf4e4 @ 019cf4e4  depth=2 */

bool FUN_019cf4e4(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_01bd5184 - *(int *)(param_1 + 0x10);
  if (((iVar1 < 0) || (*(int *)(param_1 + 0x18) <= iVar1)) ||
     (iVar1 = DAT_01bd5188 - *(int *)(param_1 + 0x14), iVar1 < 0)) {
    return false;
  }
  return iVar1 < *(int *)(param_1 + 0x1c);
}


