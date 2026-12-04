/* FUN_00545a40 @ 00545a40  depth=2 */

void FUN_00545a40(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[3];
  if (iVar1 == 0) {
    iVar1 = param_1[2];
    if (iVar1 == 0) {
      if (*param_1 != 0) {
        *(undefined4 *)(*param_1 + 4) = 0;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 0xc) = 0;
      if (*param_1 != 0) {
        *(int *)(*param_1 + 4) = iVar1;
      }
    }
  }
  else if (param_1[2] == 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  else {
    *(int *)(iVar1 + 8) = param_1[2];
    *(int *)(param_1[2] + 0xc) = iVar1;
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 == 0) {
    return;
  }
  FUN_00545868();
  return;
}


