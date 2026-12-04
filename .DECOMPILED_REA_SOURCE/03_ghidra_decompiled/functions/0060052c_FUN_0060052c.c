/* FUN_0060052c @ 0060052c  depth=0 */
/*   str: C:\Windows */
/*   str: C:\Windows */

undefined4 FUN_0060052c(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  SHFILEINFOA *pSVar4;
  LPCSTR pCVar5;
  SHFILEINFOA local_280;
  CHAR local_120 [272];
  
  pSVar4 = &local_280;
  for (iVar2 = 0x160; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)&pSVar4->hIcon = 0;
    pSVar4 = (SHFILEINFOA *)((int)&pSVar4->hIcon + 1);
  }
  iVar2 = SHGetFolderPathA(0,0x26,0,0,local_120);
  if (iVar2 < 0) {
    pcVar3 = "C:\\Windows";
    pCVar5 = local_120;
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pCVar5 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pCVar5 = pCVar5 + 1;
    }
  }
  DAT_021bd2e4 = SHGetFileInfoA(local_120,0,&local_280,0x160,0x4001);
  if (DAT_021bd2e4 == 0) {
    return 0;
  }
  uVar1 = FUN_006002ac(local_280.iIcon);
  return uVar1;
}


