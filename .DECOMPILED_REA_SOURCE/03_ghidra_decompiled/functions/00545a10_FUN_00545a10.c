/* FUN_00545a10 @ 00545a10  depth=2 */

void FUN_00545a10(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  *param_2 = *param_1;
  param_2[3] = param_1;
  iVar1 = param_1[2];
  if (iVar1 == 0) {
    param_2[2] = 0;
    param_1[2] = param_2;
    return;
  }
  param_2[2] = iVar1;
  *(undefined4 **)(iVar1 + 0xc) = param_2;
  param_1[2] = param_2;
  return;
}


