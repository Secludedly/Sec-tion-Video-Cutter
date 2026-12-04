/* FUN_019ccf1c @ 019ccf1c  depth=1 */

void FUN_019ccf1c(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_01980b9c(*(int *)(param_1 + 0x80));
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    return;
  }
  uVar3 = 0xffffffff;
  pcVar2 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)FUN_01980b1c(~uVar3);
  strcpy(pcVar2,param_2);
  *(char **)(param_1 + 0x80) = pcVar2;
  return;
}


