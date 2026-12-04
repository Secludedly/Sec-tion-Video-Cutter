/* FUN_006042e8 @ 006042e8  depth=0 */
/*   str: opening... */
/*   str: opening... */

void FUN_006042e8(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  strcpy(&DAT_021bd500,param_1);
  pcVar2 = "opening...";
  pcVar3 = (char *)&DAT_021bd580;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pcVar3 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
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


