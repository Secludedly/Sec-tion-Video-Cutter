/* FUN_01a0326c @ 01a0326c  depth=2 */

void FUN_01a0326c(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if ((*param_1 == 0) && (param_1[1] == 0)) {
    *param_3 = 0;
    *param_2 = 0;
    return;
  }
  if (*(code **)(&DAT_01bd4280 + (uint)*(byte *)(param_1 + 7) * 4) != (code *)0x0) {
                    /* WARNING: Jumptable at 0x01a0329d did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_01bd4280 + (uint)*(byte *)(param_1 + 7) * 4))();
    return;
  }
  (**(code **)(*DAT_01be694c + 0xd8))(DAT_01be694c,param_1[3],param_1[4]);
  FUN_01996494(*param_1,param_2,param_3,1);
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    if (*param_2 < *(int *)(iVar1 + 4)) {
      *param_2 = *(int *)(iVar1 + 4);
      iVar1 = param_1[1];
    }
    *param_3 = *param_3 + *(int *)(iVar1 + 8);
  }
  return;
}


