/* FUN_00545f7c @ 00545f7c  depth=2 */

void FUN_00545f7c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_2 + 0x10);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      iVar3 = 8;
      do {
        FUN_00545d58(param_1,iVar2,piVar1[1]);
        piVar1 = (int *)(*(int *)(param_2 + 0x10) + iVar3);
        iVar2 = *piVar1;
        iVar3 = iVar3 + 8;
      } while (iVar2 != 0);
    }
    if ((*(byte *)(param_2 + 0x20) & 1) != 0) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
    }
  }
  return;
}


