/* FUN_004dc43c @ 004dc43c  depth=2 */

undefined4 FUN_004dc43c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while ((iVar1 = *(int *)(param_1 + 0x78 + iVar2 * 4), iVar1 == 0 || (*(int *)(iVar1 + 0x38) == 0))
        ) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x100) {
      iVar2 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0x78 + iVar2 * 4);
        if (iVar1 != 0) {
          return *(undefined4 *)(iVar1 + 0x3c);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x100);
      return 0xffffffff;
    }
  }
  return *(undefined4 *)(iVar1 + 0x3c);
}


