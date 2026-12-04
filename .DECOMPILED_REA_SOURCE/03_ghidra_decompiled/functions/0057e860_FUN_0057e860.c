/* FUN_0057e860 @ 0057e860  depth=0 */
/*   str: inexact */
/*   str: inexact */
/*   str: exact */
/*   str: exact */
/*   str: floating point */
/*   str: floating point */
/*   str: integer */
/*   str: integer */
/*   str: [resample] Using linear interpolation. \n */
/*   str: [resample] Using %s processing and %s frequecy conversion.\n */
/*   str: [resample] Linear interpolation step: 0x%016I64X.\n */
/*   str: [resample] Unable to design prototype filter.\n */
/*   str: [resample] New filter designed up: %i down: %i\n */
/*   str: %i:%i:%i */
/*   str: [resample] The output sample frequency must be between 8kHz and 192kHz. Current value is %i \n */
/*   str: [resample] Changing sample rate to %iHz\n */

uint FUN_0057e860(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  size_t _Count;
  double dVar3;
  float fVar4;
  undefined4 *puVar5;
  void *pvVar6;
  size_t sVar7;
  uint uVar8;
  void *pvVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  int *piVar14;
  char *pcVar15;
  int iVar16;
  float *pfVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  int local_60;
  int local_5c;
  uint local_58;
  short local_42;
  int local_2c;
  uint local_28 [2];
  float local_20 [4];
  
  if (param_2 == 0x20000100) {
    if ((*param_3 & 4) == 0) {
      return 1;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x30) = 2;
    return 1;
  }
  if (0x20000100 < param_2) {
    if (param_2 == 0x20000300) {
      iVar10 = *(int *)(param_1 + 0x10);
      local_28[1] = 0;
      local_28[0] = 1;
      local_2c = 1;
      sscanf((char *)param_3,"%i:%i:%i",local_28 + 1,&local_2c,local_28);
      uVar8 = local_28[0];
      if ((int)local_28[0] < 0) {
        uVar8 = 0;
      }
      if (2 < (int)uVar8) {
        uVar8 = 2;
      }
      *(uint *)(iVar10 + 0x30) = -(uint)(local_2c == 0) & 4 | uVar8;
      uVar8 = (**(code **)(param_1 + 4))(param_1,0x40000100,local_28 + 1);
      return uVar8;
    }
    if (param_2 != 0x40000100) {
      return 0xffffffff;
    }
    iVar10 = *(int *)param_3;
    if (iVar10 - 8000U < 0x2cec1) {
      *(int *)(*(int *)(param_1 + 0x14) + 8) = iVar10;
      FUN_0053cca8(0x25,6,"[resample] Changing sample rate to %iHz\n",iVar10);
      return 1;
    }
    FUN_0053cca8(0x25,1,
                 "[resample] The output sample frequency must be between 8kHz and 192kHz. Current value is %i \n"
                 ,iVar10);
    return 0xfffffffe;
  }
  if (param_2 != 0x10000100) {
    return 0xffffffff;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if ((undefined4 *)piVar1[1] == (undefined4 *)0x0) {
    piVar14 = piVar1;
  }
  else {
    free(*(void **)piVar1[1]);
    free((void *)piVar1[1]);
    piVar1[1] = 0;
    piVar14 = *(int **)(param_1 + 0x10);
  }
  iVar10 = *(int *)(param_1 + 0x14);
  iVar13 = *(int *)(iVar10 + 8);
  if ((iVar13 == *(int *)(param_3 + 8)) || (iVar13 == 0)) {
    return 2;
  }
  uVar8 = piVar14[0xc];
  if ((uVar8 & 4) == 0) {
    dVar3 = (double)*(int *)(param_3 + 8);
    iVar13 = (int)ROUND((double)iVar13 - dVar3);
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if ((0.02 <= (double)iVar13 / dVar3) || (*(int *)(param_3 + 0x10) == 0x1d)) goto LAB_0057edc0;
  }
  else {
LAB_0057edc0:
    if ((uVar8 & 3) != 0) {
      if ((*(int *)(param_3 + 0x10) == 0x1d) || ((uVar8 & 3) == 2)) {
        uVar8 = uVar8 & 0xfffffffc | 2;
        piVar14[0xc] = uVar8;
        *(undefined4 *)(iVar10 + 0x10) = 0x1d;
        *(undefined4 *)(iVar10 + 0x14) = 4;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc | 1;
        piVar14[0xc] = uVar8;
        *(undefined4 *)(iVar10 + 0x10) = 9;
        *(undefined4 *)(iVar10 + 0x14) = 2;
      }
      if ((uVar8 & 4) == 0) {
        pcVar15 = "inexact";
      }
      else {
        pcVar15 = "exact";
      }
      if ((uVar8 & 3) == 2) {
        pcVar12 = "floating point";
      }
      else {
        pcVar12 = "integer";
      }
      FUN_0053cca8(0x25,6,"[resample] Using %s processing and %s frequecy conversion.\n",pcVar12,
                   pcVar15);
      goto LAB_0057ea97;
    }
  }
  piVar14[0xc] = uVar8 & 0xfffffffc;
  *(undefined4 *)(iVar10 + 0x10) = 9;
  *(undefined4 *)(iVar10 + 0x14) = 2;
  FUN_0053cca8(0x25,6,"[resample] Using linear interpolation. \n");
LAB_0057ea97:
  iVar10 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar10 + 0x10) == *(int *)(param_3 + 0x10)) {
    iVar13 = *(int *)(iVar10 + 0x14);
    local_58 = (uint)(iVar13 == *(int *)(param_3 + 0x14));
  }
  else {
    local_58 = 0;
    iVar13 = *(int *)(iVar10 + 0x14);
  }
  *(int *)(param_3 + 0x10) = *(int *)(iVar10 + 0x10);
  *(int *)(param_3 + 0x14) = iVar13;
  *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(param_3 + 0xc);
  uVar8 = piVar1[0xc];
  if ((uVar8 & 3) == 0) {
    piVar1[10] = 0;
    piVar1[0xb] = 0;
    lVar21 = FUN_019895b0(0,*(undefined4 *)(param_3 + 8),*(int *)(iVar10 + 8),
                          *(int *)(iVar10 + 8) >> 0x1f);
    *(longlong *)(piVar1 + 8) = lVar21 + 1;
    FUN_0053cca8(0x25,7,"[resample] Linear interpolation step: 0x%016I64X.\n",lVar21 + 1);
    *(double *)(param_1 + 0x28) =
         (double)*(int *)(*(int *)(param_1 + 0x14) + 8) / (double)*(int *)(param_3 + 8);
    return local_58;
  }
  iVar13 = *(int *)(param_3 + 8);
  iVar2 = *(int *)(iVar10 + 8);
  local_5c = FUN_01311590(iVar2,iVar2 >> 0x1f,iVar13,iVar13 >> 0x1f);
  if ((((uVar8 & 4) == 0) && (5000 < iVar2 / local_5c)) &&
     (local_5c = local_5c << 1, 5000 < iVar2 / local_5c)) {
    iVar20 = iVar2 - (iVar2 >> 0x1f);
    iVar19 = 2;
    iVar16 = iVar13;
    do {
      iVar16 = iVar16 / 2;
      local_5c = FUN_01311590(iVar20 >> 1,iVar20 >> 0x1f,iVar16,iVar16 >> 0x1f);
      iVar20 = (iVar20 >> 1) - (iVar20 >> 0x1f);
      iVar19 = iVar19 * 2;
      local_5c = iVar19 * local_5c;
    } while (5000 < iVar2 / local_5c);
  }
  _Count = *(size_t *)(param_3 + 0xc);
  puVar5 = malloc(_Count * 4);
  piVar1[1] = (int)puVar5;
  local_60 = *(int *)(iVar10 + 0x14);
  pvVar6 = calloc(_Count,local_60 * 0x20);
  *puVar5 = pvVar6;
  if (1 < (int)_Count) {
    sVar7 = 1;
    do {
      pvVar6 = (void *)((int)pvVar6 + local_60 * 0x20);
      puVar5[sVar7] = pvVar6;
      sVar7 = sVar7 + 1;
    } while (sVar7 != _Count);
  }
  piVar1[2] = 0;
  uVar8 = iVar2 / local_5c;
  if ((piVar1[6] != uVar8) || (piVar1[5] != iVar13 / local_5c)) {
    uVar11 = iVar13 / local_5c;
    piVar1[6] = uVar8;
    piVar1[5] = uVar11;
    piVar1[3] = 0;
    piVar1[4] = 0;
    if (uVar11 < uVar8) {
      uVar11 = uVar8;
    }
    local_20[0] = 1.0 / (float)uVar11;
    pvVar6 = malloc(uVar8 << 6);
    if ((void *)*piVar1 != (void *)0x0) {
      free((void *)*piVar1);
      uVar8 = piVar1[6];
      local_60 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
    }
    pvVar9 = malloc(local_60 * uVar8 * 0x10);
    *piVar1 = (int)pvVar9;
    if (((pvVar6 == (void *)0x0) || (pvVar9 == (void *)0x0)) ||
       (iVar10 = FUN_00583114(uVar8 * 0x10,pvVar6,local_20,0x10012,0x41200000), iVar10 == -1)) {
      FUN_0053cca8(0x25,1,"[resample] Unable to design prototype filter.\n");
      return 0xfffffffe;
    }
    uVar8 = piVar1[6];
    iVar10 = 0;
    pvVar9 = pvVar6;
    do {
      if (uVar8 != 0) {
        if ((piVar1[0xc] & 3U) == 1) {
          psVar18 = (short *)(*piVar1 + iVar10);
          uVar11 = 0;
          do {
            fVar4 = (float)uVar8 * 32767.0 * *(float *)((int)pvVar9 + uVar11 * 4);
            if (fVar4 < 0.0) {
              fVar4 = fVar4 - 0.5;
            }
            else {
              fVar4 = fVar4 + 0.5;
            }
            local_42 = (short)ROUND(fVar4);
            *psVar18 = local_42;
            uVar11 = uVar11 + 1;
            psVar18 = psVar18 + 0x10;
          } while (uVar11 != uVar8);
        }
        else {
          pfVar17 = (float *)(*piVar1 + iVar10 * 2);
          uVar11 = 0;
          do {
            *pfVar17 = *(float *)((int)pvVar9 + uVar11 * 4) * (float)uVar8;
            uVar11 = uVar11 + 1;
            pfVar17 = pfVar17 + 0x10;
          } while (uVar11 != uVar8);
        }
        pvVar9 = (void *)((int)pvVar9 + uVar8 * 4);
      }
      iVar10 = iVar10 + 2;
    } while (iVar10 != 0x20);
    free(pvVar6);
    FUN_0053cca8(0x25,6,"[resample] New filter designed up: %i down: %i\n",piVar1[6],piVar1[5]);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(double *)(param_1 + 0x28) = (double)(uint)piVar1[6] / (double)(uint)piVar1[5];
  return local_58;
}


