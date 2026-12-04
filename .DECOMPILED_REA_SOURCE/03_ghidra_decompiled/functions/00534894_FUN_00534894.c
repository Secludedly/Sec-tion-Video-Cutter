/* FUN_00534894 @ 00534894  depth=2 */

void FUN_00534894(int *param_1)

{
  int *piVar1;
  int local_90;
  char local_80 [50];
  char local_4e [62];
  
  FUN_0053cca8(0xb,4,"\n Name                 Type            Min        Max\n\n");
  if (*param_1 == 0) {
    local_90 = 0;
  }
  else {
    local_90 = 0;
    do {
      piVar1 = param_1 + 10;
      if ((param_1[3] & 1U) == 0) {
        local_4e[0] = 'N';
        local_4e[1] = 'o';
        local_4e[2] = 0;
        if ((param_1[3] & 2U) == 0) goto LAB_00534986;
LAB_00534908:
        sprintf(local_80,"%-8.0f",param_1[6],param_1[7]);
      }
      else {
        sprintf(local_4e,"%-8.0f",param_1[4],param_1[5]);
        if ((param_1[3] & 2U) != 0) goto LAB_00534908;
LAB_00534986:
        local_80[0] = 'N';
        local_80[1] = 'o';
        local_80[2] = 0;
      }
      FUN_0053cca8(0xb,4," %-20.20s %-15.15s %-10.10s %-10.10s\n",*param_1,*(undefined4 *)param_1[2]
                   ,local_4e,local_80);
      local_90 = local_90 + 1;
      param_1 = piVar1;
    } while (*piVar1 != 0);
  }
  FUN_0053cca8(0xb,4,"\nTotal: %d properties\n",local_90);
  return;
}


