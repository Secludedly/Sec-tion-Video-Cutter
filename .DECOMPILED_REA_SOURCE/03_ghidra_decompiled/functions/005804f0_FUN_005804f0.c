/* FUN_005804f0 @ 005804f0  depth=0 */
/*   str: %f:%f */

undefined4 FUN_005804f0(int param_1,int param_2,float *param_3)

{
  double *pdVar1;
  int iVar2;
  undefined4 uVar3;
  float local_14;
  float local_10 [2];
  
  pdVar1 = *(double **)(param_1 + 0x10);
  if (param_2 == 0x40003300) {
    *pdVar1 = (double)*param_3;
    return 1;
  }
  if (param_2 < 0x40003301) {
    if (param_2 == 0x10000100) {
      if (param_3 == (float *)0x0) {
        return 0xfffffffe;
      }
      iVar2 = *(int *)(param_1 + 0x14);
      *(float *)(iVar2 + 8) = param_3[2];
      *(undefined4 *)(iVar2 + 0xc) = 1;
      *(undefined4 *)(iVar2 + 0x10) = 9;
      *(undefined4 *)(iVar2 + 0x14) = 2;
      *(code **)(param_1 + 0xc) = FUN_00580334;
      uVar3 = FUN_00581c9c(param_1,param_3);
      return uVar3;
    }
    if (param_2 == 0x20000300) {
      sscanf((char *)param_3,"%f:%f",local_10,&local_14);
      *pdVar1 = (double)local_10[0];
      pdVar1[1] = (double)local_14;
      return 1;
    }
  }
  else {
    if (param_2 == 0x40003400) {
      pdVar1[1] = (double)*param_3;
      return 1;
    }
    if (param_2 == 0x40003401) {
      *param_3 = (float)pdVar1[1];
      return 1;
    }
    if (param_2 == 0x40003301) {
      *param_3 = (float)*pdVar1;
      return 1;
    }
  }
  return 0xffffffff;
}


