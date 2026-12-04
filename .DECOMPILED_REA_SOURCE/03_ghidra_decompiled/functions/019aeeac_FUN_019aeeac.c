/* FUN_019aeeac @ 019aeeac  depth=1 */

void FUN_019aeeac(int param_1,int param_2,char *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *_Memory;
  char *pcVar7;
  
  if ((param_2 < 1) || (iVar6 = *(int *)(param_1 + 0x1e8), iVar6 < param_2)) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x1e4);
  if (param_2 == iVar3) {
    _Memory = *(int **)(param_1 + 0x1e0);
    goto LAB_019aef3c;
  }
  if (((iVar3 == 0) || (param_2 <= iVar3 / 2)) || ((iVar3 + iVar6) / 2 <= param_2)) {
    if (param_2 <= iVar6 / 2) {
      piVar4 = *(int **)(param_1 + 0x1d8);
      iVar3 = 1;
      goto LAB_019aef98;
    }
    piVar4 = *(int **)(param_1 + 0x1dc);
  }
  else {
    piVar4 = *(int **)(param_1 + 0x1e0);
LAB_019aef98:
    for (; (iVar6 = iVar3, iVar3 < param_2 && (piVar4 != (int *)0x0)); piVar4 = (int *)piVar4[1]) {
      iVar3 = iVar3 + 1;
    }
  }
  for (; (_Memory = piVar4, param_2 < iVar6 && (_Memory = (int *)0x0, piVar4 != (int *)0x0));
      piVar4 = (int *)*piVar4) {
    iVar6 = iVar6 + -1;
  }
  *(int *)(param_1 + 0x1e4) = param_2;
  *(int **)(param_1 + 0x1e0) = _Memory;
LAB_019aef3c:
  if (param_3 == (char *)0x0) {
    iVar6 = 0;
    param_3 = "";
  }
  else {
    uVar5 = 0xffffffff;
    pcVar7 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar6 = ~uVar5 - 1;
  }
  piVar4 = _Memory;
  if ((short)_Memory[4] < iVar6) {
    piVar4 = malloc(iVar6 + 0x14);
    FUN_019b52dc(param_1,_Memory,piVar4);
    *(int **)(param_1 + 0x1e0) = piVar4;
    piVar4[2] = _Memory[2];
    piVar4[3] = _Memory[3];
    *(short *)(piVar4 + 4) = (short)iVar6;
    *(undefined1 *)((int)piVar4 + 0x12) = *(undefined1 *)((int)_Memory + 0x12);
    iVar6 = *_Memory;
    *piVar4 = iVar6;
    if (iVar6 == 0) {
      *(int **)(param_1 + 0x1d8) = piVar4;
    }
    else {
      *(int **)(iVar6 + 4) = piVar4;
    }
    puVar2 = (undefined4 *)_Memory[1];
    piVar4[1] = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      *(int **)(param_1 + 0x1dc) = piVar4;
    }
    else {
      *puVar2 = piVar4;
    }
    free(_Memory);
  }
  strcpy((char *)((int)piVar4 + 0x13),param_3);
  FUN_019b2e14();
  return;
}


