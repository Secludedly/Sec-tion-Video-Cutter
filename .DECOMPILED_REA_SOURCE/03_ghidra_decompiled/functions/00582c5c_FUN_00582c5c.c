/* FUN_00582c5c @ 00582c5c  depth=2 */

void FUN_00582c5c(uint param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = (int)(param_1 + 1) >> 1;
  if (0 < iVar3) {
    pfVar4 = (float *)(param_2 + -4 + param_1 * 4);
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      fVar1 = (((float)iVar2 + (float)iVar2) - (1.0 - (float)(param_1 & 1))) *
              (1.0 / ((float)(param_1 & 1) + (float)(int)param_1));
      *pfVar4 = fVar1;
      *(float *)(param_2 + -4 + iVar2 * 4) = fVar1;
      pfVar4 = pfVar4 + -1;
    } while (iVar2 != iVar3);
  }
  return;
}


