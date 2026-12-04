/* FUN_019af0b0 @ 019af0b0  depth=2 */

void FUN_019af0b0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)param_1[0x76];
  if (piVar5 == (int *)0x0) {
    param_3[1] = 0;
    *param_3 = 0;
    param_1[0x77] = (int)param_3;
    param_1[0x76] = (int)param_3;
    goto LAB_019af0fb;
  }
  if (param_2 < 2) {
    FUN_019b5224(param_1,piVar5,param_3);
    *param_3 = 0;
    puVar2 = (undefined4 *)param_1[0x76];
    param_3[1] = (int)puVar2;
    *puVar2 = param_3;
    param_1[0x76] = (int)param_3;
    goto LAB_019af0fb;
  }
  iVar1 = param_1[0x7a];
  if (iVar1 < param_2) {
    iVar1 = param_1[0x77];
    *param_3 = iVar1;
    *(int **)(iVar1 + 4) = param_3;
    param_3[1] = 0;
    param_1[0x77] = (int)param_3;
    goto LAB_019af0fb;
  }
  iVar4 = param_1[0x79];
  if (param_2 == iVar4) {
    piVar5 = (int *)param_1[0x78];
  }
  else {
    if (((iVar4 == 0) || (param_2 <= iVar4 / 2)) || ((iVar4 + iVar1) / 2 <= param_2)) {
      if (param_2 <= iVar1 / 2) {
        iVar4 = 1;
        goto LAB_019af1e8;
      }
      piVar3 = (int *)param_1[0x77];
      iVar4 = iVar1;
joined_r0x019af1f2:
      for (; (piVar5 = piVar3, param_2 < iVar4 && (piVar5 = (int *)0x0, piVar3 != (int *)0x0));
          piVar3 = (int *)*piVar3) {
        iVar4 = iVar4 + -1;
      }
    }
    else {
      piVar5 = (int *)param_1[0x78];
      piVar3 = piVar5;
      if ((param_2 <= iVar4) || (piVar5 == (int *)0x0)) goto joined_r0x019af1f2;
LAB_019af1e8:
      do {
        piVar5 = (int *)piVar5[1];
        iVar4 = iVar4 + 1;
        piVar3 = piVar5;
        if (param_2 <= iVar4) goto joined_r0x019af1f2;
      } while (piVar5 != (int *)0x0);
    }
    param_1[0x79] = param_2;
    param_1[0x78] = (int)piVar5;
  }
  FUN_019b5224(param_1,piVar5,param_3);
  param_3[1] = (int)piVar5;
  iVar1 = *piVar5;
  *param_3 = iVar1;
  *(int **)(iVar1 + 4) = param_3;
  *piVar5 = (int)param_3;
LAB_019af0fb:
  param_1[0x79] = param_2;
  param_1[0x78] = (int)param_3;
  param_1[0x7a] = param_1[0x7a] + 1;
  iVar1 = param_1[0x7b];
  iVar4 = (**(code **)(*param_1 + 0x38))(param_1,param_3);
  param_1[0x7b] = iVar4 + iVar1;
  FUN_019b2e14();
  return;
}


