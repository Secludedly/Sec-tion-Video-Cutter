/* FUN_01a749e0 @ 01a749e0  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01a749e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  undefined *puVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined **ppuVar9;
  uint uVar10;
  undefined4 *puVar11;
  double dVar12;
  int local_34;
  
  if (*(int *)(param_1 + 0xf8) - 4U < 0x3d) {
    return 0xffffffea;
  }
  iVar5 = FUN_012fa500(param_2);
  iVar6 = FUN_012fa500(param_3);
  if (iVar6 - 3U < 2) {
    if (iVar5 == 2) {
      fVar1 = 4.656613e-10;
      goto LAB_01a74aa0;
    }
    if (iVar5 == 1) {
      fVar1 = 3.0517578e-05;
      goto LAB_01a74aa0;
    }
    if (iVar5 == 0) {
      fVar1 = 0.0078125;
      goto LAB_01a74aa0;
    }
  }
  else if (iVar6 == 2) {
    if (iVar5 != 2) {
      if (iVar5 == 1) {
        fVar1 = 65536.0;
      }
      else {
        fVar1 = 0.0;
        if (iVar5 == 0) {
          fVar1 = 16777216.0;
        }
      }
      goto LAB_01a74aa0;
    }
    fVar1 = 1.0;
    if ((*(byte *)(param_1 + 0x2b98) & 0x1f) != 0) goto LAB_01a74aa0;
  }
  else if ((iVar6 == 1) && (iVar5 == 0)) {
    fVar1 = 256.0;
    goto LAB_01a74aa0;
  }
  fVar1 = 0.0;
LAB_01a74aa0:
  fVar1 = *(float *)(param_1 + 0x100) * fVar1;
  if ((iVar5 == 2) && (*(int *)(param_1 + 0x2b98) != 0)) {
    fVar1 = (float)(1 << (0x20U - (char)*(int *)(param_1 + 0x2b98) & 0x1f)) * fVar1;
  }
  if (fVar1 == 0.0) {
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(float *)(param_1 + 0x104) = fVar1;
    *(float *)(param_1 + 0x10c) = fVar1;
    if (fVar1 == 0.0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = 1.0 / fVar1;
    }
    *(float *)(param_1 + 0x110) = fVar1;
    puVar11 = (undefined4 *)(param_1 + 0x168);
    for (iVar6 = 0xa00; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    local_34 = 0;
    for (ppuVar9 = &PTR_DAT_0211b430; *ppuVar9 != (undefined *)0x0; ppuVar9 = ppuVar9 + 6) {
      puVar2 = ppuVar9[-4];
      uVar7 = *(int *)(param_1 + 100) - (int)puVar2;
      uVar10 = (int)uVar7 >> 0x1f;
      uVar7 = uVar7 ^ uVar10;
      lVar3 = (ulonglong)(uVar7 - uVar10) * 0x14;
      iVar6 = (-(uint)(uVar7 < uVar10) - uVar10) * 0x14 + (int)((ulonglong)lVar3 >> 0x20);
      if ((iVar6 <= (int)puVar2 >> 0x1f) &&
         (((iVar6 < (int)puVar2 >> 0x1f || ((undefined *)lVar3 <= puVar2)) &&
          (ppuVar9[1] == *(undefined **)(param_1 + 0xf8))))) {
        iVar6 = *(int *)(&DAT_0211b428 + local_34 * 0x18);
        *(int *)(param_1 + 0x108) = iVar6;
        for (iVar8 = 0; iVar8 != iVar6; iVar8 = iVar8 + 1) {
          *(float *)(param_1 + 0x118 + iVar8 * 4) =
               (float)*(double *)((&PTR_DAT_0211b430)[local_34 * 6] + iVar8 * 8);
        }
        fVar1 = *(float *)(param_1 + 0x110);
        dVar12 = exp((double)(_DAT_0211bda0 *
                             _DAT_0211bd90 * (float10)*(int *)(&DAT_0211b42c + local_34 * 0x18)));
        cVar4 = FUN_012fa5c8(iVar5);
        *(float *)(param_1 + 0x110) =
             (float)((float10)fVar1 *
                    ((float10)1 -
                    ((float10)dVar12 + (float10)dVar12) / (float10)(1 << (cVar4 * '\b' & 0x1fU))));
        return 0;
      }
      local_34 = local_34 + 1;
    }
    if (0x40 < *(int *)(param_1 + 0xf8)) {
      FUN_012fba88(param_1,0x18,
                   "Requested noise shaping dither not available at this sampling rate, using triangular hp dither\n"
                  );
      *(undefined4 *)(param_1 + 0xf8) = 3;
    }
  }
                    /* WARNING: Read-only address (ram,0x0211bd90) is written */
                    /* WARNING: Read-only address (ram,0x0211bda0) is written */
  return 0;
}


