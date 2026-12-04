/* FUN_00580334 @ 00580334  depth=0 */
/*   str: [sinesuppress] f:%8.2f: amp:%8.2f\n */

int * FUN_00580334(int param_1,int *param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_3c;
  double local_34;
  double local_2c;
  
  pdVar4 = *(double **)(param_1 + 0x10);
  iVar5 = *param_2;
  iVar6 = param_2[1];
  if (iVar6 / 2 < 1) {
    dVar2 = pdVar4[2];
    local_34 = pdVar4[3];
  }
  else {
    local_2c = pdVar4[5];
    dVar2 = pdVar4[2];
    local_34 = pdVar4[3];
    local_3c = pdVar4[4];
    dVar11 = pdVar4[1];
    dVar3 = *pdVar4;
    iVar1 = param_2[2];
    iVar8 = 0;
    do {
      dVar9 = cos(local_2c);
      dVar10 = sin(local_2c);
      dVar7 = (double)*(short *)(iVar5 + iVar8 * 2);
      dVar2 = dVar2 + dVar7 * dVar9;
      local_34 = dVar10 * dVar7 + local_34;
      local_3c = dVar9 * dVar9 + local_3c;
      *(short *)(iVar5 + iVar8 * 2) =
           (short)ROUND(dVar7 - (dVar10 * local_34 + dVar9 * dVar2) / local_3c);
      dVar2 = dVar2 - dVar2 * dVar11;
      local_34 = local_34 - local_34 * dVar11;
      local_3c = local_3c - local_3c * dVar11;
      local_2c = local_2c + (dVar3 * 6.283185307179586) / (double)iVar1;
      iVar8 = iVar8 + 1;
    } while (iVar8 != iVar6 / 2);
    pdVar4[2] = dVar2;
    pdVar4[3] = local_34;
    pdVar4[4] = local_3c;
    pdVar4[5] = local_2c;
  }
  dVar2 = local_34 * local_34 + dVar2 * dVar2;
  dVar11 = SQRT(dVar2);
  if ((byte)(NAN(dVar11) | (byte)((ushort)((ushort)NAN(dVar11) << 10) >> 8) | 0x40) != 0x40) {
    dVar11 = sqrt(dVar2);
  }
  FUN_0053cca8(0x25,6,"[sinesuppress] f:%8.2f: amp:%8.2f\n",*(undefined4 *)pdVar4,
               *(undefined4 *)((int)pdVar4 + 4),dVar11 / pdVar4[4]);
  return param_2;
}


