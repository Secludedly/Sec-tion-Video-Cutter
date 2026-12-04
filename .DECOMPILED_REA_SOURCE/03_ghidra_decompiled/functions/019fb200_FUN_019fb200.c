/* FUN_019fb200 @ 019fb200  depth=1 */

void FUN_019fb200(int param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)CONCAT44(param_3,param_2);
  dVar1 = *(double *)(param_1 + 0x68);
  if (((byte)(dVar1 < dVar2 | (byte)((ushort)((ushort)(NAN(dVar1) || NAN(dVar2)) << 10) >> 8) |
             (byte)((ushort)((ushort)(dVar1 == dVar2) << 0xe) >> 8)) == 0x40) &&
     (dVar1 = *(double *)(param_1 + 0x70),
     (byte)(dVar1 < param_4 | (byte)((ushort)((ushort)(NAN(dVar1) || NAN(param_4)) << 10) >> 8) |
           (byte)((ushort)((ushort)(dVar1 == param_4) << 0xe) >> 8)) == 0x40)) {
    return;
  }
  *(double *)(param_1 + 0x68) = dVar2;
  *(double *)(param_1 + 0x70) = param_4;
  FUN_019fc4a4();
  return;
}


