/* FUN_005452e4 @ 005452e4  depth=1 */

void FUN_005452e4(void)

{
  char *pcVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  LPSTR pCVar5;
  CHAR local_120 [272];
  
  GetModuleFileNameA((HMODULE)0x0,local_120,0x104);
  pcVar1 = strrchr(local_120,0x5c);
  pcVar4 = "codecs";
  for (iVar3 = 7; pcVar1 = pcVar1 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  }
  pCVar5 = local_120;
  FUN_0053cca8(0xf,6,"Setting PATH to %s\n",local_120);
  BVar2 = SetEnvironmentVariableA("PATH",local_120);
  if (BVar2 == 0) {
    FUN_0053cca8(0xf,2,"Cannot set PATH!",pCVar5);
  }
  return;
}


