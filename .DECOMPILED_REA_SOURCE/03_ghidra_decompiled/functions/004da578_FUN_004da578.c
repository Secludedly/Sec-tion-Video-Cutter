/* FUN_004da578 @ 004da578  depth=2 */

int FUN_004da578(int *param_1,int *param_2,double *param_3,undefined8 *param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  
  *param_2 = 0;
  if (param_3 != (double *)0x0) {
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)((int)param_3 + 4) = 0xc3e00000;
  }
  if (param_4 != (undefined8 *)0x0) {
    *(undefined4 *)param_4 = 0;
    *(undefined4 *)((int)param_4 + 4) = 0xc3e00000;
  }
  iVar4 = *param_1;
  if (iVar4 < param_1[1]) {
LAB_004da5bc:
    if (iVar4 == 0) {
      if (param_4 != (undefined8 *)0x0) {
        *param_4 = *(undefined8 *)(param_1[0x13] + 0x10);
      }
      if (param_3 != (double *)0x0) {
        iVar3 = param_1[0x13];
        dVar1 = *(double *)(iVar3 + 8);
        *param_3 = dVar1;
        if ((((byte)(dVar1 < -9.223372036854776e+18 |
                     (byte)((ushort)((ushort)NAN(dVar1) << 10) >> 8) |
                    (byte)((ushort)((ushort)(dVar1 == -9.223372036854776e+18) << 0xe) >> 8)) != 0x40
             ) && (dVar2 = *(double *)(iVar3 + 8),
                  (byte)(dVar2 < -9.223372036854776e+18 |
                         (byte)((ushort)((ushort)NAN(dVar2) << 10) >> 8) |
                        (byte)((ushort)((ushort)(dVar2 == -9.223372036854776e+18) << 0xe) >> 8)) !=
                  0x40)) && (dVar1 < dVar2)) goto LAB_004da62c;
      }
    }
    iVar3 = param_1[1];
    *param_2 = param_1[2] + iVar4;
    iVar4 = iVar3 - iVar4;
    *param_1 = iVar3;
  }
  else {
    if (param_1[0xf] != 0) {
      iVar4 = FUN_004d9724(param_1);
      if (iVar4 == 0) {
        return -1;
      }
      iVar4 = *param_1;
      goto LAB_004da5bc;
    }
LAB_004da62c:
    iVar4 = -1;
  }
  return iVar4;
}


