/* FUN_019f607c @ 019f607c  depth=1 */

undefined4 FUN_019f607c(undefined4 param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  
  if (param_2 == (char *)0x0) {
    uVar3 = FUN_019f58c4(param_1,0,0);
    return uVar3;
  }
  uVar4 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  iVar1 = ~uVar4 - 1;
  uVar3 = FUN_019f58c4(param_1,param_2,iVar1);
  if (iVar1 != 0) {
    FUN_019f5aac(param_1,iVar1);
  }
  return uVar3;
}


