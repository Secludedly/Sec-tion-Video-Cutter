/* FUN_00625e18 @ 00625e18  depth=0 */
/*   str: Error Copying Path %s\n */

bool FUN_00625e18(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  _SHFILEOPSTRUCTA *p_Var6;
  _SHFILEOPSTRUCTA local_32;
  char *local_14;
  char *local_10;
  
  FUN_01989f0c();
  p_Var6 = &local_32;
  for (iVar4 = 0x1e; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)&p_Var6->hwnd = 0;
    p_Var6 = (_SHFILEOPSTRUCTA *)((int)&p_Var6->hwnd + 1);
  }
  local_32.fFlags = 0x654;
  local_32.wFunc = 2;
  FUN_00662d84();
  FUN_00662d84();
  uVar5 = 0xffffffff;
  pcVar2 = local_14;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar2 = malloc(uVar5 + 1);
  strcpy(pcVar2,local_14);
  if (0 < (int)(uVar5 - 1)) {
    pcVar3 = pcVar2;
    do {
      while (*pcVar3 != '/') {
        pcVar3 = pcVar3 + 1;
        if (pcVar3 == pcVar2 + (uVar5 - 1)) goto LAB_00625ef2;
      }
      *pcVar3 = '\\';
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2 + (uVar5 - 1));
  }
LAB_00625ef2:
  pcVar2[uVar5] = '\0';
  uVar5 = 0xffffffff;
  pcVar3 = local_10;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  local_32.pTo = pcVar2;
  pcVar2 = malloc(uVar5 + 1);
  strcpy(pcVar2,local_10);
  if (0 < (int)(uVar5 - 1)) {
    pcVar3 = pcVar2;
    do {
      while (*pcVar3 != '/') {
        pcVar3 = pcVar3 + 1;
        if (pcVar3 == pcVar2 + (uVar5 - 1)) goto LAB_00625f5a;
      }
      *pcVar3 = '\\';
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2 + (uVar5 - 1));
  }
LAB_00625f5a:
  pcVar2[uVar5] = '\0';
  local_32.pFrom = pcVar2;
  iVar4 = SHFileOperationA(&local_32);
  free(pcVar2);
  free((void *)0x0);
  if (iVar4 != 0) {
    printf("Error Copying Path %s\n");
  }
  FUN_00662b6c();
  FUN_00662b6c();
  FUN_0198a028();
  return iVar4 != 0;
}


