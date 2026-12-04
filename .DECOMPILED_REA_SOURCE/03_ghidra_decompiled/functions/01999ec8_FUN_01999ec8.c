/* FUN_01999ec8 @ 01999ec8  depth=1 */

bool FUN_01999ec8(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_83e [2050];
  undefined1 local_3c [6];
  ushort local_36;
  
  uVar4 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar3 = uVar4 - 1;
  pcVar5 = param_1;
  if (0x7fe < iVar3) goto LAB_01999f28;
  if (iVar3 < 4) {
    if (*(int *)__mb_cur_max_exref == 1) {
      uVar2 = *(ushort *)(*(int *)_pctype_exref + *param_1 * 2) & 0x103;
    }
    else {
      uVar2 = _isctype((int)*param_1,0x103);
    }
    if (((uVar2 != 0) && (param_1[1] == ':')) &&
       ((cVar1 = param_1[2], cVar1 == '/' || ((cVar1 == '\\' || (cVar1 == '\0')))))) {
      acStack_83e[2] = *param_1;
      acStack_83e[3] = ':';
      acStack_83e[4] = '/';
      acStack_83e[5] = 0;
      pcVar5 = acStack_83e + 2;
      goto LAB_01999f28;
    }
    if (iVar3 < 1) goto LAB_01999f28;
  }
  if ((param_1[uVar4 - 2] == '/') || (param_1[uVar4 - 2] == '\\')) {
    pcVar5 = acStack_83e + 2;
    pcVar6 = pcVar5;
    for (iVar3 = uVar4 - 2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar6 = *param_1;
      param_1 = param_1 + 1;
      pcVar6 = pcVar6 + 1;
    }
    acStack_83e[uVar4] = '\0';
  }
LAB_01999f28:
  iVar3 = FUN_01a05f4c(pcVar5,local_3c);
  if (iVar3 == 0) {
    return (local_36 & 0xf000) == 0x4000;
  }
  return false;
}


