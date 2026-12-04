/* FUN_019c78f4 @ 019c78f4  depth=2 */

void FUN_019c78f4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_01bd3094;
  if (DAT_01bd397c < 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar3 = 0;
    do {
      iVar1 = *(int *)(iVar2 + iVar3 * 4);
      if (param_1 != iVar1) {
        if (iVar4 < iVar3) {
          *(int *)(iVar2 + iVar4 * 4) = iVar1;
        }
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != DAT_01bd397c);
  }
  DAT_01bd397c = iVar4;
  return;
}


