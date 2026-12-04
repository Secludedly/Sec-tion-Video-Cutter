/* FUN_004da4ac @ 004da4ac  depth=1 */

int FUN_004da4ac(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar2 <= iVar1) {
    iVar1 = FUN_004d9724(param_1);
    if (iVar1 == 0) {
      *param_2 = 0;
      return -1;
    }
    iVar2 = param_1[1];
    iVar1 = *param_1;
  }
  *param_2 = param_1[2] + iVar1;
  *param_1 = iVar2;
  return iVar2 - iVar1;
}


