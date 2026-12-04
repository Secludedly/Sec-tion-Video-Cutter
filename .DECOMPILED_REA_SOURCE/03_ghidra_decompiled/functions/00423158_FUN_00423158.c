/* FUN_00423158 @ 00423158  depth=2 */

void FUN_00423158(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  iVar1 = DAT_021456f0;
  puVar3 = DAT_021456ec;
  if (0 < param_2) {
    DAT_021456ec = malloc(DAT_021456f0 + 1 + param_2);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      puVar2 = puVar3;
      puVar4 = DAT_021456ec;
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      free(puVar3);
      iVar1 = DAT_021456f0;
    }
    DAT_021456ec[iVar1] = 0;
    puVar3 = DAT_021456ec + DAT_021456f0 + 1;
    for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    DAT_021456f0 = param_2 + 1 + DAT_021456f0;
  }
  return;
}


