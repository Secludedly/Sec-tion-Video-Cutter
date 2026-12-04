/* FUN_0053cab0 @ 0053cab0  depth=1 */

char * FUN_0053cab0(char *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *local_18;
  undefined4 local_14;
  int local_10 [2];
  
  if (DAT_02182e8c == (char *)0x0) {
    return param_1;
  }
  iVar2 = _stricmp(DAT_02182e8c,"UTF-8");
  if (iVar2 == 0) {
    return param_1;
  }
  iVar2 = _stricmp(DAT_02182e8c,"noconv");
  if (iVar2 == 0) {
    return param_1;
  }
  if ((DAT_01a97074 == -1) &&
     (DAT_01a97074 = FUN_006bd580("UTF-8",DAT_02182e8c), DAT_01a97074 == -1)) {
    DAT_01a97074 = 0xffffffff;
    return param_1;
  }
  uVar4 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_10[0] = ~uVar4 - 1;
  local_14 = 0xbfc;
  local_18 = &DAT_02182ea0;
  iVar2 = FUN_006b4ab0(DAT_01a97074,&param_1,local_10,&local_18,&local_14);
  if ((iVar2 == -1) && (piVar3 = _errno(), *piVar3 == 7)) {
    local_18[2] = 0x2e;
    local_18[1] = 0x2e;
    *local_18 = 0x2e;
    local_18 = local_18 + 3;
  }
  *local_18 = 0;
  return &DAT_02182ea0;
}


