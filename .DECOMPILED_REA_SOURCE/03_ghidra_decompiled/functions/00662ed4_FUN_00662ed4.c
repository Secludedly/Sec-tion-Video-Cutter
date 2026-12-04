/* FUN_00662ed4 @ 00662ed4  depth=1 */

int * FUN_00662ed4(int *param_1,char *param_2)

{
  char cVar1;
  char *_Memory;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  _Memory = _strdup((char *)*param_1);
  uVar3 = 0xffffffff;
  pcVar8 = _Memory;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  iVar4 = ~uVar3 - 1;
  uVar3 = 0xffffffff;
  pcVar8 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  iVar5 = ~uVar3 - 1;
  free((void *)*param_1);
  iVar7 = iVar5 + iVar4;
  pcVar2 = malloc(iVar7 + 1);
  *param_1 = (int)pcVar2;
  pcVar8 = _Memory;
  for (iVar6 = iVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pcVar2 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar2 = pcVar2 + 1;
  }
  pcVar8 = (char *)(iVar4 + *param_1);
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pcVar8 = *param_2;
    param_2 = param_2 + 1;
    pcVar8 = pcVar8 + 1;
  }
  *(undefined1 *)(*param_1 + iVar7) = 0;
  free(_Memory);
  return param_1;
}


