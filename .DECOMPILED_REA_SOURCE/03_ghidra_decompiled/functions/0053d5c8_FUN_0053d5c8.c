/* FUN_0053d5c8 @ 0053d5c8  depth=1 */

void FUN_0053d5c8(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *in_EDX;
  char *_Str;
  char *pcVar4;
  char *local_20 [2];
  char acStack_16 [6];
  
  iVar2 = -1;
  pcVar4 = in_EDX;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_01989430();
  local_20[0] = strstr(_Str,"://");
  if (local_20[0] != (char *)0x0) {
    sprintf((char *)local_20,"%s%s");
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *in_EDX;
      in_EDX = in_EDX + 1;
    } while (cVar1 != '\0');
    iVar2 = -1;
    pcVar4 = local_20[0];
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    *(char *)((int)local_20 + ~uVar3 + 10 + iVar2) = '\0';
    iVar2 = FUN_0052f7a4();
    if (iVar2 != 0) {
      FUN_0053cca8();
      FUN_0052f9b0();
    }
  }
  return;
}


