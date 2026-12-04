/* FUN_0053d6a0 @ 0053d6a0  depth=1 */

void FUN_0053d6a0(void)

{
  char cVar1;
  undefined4 in_EAX;
  char *in_ECX;
  int iVar2;
  char *in_EDX;
  uint local_20 [4];
  
  local_20[0] = 0xffffffff;
  do {
    if (local_20[0] == 0) break;
    local_20[0] = local_20[0] - 1;
    cVar1 = *in_EDX;
    in_EDX = in_EDX + 1;
  } while (cVar1 != '\0');
  local_20[0] = ~local_20[0];
  iVar2 = -1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *in_ECX;
    in_ECX = in_ECX + 1;
  } while (cVar1 != '\0');
  FUN_01989430();
  sprintf((char *)local_20,"%s%s");
  iVar2 = FUN_0052f7a4(in_EAX,local_20);
  if (iVar2 != 0) {
    FUN_0053cca8(1,4,"Loading extension-related profile \'%s\'\n",local_20);
    FUN_0052f9b0(in_EAX,iVar2);
  }
  return;
}


