/* FUN_019ccffc @ 019ccffc  depth=1 */

void FUN_019ccffc(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_01980b9c(*(int *)(param_1 + 0x84));
  }
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_01980b9c(*(int *)(param_1 + 0x88));
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  if (param_2 != (char *)0x0) {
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
    *(char **)(param_1 + 0x84) = pcVar2;
    FUN_019cc830(param_1,pcVar2);
  }
  FUN_019cc60c(param_1,"All Files",&DAT_01ce1490);
  return;
}


