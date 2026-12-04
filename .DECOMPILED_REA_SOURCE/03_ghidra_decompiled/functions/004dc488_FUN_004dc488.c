/* FUN_004dc488 @ 004dc488  depth=1 */

undefined4 FUN_004dc488(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while ((iVar1 = *(int *)(param_1 + 0x878 + iVar2 * 4), iVar1 == 0 || (*(int *)(iVar1 + 0x38) == 0)
         )) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x100) {
      return 0xffffffff;
    }
  }
  return *(undefined4 *)(iVar1 + 0x3c);
}


