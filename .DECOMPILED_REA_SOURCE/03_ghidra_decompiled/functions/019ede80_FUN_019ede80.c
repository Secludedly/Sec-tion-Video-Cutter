/* FUN_019ede80 @ 019ede80  depth=1 */

void FUN_019ede80(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 == 0) goto LAB_019eded2;
  iVar1 = *(int *)(iVar5 + 0x60);
  if (iVar1 < 2) {
    piVar4 = (int *)(iVar5 + 0x54);
    if (0 < iVar1) goto LAB_019edea5;
LAB_019edf6f:
    uVar2 = 0;
  }
  else {
    piVar4 = *(int **)(iVar5 + 0x54);
LAB_019edea5:
    if (param_2 == *piVar4) goto LAB_019edf6f;
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      if (iVar1 <= (int)uVar2) break;
    } while (param_2 != piVar4[uVar2]);
  }
  if (iVar5 == param_1) {
    if ((int)uVar2 < (int)param_3) {
      param_3 = param_3 - 1;
    }
    if (param_3 == uVar2) {
      return;
    }
  }
  FUN_019ee018(iVar5,uVar2);
LAB_019eded2:
  *(int *)(param_2 + 4) = param_1;
  uVar2 = *(uint *)(param_1 + 0x60);
  if (uVar2 == 0) {
    *(int *)(param_1 + 0x54) = param_2;
    iVar5 = 0;
  }
  else if (uVar2 == 1) {
    iVar5 = *(int *)(param_1 + 0x54);
    piVar4 = malloc(8);
    *(int **)(param_1 + 0x54) = piVar4;
    if (param_3 == 0) {
      *piVar4 = param_2;
      piVar4[1] = iVar5;
      iVar5 = *(int *)(param_1 + 0x60);
    }
    else {
      *piVar4 = iVar5;
      piVar4[1] = param_2;
      iVar5 = *(int *)(param_1 + 0x60);
    }
  }
  else {
    if ((uVar2 - 1 & uVar2) == 0) {
      pvVar3 = realloc(*(void **)(param_1 + 0x54),uVar2 << 3);
      *(void **)(param_1 + 0x54) = pvVar3;
      uVar2 = *(uint *)(param_1 + 0x60);
    }
    else {
      pvVar3 = *(void **)(param_1 + 0x54);
    }
    if ((int)param_3 < (int)uVar2) {
      iVar5 = uVar2 * 4;
      while( true ) {
        *(undefined4 *)((int)pvVar3 + iVar5) = *(undefined4 *)((int)pvVar3 + iVar5 + -4);
        uVar2 = uVar2 - 1;
        iVar5 = iVar5 + -4;
        if ((int)uVar2 <= (int)param_3) break;
        pvVar3 = *(void **)(param_1 + 0x54);
      }
      pvVar3 = *(void **)(param_1 + 0x54);
      uVar2 = param_3;
    }
    *(int *)((int)pvVar3 + uVar2 * 4) = param_2;
    iVar5 = *(int *)(param_1 + 0x60);
  }
  *(int *)(param_1 + 0x60) = iVar5 + 1;
  if (*(int *)(param_1 + 100) != 0) {
    FUN_01980b9c(*(int *)(param_1 + 100));
  }
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


