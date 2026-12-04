/* FUN_01a05aac @ 01a05aac  depth=2 */

size_t FUN_01a05aac(char *param_1,undefined4 *param_2,code *param_3,_PtFuncCompare *param_4)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  LPCWSTR lpFileName;
  HANDLE hFindFile;
  BOOL BVar5;
  size_t sVar6;
  void *_Memory;
  undefined1 *puVar7;
  DWORD DVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  size_t local_280;
  undefined1 *local_274;
  size_t local_270;
  _WIN32_FIND_DATAW local_26c;
  
  uVar9 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  uVar9 = ~uVar9;
  iVar4 = uVar9 - 1;
  pcVar3 = malloc(uVar9 + 9);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  strcpy(pcVar3,param_1);
  cVar2 = *pcVar3;
  pcVar11 = pcVar3;
  if (cVar2 != '\0') {
    do {
      while (cVar2 == '/') {
        *pcVar11 = '\\';
        pcVar11 = pcVar11 + 1;
        cVar2 = *pcVar11;
        if (cVar2 == '\0') goto LAB_01a05b19;
      }
      pcVar11 = pcVar11 + 1;
      cVar2 = *pcVar11;
    } while (cVar2 != '\0');
  }
LAB_01a05b19:
  if (uVar9 == 1) {
    builtin_strncpy(pcVar3,".\\*",4);
  }
  else {
    if (iVar4 == 2) {
      if (pcVar3[1] == ':') {
        if (*(int *)__mb_cur_max_exref == 1) {
          uVar9 = *(ushort *)(*(int *)_pctype_exref + *pcVar3 * 2) & 0x103;
        }
        else {
          uVar9 = _isctype((int)*pcVar3,0x103);
        }
        if (uVar9 != 0) {
          *pcVar11 = '\\';
          pcVar11 = pcVar11 + 1;
          *pcVar11 = '\0';
        }
      }
LAB_01a05d24:
      cVar2 = pcVar11[-1];
LAB_01a05b3e:
      bVar1 = false;
    }
    else {
      if (iVar4 != 1) {
        if (iVar4 < 1) goto LAB_01a05e20;
        goto LAB_01a05d24;
      }
      cVar2 = pcVar11[-1];
      if (cVar2 != '.') goto LAB_01a05b3e;
      builtin_strncpy(pcVar3,".\\*",4);
      cVar2 = pcVar11[-1];
      bVar1 = true;
    }
    if (cVar2 == '\\') {
      *pcVar11 = '*';
      pcVar11 = pcVar11 + 1;
      *pcVar11 = '\0';
      bVar1 = true;
    }
    if (((1 < iVar4) && (pcVar11[-1] == '.')) && (pcVar11[-2] == '\\')) {
      pcVar11[-1] = '*';
      goto LAB_01a05b60;
    }
    if (bVar1) goto LAB_01a05b60;
  }
LAB_01a05e20:
  DVar8 = GetFileAttributesA(pcVar3);
  if ((DVar8 & 0x10) != 0) {
    pcVar11[0] = '\\';
    pcVar11[1] = '*';
    pcVar11[2] = '\0';
  }
LAB_01a05b60:
  uVar9 = 0xffffffff;
  pcVar11 = pcVar3;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar2 != '\0');
  iVar4 = FUN_01a06d8c(pcVar3,~uVar9 - 1,0,0);
  lpFileName = malloc((iVar4 + 1) * 2);
  uVar9 = 0xffffffff;
  pcVar11 = pcVar3;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar2 != '\0');
  iVar4 = FUN_01a06d8c(pcVar3,~uVar9 - 1,lpFileName,iVar4 + 1);
  lpFileName[iVar4] = L'\0';
  hFindFile = FindFirstFileW(lpFileName,&local_26c);
  free(lpFileName);
  if (hFindFile == (HANDLE)0xffffffff) {
    free(pcVar3);
    DVar8 = GetLastError();
    local_270 = (DVar8 == 0x12) - 1;
    *param_2 = 0;
  }
  else {
    local_274 = (undefined1 *)0x0;
    local_280 = 0;
    local_270 = 0;
    do {
      sVar6 = wcslen(local_26c.cFileName);
      _Memory = malloc(sVar6 * 5 + 0x10d);
      iVar4 = FUN_01a069e4((char *)((int)_Memory + 8),sVar6 * 5 + 1,local_26c.cFileName,sVar6);
      *(undefined1 *)((int)_Memory + iVar4 + 8) = 0;
      if (((byte)local_26c.dwFileAttributes & 0x10) != 0) {
        uVar9 = 0xffffffff;
        pcVar11 = (char *)((int)_Memory + 8);
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          cVar2 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar2 != '\0');
        *(undefined2 *)((int)_Memory + ~uVar9 + 7) = 0x2f;
      }
      if ((param_3 == (code *)0x0) || (iVar4 = (*param_3)(_Memory), iVar4 != 0)) {
        if (local_270 == local_280) {
          puVar7 = calloc(4,local_270 + 0x21);
          if (local_270 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = local_270 * 4;
            puVar12 = local_274;
            puVar13 = puVar7;
            for (iVar10 = iVar4; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
          }
          if (local_274 != (undefined1 *)0x0) {
            free(local_274);
          }
          local_280 = local_280 + 0x20;
          local_274 = puVar7;
        }
        else {
          iVar4 = local_270 * 4;
        }
        *(void **)(local_274 + iVar4) = _Memory;
        local_270 = local_270 + 1;
        *(undefined4 *)(local_274 + local_270 * 4) = 0;
      }
      else {
        free(_Memory);
      }
      BVar5 = FindNextFileW(hFindFile,&local_26c);
    } while (BVar5 != 0);
    GetLastError();
    FindClose(hFindFile);
    free(pcVar3);
    if (param_4 != (_PtFuncCompare *)0x0) {
      qsort(local_274,local_270,4,param_4);
    }
    *param_2 = local_274;
  }
  return local_270;
}


