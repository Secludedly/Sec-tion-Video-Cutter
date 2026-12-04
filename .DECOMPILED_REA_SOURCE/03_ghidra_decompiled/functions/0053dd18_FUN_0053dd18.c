/* FUN_0053dd18 @ 0053dd18  depth=1 */

void FUN_0053dd18(void)

{
  undefined4 in_EAX;
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char acStack_50 [20];
  undefined1 auStack_3c [24];
  undefined1 *local_24;
  undefined4 local_20;
  
  local_24 = auStack_3c;
  local_20 = in_EAX;
  pcVar1 = strrchr(DAT_02183bd8,0x2e);
  if (pcVar1 != (char *)0x0) {
    pcVar3 = "extension.";
    pcVar4 = acStack_50;
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar4 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    }
    strncat(acStack_50,pcVar1 + 1,7);
    iVar2 = FUN_0052f7a4(local_20,acStack_50);
    if (iVar2 != 0) {
      FUN_0053cca8(1,4,"Loading extension-related profile \'%s\'\n",acStack_50);
      FUN_0052f9b0(local_20,iVar2);
    }
  }
  return;
}


