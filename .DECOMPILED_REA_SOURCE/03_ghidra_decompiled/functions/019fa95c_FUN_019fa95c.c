/* FUN_019fa95c @ 019fa95c  depth=1 */

void FUN_019fa95c(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)(double)CONCAT44(param_3,param_2);
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    if (fVar1 <= 1.0) {
      fVar2 = fVar1;
    }
    else {
      fVar2 = 1.0;
    }
  }
  fVar1 = *(float *)(param_1 + 0x84);
  if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
    return;
  }
  *(float *)(param_1 + 0x84) = fVar2;
  FUN_019fc4a4();
  return;
}


