/* FUN_005a3584 @ 005a3584  depth=0 */
/*   str: glob():ERROR:Sorry errfunc not supported by this implementation */
/*   str: glob():ERROR:Sorry no flags supported by this globimplementation */

undefined4 FUN_005a3584(LPCSTR param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  HANDLE hFindFile;
  undefined4 *puVar2;
  char *pcVar3;
  void *pvVar4;
  BOOL BVar5;
  DWORD DVar6;
  _WIN32_FIND_DATAA local_15c;
  
  if (param_3 != 0) {
    puts("glob():ERROR:Sorry errfunc not supported by this implementation");
  }
  if (param_2 != 0) {
    puts("glob():ERROR:Sorry no flags supported by this globimplementation");
  }
  *param_4 = 0;
  hFindFile = FindFirstFileA(param_1,&local_15c);
  if (hFindFile == (HANDLE)0xffffffff) {
    DVar6 = GetLastError();
    if (DVar6 == 2) {
      *param_4 = 0;
    }
  }
  else {
    puVar2 = malloc(4);
    param_4[1] = (int)puVar2;
    pcVar3 = _strdup(local_15c.cFileName);
    *puVar2 = pcVar3;
    *param_4 = *param_4 + 1;
    while (BVar5 = FindNextFileA(hFindFile,&local_15c), BVar5 != 0) {
      iVar1 = *param_4;
      *param_4 = iVar1 + 1;
      pvVar4 = realloc((void *)param_4[1],(iVar1 + 1) * 4);
      param_4[1] = (int)pvVar4;
      iVar1 = *param_4;
      pcVar3 = _strdup(local_15c.cFileName);
      *(char **)((int)pvVar4 + iVar1 * 4 + -4) = pcVar3;
    }
    DVar6 = GetLastError();
    if (DVar6 == 0x12) {
      FindClose(hFindFile);
      return 0;
    }
  }
  return 1;
}


