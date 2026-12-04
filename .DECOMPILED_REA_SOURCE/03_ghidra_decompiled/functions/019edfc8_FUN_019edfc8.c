/* FUN_019edfc8 @ 019edfc8  depth=1 */

void FUN_019edfc8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 < 2) {
    piVar3 = (int *)(param_1 + 0x54);
    if (iVar1 < 1) {
      return;
    }
  }
  else {
    piVar3 = *(int **)(param_1 + 0x54);
  }
  if (param_2 != *piVar3) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (iVar1 <= iVar2) {
        return;
      }
    } while (param_2 != piVar3[iVar2]);
  }
  FUN_019ee018();
  return;
}


