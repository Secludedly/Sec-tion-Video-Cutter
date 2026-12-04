/* FUN_00616780 @ 00616780  depth=2 */

void FUN_00616780(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int local_34;
  int local_20 [4];
  
  iVar5 = *(int *)(*(int *)(param_2 + 0x18) + 0x1ac);
  iVar1 = param_1[1];
  if (iVar1 == param_1[2]) {
    if (iVar1 == 0) {
      iVar1 = 4;
      local_34 = 1;
    }
    else {
      local_34 = iVar1 * 2;
      iVar1 = iVar1 << 3;
    }
    puVar2 = (undefined1 *)FUN_01980b1c(iVar1);
    puVar4 = (undefined1 *)*param_1;
    puVar6 = puVar2;
    for (iVar1 = param_1[1] << 2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    if (*param_1 != 0) {
      FUN_01980b9c(*param_1);
    }
    *param_1 = (int)puVar2;
    param_1[2] = local_34;
    if (param_3 < 0) goto LAB_00616844;
LAB_006167ae:
    iVar5 = param_1[1];
    local_20[0] = param_3;
    if (param_3 <= iVar5) goto LAB_006167ba;
  }
  else {
    if (-1 < param_3) goto LAB_006167ae;
LAB_00616844:
    if (iVar5 - 2U < 2) {
      FUN_00615d1c(param_1,*(undefined4 *)(param_2 + 0x1c),local_20);
      iVar5 = param_1[1];
      goto LAB_006167ba;
    }
    if (iVar5 == 0) {
      iVar5 = param_1[1];
      local_20[0] = 0;
      goto LAB_006167ba;
    }
    if (iVar5 != 1) {
      return;
    }
    iVar5 = param_1[1];
  }
  local_20[0] = iVar5;
  iVar5 = local_20[0];
LAB_006167ba:
  iVar1 = iVar5 + -1;
  if (iVar1 < local_20[0]) {
    iVar3 = *param_1;
  }
  else {
    iVar3 = *param_1;
    do {
      *(undefined4 *)(iVar3 + 4 + iVar1 * 4) = *(undefined4 *)(iVar3 + iVar1 * 4);
      iVar1 = iVar1 + -1;
    } while (local_20[0] <= iVar1);
  }
  *(int *)(iVar3 + local_20[0] * 4) = param_2;
  param_1[1] = iVar5 + 1;
  return;
}


