/* FUN_00581b04 @ 00581b04  depth=1 */

undefined4 FUN_00581b04(int param_1,int param_2,int param_3,float param_4)

{
  float fVar1;
  int iVar2;
  double dVar3;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0xfffffffe;
  }
  if (0 < param_1) {
    iVar2 = 0;
    do {
      while (fVar1 = *(float *)(param_2 + iVar2 * 4),
            (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
        *(undefined4 *)(param_3 + iVar2 * 4) = 0xc3480000;
        iVar2 = iVar2 + 1;
        if (param_1 <= iVar2) {
          return 1;
        }
      }
      dVar3 = log10((double)fVar1);
      *(float *)(param_3 + iVar2 * 4) = (float)dVar3 * param_4;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  return 1;
}


