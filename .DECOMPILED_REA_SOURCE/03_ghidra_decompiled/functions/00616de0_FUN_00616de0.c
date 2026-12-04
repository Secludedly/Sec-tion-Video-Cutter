/* FUN_00616de0 @ 00616de0  depth=2 */

undefined4 FUN_00616de0(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_30;
  int local_20 [4];
  
  if ((((param_1[1] != 0) && (param_2 != (char *)0x0)) && (param_3 != 0)) &&
     (cVar1 = FUN_00615fc4(param_1,param_2,local_20), cVar1 != '\0')) {
    if (param_1[1] <= local_20[0]) {
      return 0;
    }
    local_30 = local_20[0] * 4;
    iVar3 = 0;
    do {
      iVar2 = _stricmp(param_2,*(char **)(*(int *)(*param_1 + local_30) + 0x1c));
      if (iVar2 != 0) {
        if (param_3 != iVar3) {
          return 0;
        }
LAB_00616e79:
        return *(undefined4 *)(*param_1 + local_30);
      }
      iVar3 = iVar3 + 1;
      if (iVar3 == param_3) goto LAB_00616e79;
      local_30 = local_30 + 4;
    } while (iVar3 + local_20[0] < param_1[1]);
  }
  return 0;
}


