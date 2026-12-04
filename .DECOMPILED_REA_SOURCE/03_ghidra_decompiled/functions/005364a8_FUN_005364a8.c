/* FUN_005364a8 @ 005364a8  depth=1 */

void FUN_005364a8(int param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1b8 + DAT_02182da8;
  *param_2 = (longlong)ROUND((float)*(double *)(iVar1 + 0x118) * 1000.0);
  *param_3 = (longlong)ROUND((float)*(double *)(iVar1 + 0x170) * 1000.0);
  return;
}


