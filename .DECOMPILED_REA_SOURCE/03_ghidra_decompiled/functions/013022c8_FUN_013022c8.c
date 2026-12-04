/* FUN_013022c8 @ 013022c8  depth=2 */

void FUN_013022c8(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 == 1) {
    iVar3 = 0;
  }
  else {
    piVar2 = &DAT_020cf6ac;
    iVar3 = 1;
    while (*piVar2 != param_2) {
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 8;
      if (iVar3 == 0x1f) {
        *param_1 = 0;
        param_1[1] = param_2;
        return;
      }
    }
  }
  puVar4 = &DAT_020cf688 + iVar3 * 8;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar4;
    puVar4 = puVar4 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


