/* FUN_00582cc0 @ 00582cc0  depth=2 */

void FUN_00582cc0(int param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  if (0 < param_1) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      dVar2 = cos((double)((6.2831855 / (float)(param_1 + 1)) * (float)iVar1));
      *(float *)(param_2 + -4 + iVar1 * 4) = (1.0 - (float)dVar2) * 0.5;
    } while (iVar1 != param_1);
  }
  return;
}


