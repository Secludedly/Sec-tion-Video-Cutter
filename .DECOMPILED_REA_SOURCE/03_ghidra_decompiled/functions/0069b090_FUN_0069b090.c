/* FUN_0069b090 @ 0069b090  depth=2 */

void FUN_0069b090(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  FUN_006a3120(param_1,0);
  if ((char)param_1[0x2c] == '\0') {
    FUN_006a3f90(param_1);
    FUN_006a49d0(param_1);
    FUN_006a4c80(param_1,0);
  }
  FUN_006a5820(param_1);
  if (*(char *)((int)param_1 + 0xb1) == '\0') {
    if ((char)param_1[0x35] != '\0') {
      FUN_006a5930(param_1);
      iVar1 = param_1[0x2a];
      goto joined_r0x0069b144;
    }
    FUN_006a7360(param_1);
  }
  else {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 1;
    (*(code *)*puVar2)(param_1);
  }
  iVar1 = param_1[0x2a];
joined_r0x0069b144:
  bVar3 = true;
  if (iVar1 < 2) {
    bVar3 = *(char *)((int)param_1 + 0xb2) != '\0';
  }
  FUN_006a88e0(param_1,bVar3);
  FUN_006a9070(param_1,0);
  FUN_0069b020(param_1);
  (**(code **)(param_1[1] + 0x18))(param_1);
                    /* WARNING: Could not recover jumptable at 0x0069b128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)param_1[0x53])();
  return;
}


