/* FUN_00672dc4 @ 00672dc4  depth=1 */

void FUN_00672dc4(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_01980b9c(*(int *)(param_1 + 0x54));
  }
  if (param_2 == (char *)0x0) {
    puVar3 = (undefined1 *)FUN_01980b1c(1);
    *(undefined1 **)(param_1 + 0x54) = puVar3;
    *puVar3 = 0;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar2 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)FUN_01980b1c(~uVar4);
    *(char **)(param_1 + 0x54) = pcVar2;
    strcpy(pcVar2,param_2);
  }
  FUN_019fc460(param_1,*(undefined4 *)(param_1 + 0x54));
  FUN_019fc838();
  return;
}


