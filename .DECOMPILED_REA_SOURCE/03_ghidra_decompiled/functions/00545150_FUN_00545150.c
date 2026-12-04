/* FUN_00545150 @ 00545150  depth=1 */

char * FUN_00545150(char *param_1)

{
  char cVar1;
  LPSTR lpFilename;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  LPSTR pCVar9;
  undefined *local_130;
  CHAR local_120 [272];
  
  lpFilename = getenv("MPLAYER_HOME");
  if (lpFilename == (char *)0x0) {
    lpFilename = getenv("HOME");
    if (lpFilename == (char *)0x0) {
      lpFilename = local_120;
      GetModuleFileNameA((HMODULE)0x0,lpFilename,0x104);
      uVar3 = 0xffffffff;
      pCVar9 = lpFilename;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pCVar9;
        pCVar9 = pCVar9 + 1;
      } while (cVar1 != '\0');
      uVar5 = ~uVar3 - 1;
      uVar3 = 0;
      uVar8 = 0;
      while (uVar7 = uVar3, uVar7 < uVar5) {
        if (lpFilename[uVar7] == '\\') {
          lpFilename[uVar7] = '/';
          uVar3 = 0xffffffff;
          pCVar9 = lpFilename;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pCVar9;
            pCVar9 = pCVar9 + 1;
          } while (cVar1 != '\0');
          uVar5 = ~uVar3 - 1;
          uVar3 = uVar7 + 1;
          uVar8 = uVar7;
        }
        else {
          uVar3 = uVar7 + 1;
        }
      }
      local_120[uVar8] = '\0';
    }
    local_130 = PTR_s__mplayer_01a9ae8c;
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *PTR_s__mplayer_01a9ae8c;
      PTR_s__mplayer_01a9ae8c = PTR_s__mplayer_01a9ae8c + 1;
    } while (cVar1 != '\0');
    iVar6 = ~uVar3 - 1;
  }
  else {
    iVar6 = 0;
    local_130 = &DAT_01c91d04;
  }
  uVar3 = 0xffffffff;
  pCVar9 = lpFilename;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pCVar9;
    pCVar9 = pCVar9 + 1;
  } while (cVar1 != '\0');
  iVar6 = iVar6 + -1 + ~uVar3;
  PTR_s__mplayer_01a9ae8c = local_130;
  if (param_1 == (char *)0x0) {
    pcVar2 = malloc(iVar6 + 1);
    if (pcVar2 == (char *)0x0) {
      return (char *)0x0;
    }
    sprintf(pcVar2,"%s%s",lpFilename,local_130);
  }
  else {
    iVar4 = -1;
    pcVar2 = param_1;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = malloc(iVar6 - iVar4);
    if (pcVar2 == (char *)0x0) {
      return (char *)0x0;
    }
    sprintf(pcVar2,"%s%s/%s",lpFilename,local_130,param_1);
  }
  FUN_0053cca8(0,6,"get_path(\'%s\') -> \'%s\'\n",param_1,pcVar2);
  return pcVar2;
}


