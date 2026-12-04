/* FUN_004db6ac @ 004db6ac  depth=2 */

int FUN_004db6ac(int param_1)

{
  double dVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x70) + 0x68);
  dVar1 = *(double *)(param_1 + 0x48);
  if ((byte)(dVar1 < -9.223372036854776e+18 | (byte)((ushort)((ushort)NAN(dVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(dVar1 == -9.223372036854776e+18) << 0xe) >> 8)) == 0x40) {
    if (iVar2 == 0) {
      return 0;
    }
    dVar1 = *(double *)(iVar2 + 0x20);
  }
  return (int)ROUND(dVar1);
}


