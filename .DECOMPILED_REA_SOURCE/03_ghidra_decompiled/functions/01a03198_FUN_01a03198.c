/* FUN_01a03198 @ 01a03198  depth=2 */

int FUN_01a03198(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 < 2) {
    piVar3 = (int *)(param_1 + 0x54);
    if (iVar1 < 1) {
      return 0;
    }
  }
  else {
    piVar3 = *(int **)(param_1 + 0x54);
  }
  if (*piVar3 == param_2) {
    return 0;
  }
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    if (iVar1 <= iVar2) {
      return iVar2;
    }
  } while (piVar3[iVar2] != param_2);
  return iVar2;
}


