/* FUN_01a0469c @ 01a0469c  depth=2 */

int FUN_01a0469c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  do {
    if (0xef < *(byte *)(iVar1 + 0x4c)) {
      return iVar1;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != 0);
  return 0;
}


