/* FUN_019b5c94 @ 019b5c94  depth=1 */

undefined4 FUN_019b5c94(int *param_1,double param_2)

{
  double dVar1;
  
  param_1[0x10] = param_1[0x10] & 0xffffff7f;
  dVar1 = *(double *)(param_1 + 0x16);
  if ((byte)(dVar1 < param_2 | (byte)((ushort)((ushort)(NAN(dVar1) || NAN(param_2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(dVar1 == param_2) << 0xe) >> 8)) == 0x40) {
    return 0;
  }
  *(double *)(param_1 + 0x16) = param_2;
  (**(code **)(*param_1 + 0x28))(param_1);
  return 1;
}


