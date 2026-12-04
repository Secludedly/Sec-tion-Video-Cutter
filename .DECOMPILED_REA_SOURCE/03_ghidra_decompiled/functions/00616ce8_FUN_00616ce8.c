/* FUN_00616ce8 @ 00616ce8  depth=2 */

int FUN_00616ce8(int *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_20 [4];
  
  local_20[0] = param_1[1];
  if ((local_20[0] == 0) || (param_2 == (char *)0x0)) {
    return 0;
  }
  piVar2 = (int *)*param_1;
  if (*(int *)(*(int *)(*piVar2 + 0x18) + 0x1ac) - 2U < 2) {
    cVar1 = FUN_00615d1c(param_1,param_2,local_20);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  else {
    if (local_20[0] < 1) {
      return 0;
    }
    iVar5 = 0;
    while (iVar3 = _stricmp(param_2,*(char **)(piVar2[iVar5] + 0x1c)), iVar3 != 0) {
      iVar5 = iVar5 + 1;
      if (param_1[1] <= iVar5) {
        return 0;
      }
      piVar2 = (int *)*param_1;
    }
    local_20[0] = iVar5;
  }
  if (local_20[0] < param_1[1] + -1) {
    iVar5 = local_20[0] + 1;
    iVar3 = iVar5 * 4;
    while (iVar4 = _stricmp(param_2,*(char **)(*(int *)(*param_1 + iVar3) + 0x1c)), iVar4 == 0) {
      iVar3 = iVar3 + 4;
      if (param_1[1] + -1 <= iVar5) {
        iVar5 = iVar5 + 1;
        break;
      }
      iVar5 = iVar5 + 1;
    }
  }
  else {
    iVar5 = local_20[0] + 1;
  }
  return iVar5 - local_20[0];
}


