/* FUN_00616b5c @ 00616b5c  depth=2 */

int FUN_00616b5c(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_20 [4];
  
  if ((param_2 != 0) && (iVar3 = param_1[1], iVar3 != 0)) {
    piVar2 = (int *)*param_1;
    if (*(int *)(*(int *)(*piVar2 + 0x18) + 0x1ac) - 2U < 2) {
      local_20[0] = iVar3;
      cVar1 = FUN_00615d1c(param_1,*(undefined4 *)(param_2 + 0x1c),local_20);
      if ((cVar1 != '\0') && (iVar3 = param_1[1], local_20[0] < iVar3)) {
        piVar2 = (int *)*param_1;
        if (param_2 != piVar2[local_20[0]]) {
          do {
            local_20[0] = local_20[0] + 1;
            if (iVar3 <= local_20[0]) {
              return -1;
            }
          } while (param_2 != piVar2[local_20[0]]);
        }
        goto LAB_00616bb5;
      }
    }
    else if (0 < iVar3) {
      if (param_2 == *piVar2) {
        local_20[0] = 0;
      }
      else {
        local_20[0] = 0;
        do {
          local_20[0] = local_20[0] + 1;
          if (iVar3 <= local_20[0]) {
            return -1;
          }
        } while (param_2 != piVar2[local_20[0]]);
      }
LAB_00616bb5:
      iVar3 = iVar3 + -1;
      if (local_20[0] < iVar3) {
        iVar4 = local_20[0];
        do {
          piVar2[iVar4] = piVar2[iVar4 + 1];
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      param_1[1] = iVar3;
      return local_20[0];
    }
  }
  return -1;
}


