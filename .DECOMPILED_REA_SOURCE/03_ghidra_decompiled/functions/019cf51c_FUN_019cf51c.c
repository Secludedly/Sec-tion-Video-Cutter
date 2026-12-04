/* FUN_019cf51c @ 019cf51c  depth=1 */

bool FUN_019cf51c(int param_1,int param_2,int param_3,int param_4)

{
  if (((DAT_01bd5184 - param_1 < 0) || (param_3 <= DAT_01bd5184 - param_1)) ||
     (DAT_01bd5188 - param_2 < 0)) {
    return false;
  }
  return DAT_01bd5188 - param_2 < param_4;
}


