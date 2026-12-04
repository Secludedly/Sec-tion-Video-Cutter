/* FUN_005ad3a4 @ 005ad3a4  depth=2 */

int FUN_005ad3a4(uint param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    param_1 = param_1 >> 1;
  } while (param_1 != 0);
  return iVar1;
}


