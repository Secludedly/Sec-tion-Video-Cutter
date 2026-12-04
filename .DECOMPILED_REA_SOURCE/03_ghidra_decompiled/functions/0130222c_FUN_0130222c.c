/* FUN_0130222c @ 0130222c  depth=2 */

bool FUN_0130222c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[1];
  if (iVar1 == param_2[1]) {
    iVar4 = *param_1;
    if ((*param_2 == 0) == (iVar4 == 0)) {
      if (iVar4 == 0) {
        return false;
      }
      if (((iVar4 == 1) || (iVar4 == 3)) && (iVar4 == *param_2)) {
        return param_1[2] != param_2[2] || param_1[3] != param_2[3];
      }
      if (iVar1 < 1) {
        return false;
      }
      iVar4 = 0;
      while( true ) {
        iVar2 = FUN_013009d0(param_1,iVar4);
        iVar3 = FUN_013009d0(param_2,iVar4);
        if (iVar2 != iVar3) break;
        iVar4 = iVar4 + 1;
        if (iVar1 <= iVar4) {
          return false;
        }
      }
    }
  }
  return true;
}


