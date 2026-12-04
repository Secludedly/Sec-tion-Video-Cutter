/* FUN_00582d1c @ 00582d1c  depth=2 */

void FUN_00582d1c(int param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  if (0 < param_1) {
    iVar1 = 0;
    do {
      dVar2 = cos((double)((6.2831855 / (float)(param_1 + -1)) * (float)iVar1));
      *(float *)(param_2 + iVar1 * 4) = (float)((float10)0.54 - (float10)dVar2 * (float10)0.46);
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_1);
  }
  return;
}


