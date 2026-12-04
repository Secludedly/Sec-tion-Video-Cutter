/* FUN_019d197c @ 019d197c  depth=1 */

undefined4 FUN_019d197c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_01bd3084;
  while (DAT_01bd51ec != 0) {
    DAT_01bd3084 = iVar2;
    if (iVar2 != 0) {
      if (0 < iVar2) {
        iVar3 = 0;
        do {
          piVar1 = *(int **)(DAT_01bd4dec + iVar3 * 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))(piVar1);
            iVar2 = DAT_01bd3084;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
      DAT_01bd3084 = 0;
    }
    FUN_0199d964(0x78b58c40,0x4415af1d);
    iVar2 = DAT_01bd3084;
  }
  DAT_01bd3084 = iVar2;
  return 0;
}


