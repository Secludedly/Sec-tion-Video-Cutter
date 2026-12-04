/* FUN_006263ec @ 006263ec  depth=0 */
/*   str: sys new path %s\n */
/*   str: sys rename path from %s to %s\n */
/*   str: sys delete path %s\n */
/*   str: sys coping file from %s to %s\n */
/*   str: sys moving file from %s to %s\n */

int FUN_006263ec(char *param_1,char *param_2,undefined4 param_3)

{
  char *_Dest;
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char local_91c [1022];
  char acStack_51e [1026];
  char local_11c [268];
  
  _Dest = acStack_51e + 2;
  strcpy(_Dest,param_1);
  uVar3 = 0xffffffff;
  pcVar4 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (acStack_51e[~uVar3] == '/') {
    acStack_51e[~uVar3] = '\0';
  }
  strcpy(local_91c,param_2);
  uVar3 = 0xffffffff;
  pcVar4 = local_91c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (local_91c[~uVar3 - 2] == '/') {
    local_91c[~uVar3 - 2] = '\0';
  }
  uVar3 = 0xffffffff;
  pcVar4 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_01a06ea4(_Dest,~uVar3 - 1,local_11c,0x100);
  if (iVar2 != 0) {
    strcpy(_Dest,local_11c);
  }
  uVar3 = 0xffffffff;
  pcVar4 = local_91c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_01a06ea4(local_91c,~uVar3 - 1,local_11c,0x100);
  if (iVar2 != 0) {
    strcpy(local_91c,local_11c);
  }
  switch(param_3) {
  case 0xfffffff7:
  case 0xfffffff8:
    printf("sys moving file from %s to %s\n",_Dest,local_91c);
    iVar2 = FUN_00626044(_Dest,local_91c);
    return iVar2;
  case 0xfffffff9:
    printf("sys coping file from %s to %s\n",_Dest,local_91c);
    iVar2 = FUN_00625e18(_Dest,local_91c);
    return iVar2;
  default:
    return 1;
  case 0xfffffffd:
    printf("sys delete path %s\n",_Dest);
    iVar2 = FUN_006251fc();
    return iVar2;
  case 0xfffffffe:
    printf("sys rename path from %s to %s\n",_Dest,local_91c);
    iVar2 = rename(_Dest,local_91c);
    return iVar2;
  case 0xffffffff:
    printf("sys new path %s\n",_Dest);
    iVar2 = _mkdir(_Dest);
    return iVar2;
  }
}


