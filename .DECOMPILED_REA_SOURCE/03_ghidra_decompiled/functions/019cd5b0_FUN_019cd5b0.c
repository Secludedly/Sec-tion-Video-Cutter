/* FUN_019cd5b0 @ 019cd5b0  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_019cd5b0(int *param_1)

{
  int *piVar1;
  char cVar2;
  LPCSTR pCVar3;
  LPCWSTR lpWideCharStr;
  undefined2 *puVar4;
  HWND pHVar5;
  int iVar6;
  size_t sVar7;
  wchar_t *pwVar8;
  DWORD DVar9;
  BOOL BVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  LPCSTR pCVar16;
  LPWSTR _Source;
  LPSTR pCVar17;
  LPOPENFILENAMEW ptVar18;
  undefined1 local_8020 [4];
  char local_801c [32776];
  undefined *puStack_14;
  
  puStack_14 = (undefined *)0x19cd5c0;
  FUN_01989430();
  if (param_1[9] != 0) {
    puStack_14 = (undefined *)0x19cd5d2;
    FUN_01980b9c();
    param_1[9] = 0;
  }
  if (param_1[0xd] != 0) {
    puStack_14 = (undefined *)0x19cd5e8;
    FUN_01980b9c();
    param_1[0xd] = 0;
  }
  iVar6 = param_1[8];
  local_8020 = (undefined1  [4])(param_1 + 2);
  ptVar18 = (LPOPENFILENAMEW)local_8020;
  for (iVar14 = 0x4c; iVar14 != 0; iVar14 = iVar14 + -1) {
    *(undefined1 *)&ptVar18->lStructSize = 0;
    ptVar18 = (LPOPENFILENAMEW)((int)&ptVar18->lStructSize + 1);
  }
  param_1[2] = 0x4c;
  param_1[8] = iVar6;
  iVar6 = param_1[0x1d];
  if (iVar6 != 0) {
    iVar14 = param_1[0x1e] + -1;
    param_1[0x1e] = iVar14;
    if (iVar14 < 0) {
LAB_019cd654:
      puStack_14 = (undefined *)0x19cd65c;
      FUN_01980b9c();
    }
    else {
      while( true ) {
        piVar1 = (int *)(iVar6 + iVar14 * 4);
        if (*piVar1 != 0) {
          puStack_14 = (undefined *)0x19cd63c;
          FUN_01980b9c();
        }
        *piVar1 = 0;
        iVar14 = param_1[0x1e] + -1;
        param_1[0x1e] = iVar14;
        if (iVar14 < 0) break;
        iVar6 = param_1[0x1d];
      }
      if (param_1[0x1d] != 0) goto LAB_019cd654;
    }
    param_1[0x1d] = 0;
  }
  param_1[0x1e] = 0;
  uVar15 = param_1[0xf];
  param_1[0xf] = uVar15 | 0x88010c;
  switch(*param_1) {
  case 1:
  case 3:
  case 5:
    goto switchD_019cd67c_caseD_1;
  case 2:
    param_1[0xf] = uVar15 | 0x88030c;
    break;
  case 4:
    if ((*(byte *)(param_1 + 1) & 1) != 0) {
      param_1[0xf] = uVar15 | 0x88010e;
    }
  }
  puStack_14 = (undefined *)0x19cd69c;
  puVar4 = (undefined2 *)FUN_01980b1c();
  param_1[9] = (int)puVar4;
  param_1[10] = 0x7fff;
  *puVar4 = 0;
  *(undefined2 *)(param_1[9] + 2) = 0;
  puStack_14 = (undefined *)0x19cd6b9;
  pHVar5 = GetForegroundWindow();
  param_1[3] = (int)pHVar5;
  pCVar3 = (LPCSTR)param_1[0x20];
  if (pCVar3 == (LPCSTR)0x0) {
    param_1[0xe] = 0;
    pCVar3 = (LPCSTR)param_1[0x22];
  }
  else {
    puStack_14 = (undefined *)0x19cd6fa;
    iVar6 = MultiByteToWideChar(0xfde9,0,pCVar3,-1,(LPWSTR)0x0,0);
    if (DAT_01bd53bc < iVar6) {
      puStack_14 = (undefined *)0x19cda8d;
      DAT_01bd53bc = iVar6;
      DAT_01bd53b8 = realloc(DAT_01bd53b8,iVar6 * 2);
    }
    puStack_14 = (undefined *)0x19cd738;
    MultiByteToWideChar(0xfde9,0,pCVar3,-1,DAT_01bd53b8,iVar6);
    puStack_14 = (undefined *)0x19cd758;
    wcsncpy((wchar_t *)&DAT_01bd62a0,DAT_01bd53b8,200);
    _DAT_01bd642e = 0;
    param_1[0xe] = (int)&DAT_01bd62a0;
    pCVar3 = (LPCSTR)param_1[0x22];
  }
  if (pCVar3 != (LPCSTR)0x0) {
    pCVar16 = pCVar3;
    do {
      uVar15 = 0xffffffff;
      pcVar13 = pCVar16;
      do {
        if (uVar15 == 0) break;
        uVar15 = uVar15 - 1;
        cVar2 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar2 != '\0');
      if (pCVar16[~uVar15] == '\0') goto code_r0x019cd79a;
      pCVar16 = pCVar16 + ~uVar15;
    } while( true );
  }
  param_1[5] = 0;
LAB_019cd7e0:
  pCVar3 = (LPCSTR)param_1[0x24];
  if (pCVar3 != (LPCSTR)0x0) {
    uVar15 = 0xffffffff;
    pCVar16 = pCVar3;
    do {
      if (uVar15 == 0) break;
      uVar15 = uVar15 - 1;
      cVar2 = *pCVar16;
      pCVar16 = pCVar16 + 1;
    } while (cVar2 != '\0');
    if ((uint)param_1[10] <= ~uVar15 - 1) {
      puStack_14 = (undefined *)0x19cdf51;
      sprintf(local_801c,"preset_file() filename is too long: %ld is >=%ld");
      return 0xffffffff;
    }
    puStack_14 = (undefined *)0x19cd835;
    iVar6 = MultiByteToWideChar(0xfde9,0,pCVar3,-1,(LPWSTR)0x0,0);
    if (DAT_01bd53bc < iVar6) {
      puStack_14 = (undefined *)0x19cdeb1;
      DAT_01bd53bc = iVar6;
      DAT_01bd53b8 = realloc(DAT_01bd53b8,iVar6 * 2);
    }
    puStack_14 = (undefined *)0x19cd873;
    MultiByteToWideChar(0xfde9,0,pCVar3,-1,DAT_01bd53b8,iVar6);
    puStack_14 = (undefined *)0x19cd88a;
    wcscpy((wchar_t *)param_1[9],DAT_01bd53b8);
    puStack_14 = (undefined *)0x19cd895;
    sVar7 = wcslen((wchar_t *)param_1[9]);
    *(undefined2 *)(param_1[9] + sVar7 * 2) = 0;
    *(undefined2 *)(param_1[9] + 2 + sVar7 * 2) = 0;
  }
  if (param_1[0x1f] != 0) {
    puStack_14 = (undefined *)0x19cd8bf;
    pwVar8 = (wchar_t *)FUN_01980b1c();
    param_1[0xd] = (int)pwVar8;
    pCVar3 = (LPCSTR)param_1[0x1f];
    if (pCVar3 == (LPCSTR)0x0) {
      _Source = (wchar_t *)0x0;
    }
    else {
      puStack_14 = (undefined *)0x19cd8fd;
      iVar6 = MultiByteToWideChar(0xfde9,0,pCVar3,-1,(LPWSTR)0x0,0);
      if (DAT_01bd53bc < iVar6) {
        puStack_14 = (undefined *)0x19cded5;
        DAT_01bd53bc = iVar6;
        DAT_01bd53b8 = realloc(DAT_01bd53b8,iVar6 * 2);
      }
      puStack_14 = (undefined *)0x19cd93b;
      MultiByteToWideChar(0xfde9,0,pCVar3,-1,DAT_01bd53b8,iVar6);
      pwVar8 = (wchar_t *)param_1[0xd];
      _Source = DAT_01bd53b8;
    }
    puStack_14 = (undefined *)0x19cd953;
    wcscpy(pwVar8,_Source);
  }
  puStack_14 = (undefined *)0x19cd967;
  DVar9 = GetCurrentDirectoryA(0,(LPSTR)0x0);
  if (DVar9 == 0) {
    pCVar17 = (LPCSTR)0x0;
  }
  else {
    puStack_14 = (undefined *)0x19cda28;
    pCVar17 = malloc(DVar9);
    puStack_14 = (undefined *)0x19cda36;
    DVar9 = GetCurrentDirectoryA(DVar9,pCVar17);
    if (DVar9 == 0) {
      puStack_14 = (undefined *)0x19cda49;
      free(pCVar17);
      pCVar17 = (LPCSTR)0x0;
    }
  }
  if (*param_1 == 4) {
    puStack_14 = (undefined *)0x19cda5e;
    BVar10 = GetSaveFileNameW((LPOPENFILENAMEW)local_8020);
  }
  else {
    puStack_14 = (undefined *)0x19cd98d;
    BVar10 = GetOpenFileNameW((LPOPENFILENAMEW)local_8020);
  }
  puStack_14 = (undefined *)0x19cd995;
  DVar9 = CommDlgExtendedError();
  if (pCVar17 != (LPCSTR)0x0) {
    puStack_14 = (undefined *)0x19cd9a9;
    SetCurrentDirectoryA(pCVar17);
    puStack_14 = (undefined *)0x19cd9b2;
    free(pCVar17);
  }
  if (BVar10 == 0) {
    if (DVar9 == 0) {
      uVar11 = 1;
    }
    else {
      puStack_14 = (undefined *)0x19cdfa9;
      sprintf(local_801c,"CommDlgExtendedError() code=%d");
      if (param_1[0x25] != 0) {
        puStack_14 = (undefined *)0x19cdfc1;
        FUN_01980b9c();
      }
      param_1[0x25] = 0;
      iVar6 = -1;
      pcVar13 = local_801c;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar2 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar2 != '\0');
      puStack_14 = (undefined *)0x19cdfea;
      pcVar13 = (char *)FUN_01980b1c();
      puStack_14 = (undefined *)0x19cdffe;
      strcpy(pcVar13,local_801c);
      param_1[0x25] = (int)pcVar13;
      uVar11 = 0xffffffff;
    }
  }
  else {
    switch(*param_1) {
    case 0:
    case 4:
      lpWideCharStr = (LPCWSTR)param_1[9];
      if (lpWideCharStr == (LPCWSTR)0x0) {
        pCVar17 = (char *)0x0;
      }
      else {
        puStack_14 = (undefined *)0x19cdae2;
        sVar7 = WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        if ((int)DAT_01bd53c4 < (int)sVar7) {
          puStack_14 = (undefined *)0x19cdf71;
          DAT_01bd53c4 = sVar7;
          DAT_01bd53c0 = realloc(DAT_01bd53c0,sVar7);
        }
        puStack_14 = (undefined *)0x19cdb30;
        WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,DAT_01bd53c0,sVar7,(LPCSTR)0x0,(LPBOOL)0x0);
        pCVar17 = DAT_01bd53c0;
      }
      iVar6 = param_1[0x1d];
      if (iVar6 != 0) {
        iVar14 = param_1[0x1e] + -1;
        param_1[0x1e] = iVar14;
        if (-1 < iVar14) {
          while( true ) {
            piVar1 = (int *)(iVar6 + iVar14 * 4);
            if (*piVar1 != 0) {
              puStack_14 = (undefined *)0x19cdb64;
              FUN_01980b9c();
            }
            *piVar1 = 0;
            iVar14 = param_1[0x1e] + -1;
            param_1[0x1e] = iVar14;
            if (iVar14 < 0) break;
            iVar6 = param_1[0x1d];
          }
          iVar6 = param_1[0x1d];
        }
        if (iVar6 != 0) {
          puStack_14 = (undefined *)0x19cdb84;
          FUN_01980b9c();
        }
        param_1[0x1d] = 0;
      }
      param_1[0x1e] = 0;
      puStack_14 = (undefined *)0x19cdb9e;
      puVar12 = (undefined4 *)FUN_01980b1c();
      param_1[0x1d] = (int)puVar12;
      if (pCVar17 == (char *)0x0) {
        pcVar13 = (char *)0x0;
      }
      else {
        iVar6 = -1;
        pcVar13 = pCVar17;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (cVar2 != '\0');
        puStack_14 = (undefined *)0x19cdbc6;
        pcVar13 = (char *)FUN_01980b1c();
        puStack_14 = (undefined *)0x19cdbd4;
        strcpy(pcVar13,pCVar17);
      }
      *puVar12 = pcVar13;
      param_1[0x1e] = 1;
      uVar11 = 0;
      break;
    case 1:
    case 3:
    case 5:
switchD_019cd67c_caseD_1:
                    /* WARNING: Subroutine does not return */
      puStack_14 = &UNK_019cd9d9;
      abort();
    case 2:
      local_8020 = (undefined1  [4])param_1[9];
      puStack_14 = (undefined *)0x19cdbfb;
      sVar7 = wcslen((wchar_t *)local_8020);
      if ((sVar7 != 0) &&
         (pwVar8 = (wchar_t *)((int)local_8020 + (sVar7 + 1) * 2), *pwVar8 != L'\0')) {
        do {
          if (local_8020 == (undefined1  [4])0x0) {
            pCVar17 = (char *)0x0;
          }
          else {
            puStack_14 = (undefined *)0x19cdc7c;
            sVar7 = WideCharToMultiByte(0xfde9,0,(LPCWSTR)local_8020,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
            if ((int)DAT_01bd53c4 < (int)sVar7) {
              puStack_14 = (undefined *)0x19cdf1e;
              DAT_01bd53c4 = sVar7;
              DAT_01bd53c0 = realloc(DAT_01bd53c0,sVar7);
            }
            puStack_14 = (undefined *)0x19cdcd0;
            WideCharToMultiByte(0xfde9,0,(LPCWSTR)local_8020,-1,DAT_01bd53c0,sVar7,(LPCSTR)0x0,
                                (LPBOOL)0x0);
            pCVar17 = DAT_01bd53c0;
          }
          puStack_14 = (undefined *)0x19cdce4;
          strcpy(local_801c,pCVar17);
          uVar15 = 0xffffffff;
          pcVar13 = local_801c;
          do {
            if (uVar15 == 0) break;
            uVar15 = uVar15 - 1;
            cVar2 = *pcVar13;
            pcVar13 = pcVar13 + 1;
          } while (cVar2 != '\0');
          *(undefined2 *)(local_8020 + ~uVar15 + 3) = 0x5c;
          puStack_14 = (undefined *)0x19cdd38;
          sVar7 = WideCharToMultiByte(0xfde9,0,pwVar8,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
          if ((int)DAT_01bd53c4 < (int)sVar7) {
            puStack_14 = (undefined *)0x19cdefe;
            DAT_01bd53c4 = sVar7;
            DAT_01bd53c0 = realloc(DAT_01bd53c0,sVar7);
          }
          puStack_14 = (undefined *)0x19cdd86;
          WideCharToMultiByte(0xfde9,0,pwVar8,-1,DAT_01bd53c0,sVar7,(LPCSTR)0x0,(LPBOOL)0x0);
          puStack_14 = (undefined *)0x19cdd9a;
          strcat(local_801c,DAT_01bd53c0);
          puStack_14 = (undefined *)0x19cddac;
          FUN_019cc764();
          puStack_14 = (undefined *)0x19cddb4;
          sVar7 = wcslen(pwVar8);
          pwVar8 = pwVar8 + sVar7 + 1;
        } while (*pwVar8 != L'\0');
      }
      if (param_1[0x1e] != 0) {
        return 0;
      }
      if (local_8020 != (undefined1  [4])0x0) {
        puStack_14 = (undefined *)0x19cde27;
        sVar7 = WideCharToMultiByte(0xfde9,0,(LPCWSTR)local_8020,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if ((int)DAT_01bd53c4 < (int)sVar7) {
          puStack_14 = (undefined *)0x19ce022;
          DAT_01bd53c4 = sVar7;
          DAT_01bd53c0 = realloc(DAT_01bd53c0,sVar7);
        }
        puStack_14 = (undefined *)0x19cde7b;
        WideCharToMultiByte(0xfde9,0,(LPCWSTR)local_8020,-1,DAT_01bd53c0,sVar7,(LPCSTR)0x0,
                            (LPBOOL)0x0);
      }
      puStack_14 = (undefined *)0x19cde8f;
      FUN_019cc764();
      uVar11 = 0;
      break;
    default:
      return 0;
    }
  }
  return uVar11;
code_r0x019cd79a:
  puStack_14 = (undefined *)0x19cd7d6;
  MultiByteToWideChar(0xfde9,0,pCVar3,(int)(pCVar16 + ((~uVar15 + 1) - (int)pCVar3)),
                      (LPWSTR)&DAT_01bd6440,0x8000);
  param_1[5] = (int)&DAT_01bd6440;
  goto LAB_019cd7e0;
}


