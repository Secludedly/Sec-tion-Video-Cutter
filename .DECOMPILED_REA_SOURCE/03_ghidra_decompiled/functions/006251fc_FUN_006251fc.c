/* FUN_006251fc @ 006251fc  depth=1 */

bool FUN_006251fc(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  _SHFILEOPSTRUCTA *p_Var6;
  _SHFILEOPSTRUCTA local_2e;
  char *local_10;
  
  FUN_01989f0c();
  p_Var6 = &local_2e;
  for (iVar4 = 0x1e; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)&p_Var6->hwnd = 0;
    p_Var6 = (_SHFILEOPSTRUCTA *)((int)&p_Var6->hwnd + 1);
  }
  local_2e.fFlags = 0x454;
  local_2e.wFunc = 3;
  FUN_00662d84();
  uVar5 = 0xffffffff;
  pcVar2 = local_10;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar2 = malloc(uVar5 + 1);
  strcpy(pcVar2,local_10);
  pcVar2[uVar5] = '\0';
  if (0 < (int)(uVar5 - 1)) {
    pcVar3 = pcVar2;
    do {
      while (*pcVar3 != '/') {
        pcVar3 = pcVar3 + 1;
        if (pcVar3 == pcVar2 + (uVar5 - 1)) goto LAB_006252ca;
      }
      *pcVar3 = '\\';
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2 + (uVar5 - 1));
  }
LAB_006252ca:
  local_2e.pFrom = pcVar2;
  iVar4 = SHFileOperationA(&local_2e);
  free(pcVar2);
  if (iVar4 != 0) {
    printf("Error Deleting Path %s\n");
  }
  FUN_00662b6c();
  FUN_0198a028();
  return iVar4 != 0;
}


