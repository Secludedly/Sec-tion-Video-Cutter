/* FUN_00697b00 @ 00697b00  depth=2 */

void FUN_00697b00(int *param_1)

{
  undefined4 *puVar1;
  
  switch(param_1[10]) {
  case 0:
    FUN_00697740(param_1,0);
    return;
  case 1:
    FUN_00697740(param_1,1);
    return;
  case 2:
  case 3:
    FUN_00697740(param_1,3);
    return;
  case 4:
    FUN_00697740(param_1,4);
    return;
  case 5:
    FUN_00697740(param_1,5);
    return;
  default:
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 10;
                    /* WARNING: Could not recover jumptable at 0x00697b1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)();
    return;
  }
}


