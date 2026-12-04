/* FUN_00604348 @ 00604348  depth=0 */
/*   str: opened okay */
/*   str: opened okay */

void FUN_00604348(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  strcpy(&DAT_021bd500,param_1);
  pcVar2 = "opened okay";
  puVar3 = (undefined4 *)&DAT_021bd580;
  for (iVar1 = 3; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    puVar3 = puVar3 + 1;
  }
  if (DAT_021bd458 != 0) {
    FUN_019fc838(DAT_021bd458);
  }
  if (DAT_021bd45c == 0) {
    return;
  }
  FUN_019fc838();
  return;
}


