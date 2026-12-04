/* FUN_0164bd44 @ 0164bd44  depth=2 */

int FUN_0164bd44(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                double param_7,int param_8,int param_9,double param_10)

{
  double dVar1;
  int iVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  double dVar12;
  int in_stack_00000040;
  double local_64;
  undefined1 local_24 [4];
  int local_20 [4];
  
  dVar3 = param_10;
  iVar4 = param_8;
  dVar1 = param_7;
  if ((byte)(param_7 < 0.0 | (byte)((ushort)((ushort)NAN(param_7) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_7 == 0.0) << 0xe) >> 8)) == 0x40) {
    dVar1 = 0.97;
  }
  local_64 = (dVar1 * (double)param_2) / (double)param_3;
  if (1.0 < local_64) {
    local_64 = 1.0;
  }
  iVar7 = 1 << ((byte)param_5 & 0x1f);
  dVar1 = (double)param_4;
  dVar12 = ceil(dVar1 / local_64);
  uVar9 = (uint)ROUND(dVar12);
  if ((int)uVar9 < 1) {
    uVar9 = 1;
  }
  else if (1 < (int)uVar9) {
    uVar9 = uVar9 + 1 & 0xfffffffe;
  }
  if ((in_stack_00000040 == 0) ||
     (FUN_0130d198(local_20,local_24,param_2,param_2 >> 0x1f,param_3,param_3 >> 0x1f,0x7fffffff,0),
     iVar7 < local_20[0])) {
    iVar8 = iVar7;
  }
  else {
    iVar7 = (iVar7 / local_20[0]) * local_20[0];
    iVar8 = local_20[0];
  }
  if (param_1 == 0) {
LAB_0164bf72:
    iVar5 = FUN_012fe54c(0x70);
    if (iVar5 == 0) {
      return 0;
    }
    *(int *)(iVar5 + 0x50) = iVar4;
    param_1 = iVar5;
    uVar6 = FUN_012fa5c8(iVar4);
    iVar2 = param_1;
    *(undefined4 *)(iVar5 + 0x54) = uVar6;
    iVar4 = *(int *)(param_1 + 0x50);
    if (iVar4 == 7) {
      *(undefined4 *)(param_1 + 0x58) = 0x1e;
    }
    else if (iVar4 < 8) {
      if (iVar4 != 6) goto LAB_0164bfc5;
      *(undefined4 *)(param_1 + 0x58) = 0xf;
    }
    else {
      if (9 < iVar4) {
LAB_0164bfc5:
        FUN_012fba88(0,0x10,"Unsupported sample format\n");
        FUN_012fba88(0,0,"Assertion %s failed at %s:%d\n",&DAT_0211ac09,"libswresample/resample.c",
                     0x150);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
    if (8388607.0 < dVar1 / local_64) {
      FUN_012fba88(0,0x10,"Filter length too large\n");
      goto LAB_0164c1f0;
    }
    *(int *)(param_1 + 0x30) = iVar8;
    *(int *)(param_1 + 0x34) = param_6;
    *(double *)(param_1 + 0x48) = local_64;
    *(uint *)(param_1 + 8) = uVar9;
    uVar9 = uVar9 + 7 & 0xfffffff8;
    *(uint *)(param_1 + 0xc) = uVar9;
    uVar6 = FUN_012fe5b8(uVar9,(iVar8 + 1) * *(int *)(param_1 + 0x54));
    *(undefined4 *)(iVar2 + 4) = uVar6;
    *(int *)(param_1 + 0x38) = param_9;
    *(double *)(param_1 + 0x40) = dVar3;
    *(int *)(param_1 + 0x5c) = iVar7;
    if ((*(int *)(param_1 + 4) == 0) ||
       (iVar4 = FUN_0164aba4(local_64,*(undefined4 *)(param_1 + 0xc),iVar8,
                             1 << ((byte)*(undefined4 *)(param_1 + 0x58) & 0x1f),param_9,dVar3),
       iVar4 != 0)) goto LAB_0164c1f0;
    puVar10 = *(undefined1 **)(param_1 + 4);
    puVar11 = *(undefined1 **)(param_1 + 4) +
              (iVar8 * *(int *)(param_1 + 0xc) + 1) * *(int *)(param_1 + 0x54);
    for (iVar4 = (*(int *)(param_1 + 0xc) + -1) * *(int *)(param_1 + 0x54); iVar4 != 0;
        iVar4 = iVar4 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    iVar4 = *(int *)(param_1 + 0x54);
    puVar10 = (undefined1 *)(*(int *)(param_1 + 4) + (*(int *)(param_1 + 0xc) + -1) * iVar4);
    puVar11 = (undefined1 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) * iVar4 * iVar8);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  else if (((((*(int *)(param_1 + 0x30) != iVar8) || (*(int *)(param_1 + 0x34) != param_6)) ||
            (dVar12 = *(double *)(param_1 + 0x48),
            (byte)(local_64 < dVar12 |
                   (byte)((ushort)((ushort)(NAN(local_64) || NAN(dVar12)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(local_64 == dVar12) << 0xe) >> 8)) != 0x40)) ||
           ((*(uint *)(param_1 + 8) != uVar9 || (*(int *)(param_1 + 0x50) != iVar4)))) ||
          ((*(int *)(param_1 + 0x38) != param_9 ||
           (dVar12 = *(double *)(param_1 + 0x40),
           (byte)(dVar12 < dVar3 | (byte)((ushort)((ushort)(NAN(dVar12) || NAN(dVar3)) << 10) >> 8)
                 | (byte)((ushort)((ushort)(dVar12 == dVar3) << 0xe) >> 8)) != 0x40)))) {
    FUN_012fe524(param_1 + 4);
    FUN_012fe524(&param_1);
    goto LAB_0164bf72;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar4 = FUN_0130d198(param_1 + 0x28,param_1 + 0x14,param_2,param_2 >> 0x1f,
                       (longlong)param_3 * (longlong)iVar8,0x3fffffff,0);
  if (iVar4 != 0) {
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 < 0x100000) {
      iVar7 = *(int *)(param_1 + 0x28);
      if (iVar7 < 0x100000) {
        do {
          iVar4 = iVar4 * 2;
          iVar7 = iVar7 * 2;
          if (0xfffff < iVar4) break;
        } while (iVar7 < 0x100000);
        *(int *)(param_1 + 0x14) = iVar4;
        *(int *)(param_1 + 0x28) = iVar7;
      }
    }
    else {
      iVar7 = *(int *)(param_1 + 0x28);
    }
    *(int *)(param_1 + 0x10) = iVar4;
    *(int *)(param_1 + 0x18) = iVar4 / iVar7;
    *(int *)(param_1 + 0x1c) = iVar4 % iVar7;
    *(int *)(param_1 + 0x20) = iVar8 * -((*(int *)(param_1 + 8) + -1) / 2);
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_01651f10(param_1);
    return param_1;
  }
LAB_0164c1f0:
  FUN_012fe524(param_1 + 4);
  FUN_012fe518(param_1);
  return 0;
}


