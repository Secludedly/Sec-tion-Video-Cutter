/* FUN_019fcc90 @ 019fcc90  depth=2 */

void FUN_019fcc90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  **(undefined4 **)(param_1 + 0x74) = 0;
  iVar2 = *(int *)(param_1 + 0x74);
  iVar3 = *(int *)(iVar2 + 4);
  if (iVar3 == 0) goto LAB_019fccfb;
  iVar5 = *(int *)(iVar2 + 8);
  if (iVar5 < 1) {
LAB_019fcce6:
    FUN_01980b9c(iVar3);
    iVar2 = *(int *)(param_1 + 0x74);
  }
  else {
    iVar4 = 0;
    while( true ) {
      piVar1 = *(int **)(iVar3 + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
        iVar2 = *(int *)(param_1 + 0x74);
        iVar5 = *(int *)(iVar2 + 8);
        iVar3 = *(int *)(iVar2 + 4);
      }
      iVar4 = iVar4 + 1;
      if (iVar5 <= iVar4) break;
      iVar3 = *(int *)(iVar2 + 4);
    }
    if (iVar3 != 0) goto LAB_019fcce6;
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  iVar2 = *(int *)(param_1 + 0x74);
LAB_019fccfb:
  *(undefined4 *)(iVar2 + 8) = 0;
  iVar2 = *(int *)(param_1 + 0x74);
  if (*(HICON *)(iVar2 + 0xc) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(iVar2 + 0xc));
    iVar2 = *(int *)(param_1 + 0x74);
  }
  if (*(HICON *)(iVar2 + 0x10) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(iVar2 + 0x10));
    iVar2 = *(int *)(param_1 + 0x74);
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10) = 0;
  return;
}


