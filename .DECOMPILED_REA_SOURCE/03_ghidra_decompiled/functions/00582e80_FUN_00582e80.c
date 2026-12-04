/* FUN_00582e80 @ 00582e80  depth=2 */

void FUN_00582e80(uint param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  double dVar12;
  
  iVar8 = 1;
  fVar2 = 1.0;
  fVar5 = fVar2;
  do {
    fVar4 = (param_3 * 0.5) / (float)iVar8;
    fVar2 = fVar4 * fVar4 * fVar2;
    fVar5 = fVar5 + fVar2;
    iVar8 = iVar8 + 1;
  } while (fVar5 * 1e-21 <= fVar2);
  uVar11 = param_1 & 1 ^ 1;
  iVar8 = (int)(param_1 + 1) >> 1;
  if (0 < iVar8) {
    pfVar10 = (float *)(param_2 + -4 + iVar8 * 4);
    pfVar9 = (float *)(param_2 + (iVar8 - (param_1 & 1)) * 4);
    iVar6 = 0;
    do {
      fVar2 = (float)(int)uVar11 / ((float)(int)param_1 - 1.0);
      fVar2 = 1.0 - fVar2 * fVar2;
      fVar4 = SQRT(fVar2);
      if ((byte)(NAN(fVar4) | (byte)((ushort)((ushort)NAN(fVar4) << 10) >> 8) | 0x40) != 0x40) {
        dVar12 = sqrt((double)fVar2);
        fVar4 = (float)dVar12;
      }
      iVar7 = 1;
      fVar2 = 1.0;
      fVar3 = 1.0;
      do {
        fVar1 = (fVar4 * param_3 * 0.5) / (float)iVar7;
        fVar2 = fVar1 * fVar1 * fVar2;
        fVar3 = fVar3 + fVar2;
        iVar7 = iVar7 + 1;
      } while (fVar3 * 1e-21 <= fVar2);
      fVar3 = fVar3 * (1.0 / fVar5);
      *pfVar10 = fVar3;
      *pfVar9 = fVar3;
      iVar6 = iVar6 + 1;
      uVar11 = uVar11 + 2;
      pfVar10 = pfVar10 + -1;
      pfVar9 = pfVar9 + 1;
    } while (iVar6 < iVar8);
  }
  return;
}


