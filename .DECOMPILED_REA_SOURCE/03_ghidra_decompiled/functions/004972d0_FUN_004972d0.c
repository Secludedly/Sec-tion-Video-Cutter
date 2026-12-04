/* FUN_004972d0 @ 004972d0  depth=1 */

int FUN_004972d0(uint param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  uint local_38;
  ulonglong local_24;
  
  if (DAT_0214abc0 == 0) {
    return 0;
  }
  if (DAT_0214abc8 == 0) {
    return -1;
  }
  if (((int)DAT_0214abc8 >> 0x1f < param_2) ||
     (((int)DAT_0214abc8 >> 0x1f <= param_2 && (DAT_0214abc8 <= param_1)))) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 << 4;
  }
  if (DAT_0214abe4 == 0) {
    return 0;
  }
  if (DAT_0214abec == 0) {
    return 0;
  }
  local_24 = (ulonglong)*(uint *)(DAT_0214abc4 + iVar4);
  fVar10 = ((float10)local_24 / (float10)DAT_0214abc0) * (float10)DAT_0214abe4;
  if (DAT_0214ab98 == 0) {
    if (fVar10 < (float10)0) {
      local_38 = 0;
    }
    else {
      local_24._0_4_ = (uint)(longlong)ROUND(fVar10);
      local_38 = (uint)local_24;
    }
    iVar4 = (int)DAT_0214abec >> 0x1f;
    if ((iVar4 < 0) ||
       (((-1 < (int)DAT_0214abec && (DAT_0214abec == 0)) || (local_38 <= *DAT_0214abe8)))) {
      uVar8 = 0;
      iVar9 = 0;
LAB_004974a5:
      if (((DAT_0214abe8[uVar8 * 4] <= local_38) || (iVar9 < 0)) || ((iVar9 < 1 && (uVar8 == 0))))
      goto LAB_004974bf;
    }
    else {
      uVar3 = 1;
      puVar6 = DAT_0214abe8;
      iVar2 = 0;
      do {
        iVar9 = iVar2;
        uVar8 = uVar3;
        if ((iVar4 <= iVar9) && ((iVar4 < iVar9 || (DAT_0214abec <= uVar8)))) break;
        puVar1 = puVar6 + 4;
        puVar6 = puVar6 + 4;
        uVar3 = uVar8 + 1;
        iVar2 = iVar9 + (uint)(0xfffffffe < uVar8);
      } while (*puVar1 < local_38);
      if (iVar4 != iVar9 || DAT_0214abec != uVar8) goto LAB_004974a5;
    }
    uVar8 = uVar8 - 1;
LAB_004974bf:
    *param_3 = uVar8;
    *param_4 = 0xffffffff;
    return -*param_3;
  }
  uVar8 = (uint)ROUND(fVar10 / (float10)DAT_0214ab98);
  if (((int)DAT_0214abec < 1) || (uVar8 <= *DAT_0214abe8)) {
    uVar3 = 0;
LAB_004973b8:
    puVar6 = DAT_0214abe8 + uVar3 * 6;
    uVar5 = *puVar6;
    if ((uVar5 <= uVar8) || ((int)uVar3 < 1)) goto LAB_004973d1;
  }
  else {
    uVar3 = 0;
    puVar6 = DAT_0214abe8;
    do {
      uVar3 = uVar3 + 1;
      if ((int)DAT_0214abec <= (int)uVar3) break;
      puVar1 = puVar6 + 6;
      puVar6 = puVar6 + 6;
    } while (*puVar1 < uVar8);
    if (DAT_0214abec != uVar3) goto LAB_004973b8;
  }
  uVar3 = uVar3 - 1;
  puVar6 = DAT_0214abe8 + uVar3 * 6;
  uVar5 = *puVar6;
LAB_004973d1:
  if (uVar5 < uVar8) {
    iVar4 = uVar8 - uVar5;
    uVar7 = DAT_0214aba0 * DAT_0214ab9c * iVar4;
    puVar1 = puVar6 + 4;
    uVar8 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    puVar6[5] = puVar6[5] + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar8,uVar7);
    puVar6[1] = puVar6[1] - iVar4;
    *puVar6 = iVar4 + uVar5;
  }
  *param_3 = uVar3;
  *param_4 = 0xffffffff;
  return -*param_3;
}


