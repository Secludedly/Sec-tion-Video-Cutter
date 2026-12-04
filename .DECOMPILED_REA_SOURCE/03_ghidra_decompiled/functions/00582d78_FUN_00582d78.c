/* FUN_00582d78 @ 00582d78  depth=2 */

void FUN_00582d78(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  fVar1 = 6.2831855 / (float)(param_1 + -1);
  if (0 < param_1) {
    iVar2 = 0;
    do {
      dVar3 = cos((double)(fVar1 * (float)iVar2));
      dVar4 = cos((double)((float)iVar2 * (fVar1 + fVar1)));
      *(float *)(param_2 + iVar2 * 4) =
           (float)((float10)dVar4 * (float10)0.08 + ((float10)0.42 - (float10)dVar3 * (float10)0.5))
      ;
      iVar2 = iVar2 + 1;
    } while (iVar2 != param_1);
  }
  return;
}


