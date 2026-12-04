/* FUN_006168b8 @ 006168b8  depth=2 */

undefined4 FUN_006168b8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int local_24;
  int local_20 [4];
  
  if ((param_1 == 0) || (param_3 == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_019fc838(*(int *)(param_1 + 0x18));
  }
  if (*(int *)(param_3 + 0x18) != 0) {
    FUN_019fc838(*(int *)(param_3 + 0x18));
  }
  if (param_2 == 1) {
    if (*(char *)(*(int *)(param_3 + 0x18) + 0x1ff) == '\0') {
      bVar9 = (*(byte *)(param_3 + 4) & 4) == 0;
    }
    else {
      bVar9 = *(int *)(param_3 + 0xc) != 0;
    }
    if (bVar9) {
      iVar3 = *(int *)(param_1 + 0x14);
      if ((iVar3 != 0) && (cVar5 = FUN_00616058(iVar3 + 8,param_1,&local_24), cVar5 != '\0')) {
        iVar8 = *(int *)(iVar3 + 0xc) + -1;
        if (local_24 < iVar8) {
          iVar6 = *(int *)(iVar3 + 8);
          do {
            *(undefined4 *)(iVar6 + local_24 * 4) = *(undefined4 *)(iVar6 + 4 + local_24 * 4);
            local_24 = local_24 + 1;
          } while (local_24 < iVar8);
        }
        *(int *)(iVar3 + 0xc) = iVar8;
      }
      if (*(int *)(*(int *)(param_1 + 0x18) + 0x1ac) - 2U < 2) {
        FUN_00616780(param_3 + 8,param_1,0xffffffff);
      }
      else {
        FUN_00616780(param_3 + 8,param_1,0);
      }
      *(int *)(param_1 + 0x14) = param_3;
      return 1;
    }
    return 0;
  }
  iVar3 = *(int *)(param_3 + 0x14);
  if (iVar3 == 0) {
    return 0;
  }
  local_20[0] = *(int *)(iVar3 + 0xc);
  if (local_20[0] == 0) {
    return 1;
  }
  piVar1 = (int *)(iVar3 + 8);
  iVar8 = **(int **)(iVar3 + 8);
  if (*(int *)(*(int *)(iVar8 + 0x18) + 0x1ac) - 2U < 2) {
    cVar5 = FUN_00615d1c(piVar1,*(undefined4 *)(param_3 + 0x1c),local_20);
    if ((cVar5 == '\0') || (*(int *)(iVar3 + 0xc) <= local_20[0])) {
      return 1;
    }
    if (param_3 != *(int *)(*(int *)(iVar3 + 8) + local_20[0] * 4)) {
      local_20[0] = local_20[0] + 1;
      iVar8 = local_20[0] * 4;
      while( true ) {
        if (*(int *)(iVar3 + 0xc) <= local_20[0]) {
          return 1;
        }
        piVar2 = (int *)(*piVar1 + iVar8);
        iVar8 = iVar8 + 4;
        if (param_3 == *piVar2) break;
        local_20[0] = local_20[0] + 1;
      }
    }
  }
  else {
    if (local_20[0] < 1) {
      return 1;
    }
    if (param_3 == iVar8) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        if (local_20[0] <= iVar8) {
          return 1;
        }
      } while (param_3 != (*(int **)(iVar3 + 8))[iVar8]);
    }
    local_20[0] = iVar8;
  }
  iVar8 = *(int *)(param_1 + 0x14);
  if (iVar8 != 0) {
    cVar5 = FUN_00616058(iVar8 + 8,param_1,&local_24);
    if (cVar5 == '\0') {
      local_24 = -1;
    }
    else {
      iVar6 = *(int *)(iVar8 + 0xc) + -1;
      if (local_24 < iVar6) {
        iVar4 = *(int *)(iVar8 + 8);
        iVar7 = local_24;
        do {
          *(undefined4 *)(iVar4 + iVar7 * 4) = *(undefined4 *)(iVar4 + 4 + iVar7 * 4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      *(int *)(iVar8 + 0xc) = iVar6;
    }
    if ((iVar3 == iVar8) && (local_24 <= local_20[0])) {
      local_20[0] = local_20[0] + -1;
    }
  }
  if (param_2 == 2) {
    local_20[0] = local_20[0] + 1;
  }
  FUN_00616780(piVar1,param_1,local_20[0]);
  *(int *)(param_1 + 0x14) = iVar3;
  return 1;
}


