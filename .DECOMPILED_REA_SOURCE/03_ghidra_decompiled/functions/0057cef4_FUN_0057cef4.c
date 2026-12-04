/* FUN_0057cef4 @ 0057cef4  depth=0 */
/*   str: out_sample_rate */
/*   str: in_sample_rate */
/*   str: filter_size */
/*   str: phase_shift */
/*   str: linear_interp */
/*   str: cutoff */
/*   str: in_sample_fmt */
/*   str: out_sample_fmt */
/*   str: in_channel_count */
/*   str: out_channel_count */
/*   str: %d:%d:%d:%d:%lf */

undefined4 FUN_0057cef4(int param_1,int param_2,char *param_3)

{
  double dVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int local_30;
  int local_24;
  
  piVar3 = *(int **)(param_1 + 0x10);
  if (param_2 == 0x20000300) {
    piVar3[8] = 0;
    piVar3[9] = 0;
    sscanf(param_3,"%d:%d:%d:%d:%lf",*(int *)(param_1 + 0x14) + 8,piVar3 + 5,piVar3 + 6,piVar3 + 7,
           piVar3 + 8);
    if (*(double *)(piVar3 + 8) <= 0.0) {
      fVar5 = 1.0 - 6.5 / (float)(piVar3[5] + 8);
      if (fVar5 <= 0.8) {
        fVar5 = 0.8;
      }
      *(double *)(piVar3 + 8) = (double)fVar5;
      return 1;
    }
    return 1;
  }
  if (param_2 == 0x40000100) {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = *(undefined4 *)param_3;
    return 1;
  }
  if (param_2 != 0x10000100) {
    return 0xffffffff;
  }
  iVar7 = *(int *)(param_1 + 0x14);
  iVar8 = *(int *)(iVar7 + 8);
  local_24 = *(int *)(param_3 + 8);
  if ((iVar8 == local_24) || (iVar8 == 0)) {
    return 2;
  }
  local_30 = *(int *)(param_3 + 0xc);
  *(int *)(iVar7 + 0xc) = local_30;
  if (8 < local_30) {
    *(undefined4 *)(iVar7 + 0xc) = 8;
    local_30 = 8;
  }
  *(undefined4 *)(iVar7 + 0x10) = 9;
  *(undefined4 *)(iVar7 + 0x14) = 2;
  dVar1 = (double)iVar8 / (double)local_24;
  *(double *)(param_1 + 0x28) = dVar1;
  iVar4 = piVar3[5];
  if (1.0 < dVar1) {
    dVar1 = 1.0;
  }
  *(double *)(param_1 + 0x20) = (double)(local_30 * iVar4) / dVar1;
  if ((((iVar8 == piVar3[10]) && (local_24 == piVar3[0xb])) && (iVar4 == piVar3[0xc])) &&
     ((piVar3[0xd] == piVar3[7] && (piVar3[0xe] == piVar3[6])))) {
    dVar1 = *(double *)(piVar3 + 0x10);
    dVar2 = *(double *)(piVar3 + 8);
    if ((byte)(dVar1 < dVar2 | (byte)((ushort)((ushort)(NAN(dVar1) || NAN(dVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(dVar1 == dVar2) << 0xe) >> 8)) != 0x40) goto LAB_0057d0f8;
LAB_0057d00c:
    *(int *)(iVar7 + 8) = local_24;
    uVar6 = FUN_00581c9c(param_1,param_3);
    *(int *)(*(int *)(param_1 + 0x14) + 8) = iVar8;
  }
  else {
LAB_0057d0f8:
    FUN_01a71378(piVar3);
    iVar7 = FUN_01a72060();
    *piVar3 = iVar7;
    if (iVar7 != 0) {
      iVar8 = *(int *)(*(int *)(param_1 + 0x14) + 8);
      FUN_013089fc(iVar7,"out_sample_rate",iVar8,iVar8 >> 0x1f,0);
      FUN_013089fc(*piVar3,"in_sample_rate",*(int *)(param_3 + 8),*(int *)(param_3 + 8) >> 0x1f,0);
      FUN_013089fc(*piVar3,"filter_size",piVar3[5],piVar3[5] >> 0x1f,0);
      FUN_013089fc(*piVar3,"phase_shift",piVar3[7],piVar3[7] >> 0x1f,0);
      FUN_013089fc(*piVar3,"linear_interp",piVar3[6],piVar3[6] >> 0x1f,0);
      FUN_01308a84(*piVar3,"cutoff",piVar3[8],piVar3[9],0);
      FUN_01308e34(*piVar3,"in_sample_fmt",1,0);
      FUN_01308e34(*piVar3,"out_sample_fmt",1,0);
      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
      FUN_013089fc(*piVar3,"in_channel_count",iVar7,iVar7 >> 0x1f,0);
      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
      FUN_013089fc(*piVar3,"out_channel_count",iVar7,iVar7 >> 0x1f,0);
      iVar7 = FUN_01a713eb(*piVar3);
      if (-1 < iVar7) {
        iVar7 = *(int *)(param_1 + 0x14);
        iVar8 = *(int *)(iVar7 + 8);
        piVar3[10] = iVar8;
        local_24 = *(int *)(param_3 + 8);
        piVar3[0xb] = local_24;
        piVar3[0xc] = piVar3[5];
        piVar3[0xd] = piVar3[7];
        piVar3[0xe] = piVar3[6];
        *(undefined8 *)(piVar3 + 0x10) = *(undefined8 *)(piVar3 + 8);
        goto LAB_0057d00c;
      }
    }
    uVar6 = 0xfffffffe;
  }
  return uVar6;
}


