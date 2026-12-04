/* FUN_006976f0 @ 006976f0  depth=2 */

int FUN_006976f0(int param_1)

{
  int iVar1;
  
  iVar1 = 5000;
  if ((param_1 < 1) || (iVar1 = 0, 100 < param_1)) {
    return iVar1;
  }
  if (param_1 < 0x32) {
    return (int)(5000 / (longlong)param_1);
  }
  return param_1 * -2 + 200;
}


