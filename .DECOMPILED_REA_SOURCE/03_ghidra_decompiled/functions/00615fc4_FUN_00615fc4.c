/* FUN_00615fc4 @ 00615fc4  depth=2 */

undefined4 FUN_00615fc4(undefined4 *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  *param_3 = param_1[1];
  if (param_1[1] != 0) {
    piVar1 = (int *)*param_1;
    if (*(int *)(*(int *)(*piVar1 + 0x18) + 0x1ac) - 2U < 2) {
      uVar3 = FUN_00615d1c();
      return uVar3;
    }
    *param_3 = param_1[1];
    if (0 < (int)param_1[1]) {
      iVar4 = 0;
      while( true ) {
        iVar2 = _stricmp(param_2,*(char **)(piVar1[iVar4] + 0x1c));
        if (iVar2 == 0) {
          *param_3 = iVar4;
          return 1;
        }
        iVar4 = iVar4 + 1;
        if ((int)param_1[1] <= iVar4) break;
        piVar1 = (int *)*param_1;
      }
    }
  }
  return 0;
}


