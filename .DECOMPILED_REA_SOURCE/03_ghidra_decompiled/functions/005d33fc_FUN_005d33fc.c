/* FUN_005d33fc @ 005d33fc  depth=0 */
/*   str: goto point %I64d, 0x%I64x\n */

undefined4 FUN_005d33fc(uint *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint local_14;
  uint local_10;
  
  if (*(int *)(*param_3 + 0x38) == 0) {
    local_14 = *param_1;
    local_10 = param_1[1];
  }
  else {
    iVar1 = param_3[0x19];
    if ((((iVar1 == 3) || (iVar1 == 7)) || (iVar1 == 0x31)) || (iVar1 == 0x30)) {
      local_14 = *param_1;
      local_10 = param_1[1];
    }
    else {
      local_14 = param_1[6];
      local_10 = param_1[7];
    }
    if ((((int)local_10 < 0) || (param_3[9] < (int)local_10)) ||
       ((param_3[9] <= (int)local_10 && ((uint)param_3[8] <= local_14)))) {
      return 1;
    }
  }
  printf("goto point %I64d, 0x%I64x\n",local_14,local_10,local_14,local_10);
  fflush((FILE *)(_iob_exref + 0x20));
  FUN_005d2dcc(&local_14,param_2,param_3,param_4);
  return 0;
}


