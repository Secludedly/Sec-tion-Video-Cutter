/* FUN_0052f444 @ 0052f444  depth=1 */

undefined8 FUN_0052f444(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  while (iVar1 != 0) {
    param_2 = param_2 + 10;
    FUN_0052e934();
    iVar1 = *param_2;
  }
  return CONCAT44(param_2,1);
}


