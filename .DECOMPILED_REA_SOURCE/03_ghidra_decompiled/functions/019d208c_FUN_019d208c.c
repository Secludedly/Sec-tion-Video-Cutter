/* FUN_019d208c @ 019d208c  depth=1 */

bool FUN_019d208c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_01bd3084 != 0) {
    if (0 < DAT_01bd3084) {
      iVar3 = 0;
      iVar2 = DAT_01bd3084;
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
  FUN_0199d964(0,0);
  return DAT_01bd51ec != 0;
}


