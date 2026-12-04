/* FUN_004d9968 @ 004d9968  depth=2 */

int FUN_004d9968(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  
  if (param_3 < 1) {
    local_20 = 0;
  }
  else {
    if (param_2 == 0) {
      iVar2 = 0;
      do {
        iVar1 = param_1[1] - *param_1;
        if (iVar1 == 0) {
          iVar1 = FUN_004d9724(param_1);
          if (iVar1 == 0) {
            return iVar2;
          }
        }
        else {
          iVar3 = param_3;
          if (iVar1 < param_3) {
            iVar3 = iVar1;
          }
          iVar2 = iVar2 + iVar3;
          param_3 = param_3 - iVar3;
          *param_1 = iVar3 + *param_1;
        }
      } while (0 < param_3);
      return iVar2;
    }
    local_20 = 0;
    do {
      iVar2 = param_1[1] - *param_1;
      if (iVar2 == 0) {
        iVar2 = FUN_004d9724(param_1);
        if (iVar2 == 0) {
          return local_20;
        }
      }
      else {
        iVar1 = param_3;
        if (iVar2 < param_3) {
          iVar1 = iVar2;
        }
        FUN_0050a390(param_2 + local_20,*param_1 + param_1[2],iVar1);
        local_20 = local_20 + iVar1;
        param_3 = param_3 - iVar1;
        *param_1 = *param_1 + iVar1;
      }
    } while (0 < param_3);
  }
  return local_20;
}


