/* FUN_01313b64 @ 01313b64  depth=2 */

/* WARNING: Removing unreachable block (ram,0x01313c59) */

undefined4
FUN_01313b64(uint param_1,uint param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6
            ,undefined4 param_7)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  int local_48 [4];
  int local_38 [4];
  undefined **local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_28 = &PTR_s_IMGUTILS_020d7e20;
  local_24 = param_6;
  local_20 = param_7;
  iVar4 = FUN_01304e68(param_5);
  if ((iVar4 != 0) && (uVar1 = *(uint *)(iVar4 + 8), (uVar1 & 8) == 0)) {
    piVar7 = local_38;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)piVar7 = 0;
      piVar7 = (int *)((int)piVar7 + 1);
    }
    piVar7 = local_48;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)piVar7 = 0;
      piVar7 = (int *)((int)piVar7 + 1);
    }
    iVar6 = *(int *)(iVar4 + 0x10);
    if (local_38[iVar6] < *(int *)(iVar4 + 0x14)) {
      local_38[iVar6] = *(int *)(iVar4 + 0x14);
      local_48[iVar6] = 0;
    }
    iVar6 = *(int *)(iVar4 + 0x24);
    if (local_38[iVar6] < *(int *)(iVar4 + 0x28)) {
      local_38[iVar6] = *(int *)(iVar4 + 0x28);
      local_48[iVar6] = 1;
    }
    iVar6 = *(int *)(iVar4 + 0x38);
    if (local_38[iVar6] < *(int *)(iVar4 + 0x3c)) {
      local_38[iVar6] = *(int *)(iVar4 + 0x3c);
      local_48[iVar6] = 2;
    }
    iVar6 = *(int *)(iVar4 + 0x4c);
    if (local_38[iVar6] < *(int *)(iVar4 + 0x50)) {
      local_38[iVar6] = *(int *)(iVar4 + 0x50);
      local_48[iVar6] = 3;
    }
    if (-1 < (int)param_1) {
      if (local_48[0] - 1U < 2) {
        bVar5 = *(byte *)(iVar4 + 5);
        iVar4 = 1 << (bVar5 & 0x1f);
      }
      else {
        iVar4 = 1;
        bVar5 = 0;
      }
      iVar4 = (int)(iVar4 + -1 + param_1) >> (bVar5 & 0x1f);
      if ((iVar4 == 0) || (local_38[0] <= (int)(0x7fffffff / (longlong)iVar4))) {
        local_38[0] = local_38[0] * iVar4;
        if ((uVar1 & 4) != 0) {
          local_38[0] = local_38[0] + 7 >> 3;
        }
        bVar8 = -1 < local_38[0] >> 0x1f;
        lVar2 = (longlong)local_38[0];
        if ((local_38[0] < 0 && bVar8) ||
           ((bVar8 && (lVar2 = (longlong)local_38[0], local_38[0] != 0)))) goto LAB_01313bc9;
      }
    }
  }
  lVar2 = (ulonglong)param_1 * 8;
LAB_01313bc9:
  if ((0 < (int)param_1) && (0 < (int)param_2)) {
    uVar3 = lVar2 + 0x400;
    iVar4 = (int)(uVar3 >> 0x20);
    if (((iVar4 == 0 || (longlong)uVar3 < 0) &&
        ((((longlong)uVar3 < 0 || ((uint)uVar3 < 0x7fffffff)) &&
         (lVar2 = (uVar3 & 0xffffffff) * (ulonglong)(param_2 + 0x80),
         iVar4 * (param_2 + 0x80) + (int)((ulonglong)lVar2 >> 0x20) == 0)))) &&
       ((uint)lVar2 < 0x7fffffff)) {
      if ((param_4 == 0x7fffffff && param_3 == -1) ||
         ((longlong)((ulonglong)param_2 * (ulonglong)param_1) <= CONCAT44(param_4,param_3))) {
        return 0;
      }
      FUN_012fba88(&local_28,0x10,
                   "Picture size %ux%u exceeds specified max pixel count %I64d, see the documentation if you wish to increase it\n"
                   ,param_1,param_2,param_3,param_4);
      return 0xffffffea;
    }
  }
  FUN_012fba88(&local_28,0x10,"Picture size %ux%u is invalid\n",param_1,param_2);
  return 0xffffffea;
}


