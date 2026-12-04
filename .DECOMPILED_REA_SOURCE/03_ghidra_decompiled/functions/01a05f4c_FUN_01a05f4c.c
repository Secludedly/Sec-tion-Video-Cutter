/* FUN_01a05f4c @ 01a05f4c  depth=2 */

void FUN_01a05f4c(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_01a06d8c(param_1,~uVar3 - 1,0,0);
  DAT_01bd3ac0 = realloc(DAT_01bd3ac0,(iVar2 + 1) * 2);
  iVar2 = FUN_01a06d8c(param_1,~uVar3 - 1,DAT_01bd3ac0,iVar2 + 1);
  *(undefined2 *)((int)DAT_01bd3ac0 + iVar2 * 2) = 0;
  wstat();
  return;
}


