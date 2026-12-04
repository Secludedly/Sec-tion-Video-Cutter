/* FUN_00582c3c @ 00582c3c  depth=2 */

void FUN_00582c3c(int param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_1) {
    iVar1 = 0;
    do {
      *(undefined4 *)(param_2 + iVar1 * 4) = 0x3f800000;
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_1);
  }
  return;
}


