/* FUN_004965fc @ 004965fc  depth=1 */

int FUN_004965fc(uint param_1,int param_2,uint *param_3,int *param_4,uint *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint local_44;
  uint local_40;
  uint local_2c;
  uint local_1c;
  int local_18;
  
  if ((DAT_0214abc0 == 0) || (DAT_0214abc8 == 0)) {
    return 0;
  }
  if (((int)DAT_0214abc8 >> 0x1f < param_2) ||
     (((int)DAT_0214abc8 >> 0x1f <= param_2 && (DAT_0214abc8 <= param_1)))) {
    local_1c = 0;
    local_18 = 0;
    *param_3 = 0;
    if (DAT_0214abd0 == 0) goto LAB_004966e8;
LAB_00496657:
    if (DAT_0214abd0 < 0) {
      iVar6 = 0;
      iVar3 = 0;
LAB_00496674:
      if ((local_18 < 1) &&
         (((local_18 < 0 || (local_1c < *(uint *)((int)DAT_0214abcc + iVar6))) && (0 < iVar3))))
      goto LAB_00496687;
    }
    else {
      if ((local_18 < 0) || ((local_18 < 1 && (local_1c <= *DAT_0214abcc)))) {
        iVar6 = 0;
        iVar3 = 0;
        goto LAB_00496674;
      }
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if ((DAT_0214abd0 <= iVar3) || (local_18 < 0)) break;
      } while ((0 < local_18) || (DAT_0214abcc[iVar3] < local_1c));
      if (DAT_0214abd0 != iVar3) {
        iVar6 = iVar3 * 4;
        goto LAB_00496674;
      }
LAB_00496687:
      iVar3 = iVar3 + -1;
    }
    if (DAT_0214abd0 + -1 <= iVar3) {
LAB_0049681c:
      *param_5 = 0xffffffff;
      iVar6 = DAT_0214abc8 - 1;
      *param_4 = iVar6;
      goto LAB_00496830;
    }
    local_2c = DAT_0214abcc[iVar3 + 1];
    if (iVar3 + 1 < DAT_0214abd0 + -1) {
      local_44 = DAT_0214abcc[iVar3 + 2];
      local_40 = 0;
    }
    else {
      local_44 = 0xffffffff;
      local_40 = 0xffffffff;
    }
  }
  else {
    local_1c = param_1;
    local_18 = param_2;
    *param_3 = param_1;
    if (DAT_0214abd0 != 0) goto LAB_00496657;
LAB_004966e8:
    uVar5 = DAT_0214abc8 - 1;
    iVar6 = (int)uVar5 >> 0x1f;
    if ((iVar6 < local_18) || ((iVar6 <= local_18 && (uVar5 <= local_1c)))) goto LAB_0049681c;
    local_2c = local_1c + 1;
    uVar7 = local_18 + (uint)(0xfffffffe < local_1c);
    if ((iVar6 < (int)uVar7) || ((iVar6 <= (int)uVar7 && (uVar5 <= local_2c)))) {
      local_44 = 0xffffffff;
      local_40 = 0xffffffff;
    }
    else {
      local_44 = local_1c + 2;
      local_40 = local_18 + (uint)(0xfffffffd < local_1c);
    }
    if ((local_2c & uVar7) == 0xffffffff) goto LAB_0049681c;
  }
  *param_5 = local_2c;
  iVar6 = local_2c - 1;
  *param_4 = iVar6;
  iVar3 = DAT_0214abd4;
  if ((0 < (int)DAT_0214abd8) && (DAT_0214abd8 == DAT_0214abc8)) {
    uVar5 = DAT_0214abd8;
    if ((local_44 & local_40) != 0xffffffff) {
      uVar5 = local_44;
    }
    iVar4 = local_2c + 1;
    if ((iVar4 < (int)uVar5) &&
       (uVar7 = *(int *)(DAT_0214abd4 + 4 + local_2c * 8) + *(int *)(DAT_0214abc4 + local_2c * 0x10)
       , (uint)(*(int *)(DAT_0214abc4 + iVar4 * 0x10) + *(int *)(DAT_0214abd4 + 4 + iVar4 * 8)) <
         uVar7)) {
      iVar6 = *param_6;
      iVar4 = local_2c + 2;
      piVar8 = (int *)(iVar4 * 0x10 + DAT_0214abc4);
      do {
        iVar6 = iVar6 + 1;
        *param_6 = iVar6;
        if ((int)uVar5 <= iVar4) {
          iVar6 = *param_4;
          goto LAB_00496830;
        }
        iVar1 = iVar4 * 8;
        iVar2 = *piVar8;
        iVar4 = iVar4 + 1;
        piVar8 = piVar8 + 4;
      } while ((uint)(*(int *)(iVar3 + 4 + iVar1) + iVar2) < uVar7);
      iVar6 = *param_4;
    }
  }
LAB_00496830:
  return (iVar6 - *param_3) + 1;
}


