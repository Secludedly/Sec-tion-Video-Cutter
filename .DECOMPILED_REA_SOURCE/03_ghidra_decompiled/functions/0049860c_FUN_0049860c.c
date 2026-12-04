/* FUN_0049860c @ 0049860c  depth=1 */

undefined4 FUN_0049860c(int *param_1,int param_2,int param_3,int param_4)

{
  param_4 = param_4 + param_2;
  if (param_3 != -1) {
    *param_1 = param_4;
    return 0x20;
  }
  if (param_4 < *param_1) {
    return 0x18;
  }
  *param_1 = param_4;
  return 0x10;
}


