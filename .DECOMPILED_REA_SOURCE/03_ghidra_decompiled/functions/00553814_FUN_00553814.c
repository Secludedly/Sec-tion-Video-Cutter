/* FUN_00553814 @ 00553814  depth=2 */

undefined4 FUN_00553814(int *param_1,double param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int local_20;
  
  fVar1 = (float)param_2;
  iVar7 = *param_1;
  uVar5 = 0;
  local_20 = 0;
  do {
    if (iVar7 <= local_20) {
      return uVar5;
    }
    while ((fVar2 = (float)*(double *)(param_1 + local_20 * 2 + 0x10),
           (byte)(fVar1 < -9.223372e+18 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar1 == -9.223372e+18) << 0xe) >> 8)) == 0x40 ||
           (((byte)(fVar2 < -9.223372e+18 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar2 == -9.223372e+18) << 0xe) >> 8)) != 0x40 &&
            (fVar2 <= fVar1))))) {
      free((void *)param_1[local_20 + 3]);
      iVar4 = local_20 + 1;
      iVar7 = *param_1;
      if (iVar4 < iVar7) {
        piVar6 = param_1 + local_20 + 4;
        piVar3 = param_1 + local_20 * 2 + 0x12;
        do {
          piVar6[-1] = *piVar6;
          piVar3[-2] = *piVar3;
          piVar3[-1] = piVar3[1];
          iVar4 = iVar4 + 1;
          piVar6 = piVar6 + 1;
          piVar3 = piVar3 + 2;
        } while (iVar4 != iVar7);
      }
      iVar7 = iVar7 + -1;
      *param_1 = iVar7;
      uVar5 = 1;
      if (iVar7 <= local_20) {
        return 1;
      }
    }
    local_20 = local_20 + 1;
  } while( true );
}


