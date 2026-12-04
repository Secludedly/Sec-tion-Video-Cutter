/* FUN_004dbb7c @ 004dbb7c  depth=1 */

/* WARNING: Removing unreachable block (ram,0x004dbd51) */

int FUN_004dbb7c(int *param_1,int param_2,int param_3,float *param_4,int *param_5,
                undefined4 *param_6)

{
  uint *puVar1;
  uint uVar2;
  double dVar3;
  int iVar4;
  ulonglong uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  ulonglong *puVar11;
  longlong *plVar12;
  ulonglong uVar13;
  uint local_44;
  uint local_40;
  int local_20 [4];
  
  piVar6 = param_5;
  iVar9 = param_1[800];
  if ((iVar9 == 0) || (iVar4 = param_1[799], iVar4 == 0)) {
    if (param_3 == 0) {
      iVar9 = FUN_0055aff8(param_1[0x10],3,local_20);
      if (iVar9 == -1) {
        return -1;
      }
      param_2 = param_2 + local_20[0];
    }
    FUN_004d9be8(param_1[0x1c]);
    FUN_004d9be8(param_1[0x1b]);
    FUN_004d9be8(param_1[0x1d]);
    iVar8 = FUN_0055aff8(param_1[0x10],2,&param_2);
    iVar9 = *(int *)(param_1[0x1c] + 0x68);
    iVar4 = *(int *)(param_1[0x1b] + 0x68);
    if (*(code **)(*param_1 + 0x30) != (code *)0x0) {
      (**(code **)(*param_1 + 0x30))(param_1,0xd,0);
    }
    if (iVar9 != 0) {
      FUN_00410944(iVar9);
    }
    if (iVar4 != 0) {
      FUN_0040d474(iVar4);
    }
    *param_4 = -1.0;
    if ((piVar6 != (int *)0x0) && (iVar9 = FUN_0055aff8(param_1[0x10],4,piVar6), iVar9 == -1)) {
      *piVar6 = 0;
    }
    puVar7 = param_6;
    if ((((param_6 != (undefined4 *)0x0) && (*param_6 = 0, piVar6 != (int *)0x0)) && (*piVar6 != 0))
       && (pcVar10 = malloc(0x10), pcVar10 != (char *)0x0)) {
      sprintf(pcVar10," of %3d",*piVar6);
      *puVar7 = pcVar10;
    }
    if (iVar8 == -1) {
      return -1;
    }
    return param_2;
  }
  if (param_3 == 1) {
    local_20[0] = param_2;
    goto LAB_004dbd5f;
  }
  if (*(int *)(param_1[0x1c] + 0x68) == 0) {
    if (*(int *)(param_1[0x1b] + 0x68) != 0) {
      dVar3 = *(double *)(*(int *)(param_1[0x1b] + 0x68) + 0x20);
      goto LAB_004dbcf4;
    }
    uVar13 = 0;
  }
  else {
    dVar3 = *(double *)(*(int *)(param_1[0x1c] + 0x68) + 0x20);
LAB_004dbcf4:
    uVar13 = FUN_019896c0((double)((float)dVar3 * 1000.0 + 0.5));
  }
  local_40 = (uint)(uVar13 >> 0x20);
  local_44 = (uint)uVar13;
  local_20[0] = iVar9 + -1;
  if (-1 < local_20[0]) {
    puVar1 = (uint *)(iVar4 + local_20[0] * 0x18);
    uVar2 = puVar1[1];
    if ((local_40 <= uVar2) && ((local_40 < uVar2 || (local_44 < *puVar1)))) {
      puVar11 = (ulonglong *)(iVar4 + (iVar9 + -2) * 0x18);
      iVar8 = iVar9 + -2;
      do {
        local_20[0] = iVar8;
        if (local_20[0] < 0) break;
        uVar5 = *puVar11;
        puVar11 = puVar11 + -3;
        iVar8 = local_20[0] + -1;
      } while (uVar13 < uVar5);
    }
  }
  local_20[0] = local_20[0] + param_2;
LAB_004dbd5f:
  if (iVar9 <= local_20[0]) {
    return -1;
  }
  if (local_20[0] < 0) {
    local_20[0] = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = local_20[0] * 0x18;
  }
  plVar12 = (longlong *)(iVar8 + iVar4);
  dVar3 = (double)*plVar12;
  if (*(int *)((int)plVar12 + 4) < 0) {
    dVar3 = dVar3 + 1.8446744073709552e+19;
  }
  *param_4 = (float)dVar3 / 1000.0;
  if (piVar6 != (int *)0x0) {
    *piVar6 = iVar9;
  }
  if (param_6 != (undefined4 *)0x0) {
    if (*(char **)(plVar12 + 2) == (char *)0x0) {
      *param_6 = 0;
    }
    else {
      pcVar10 = _strdup(*(char **)(plVar12 + 2));
      *param_6 = pcVar10;
    }
  }
  return local_20[0];
}


