/* FUN_019cc60c @ 019cc60c  depth=2 */

void FUN_019cc60c(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char local_41c [1036];
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    sprintf(local_41c,"%.*s Files",0x3f6,param_3);
  }
  else {
    iVar2 = -1;
    pcVar4 = param_2;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar3 = 0xffffffff;
    pcVar4 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (~uVar3 - iVar2 < 0x400) {
      sprintf(local_41c,"%s (%s)",param_2,param_3);
    }
    else {
      sprintf(local_41c,"%.*s",0x400,param_2);
    }
  }
  FUN_019abf44();
  FUN_019abf44();
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  return;
}


