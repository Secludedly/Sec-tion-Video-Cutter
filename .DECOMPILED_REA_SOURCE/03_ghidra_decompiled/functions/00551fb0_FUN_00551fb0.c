/* FUN_00551fb0 @ 00551fb0  depth=1 */

undefined1 * FUN_00551fb0(char *param_1,char *param_2)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  char *_Dest;
  char *_Dest_00;
  char *_Str2;
  char *_Dest_01;
  char *_Str1;
  char *_Dest_02;
  char *_Dest_03;
  undefined1 *_Base;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  FILE *_File;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  size_t sVar11;
  undefined **ppuVar12;
  int *piVar13;
  undefined1 *puVar14;
  char *pcVar15;
  int local_7c;
  char *local_78;
  size_t local_6c;
  int local_54 [17];
  
  ppuVar12 = &PTR_DAT_01c93620;
  piVar13 = local_54;
  for (iVar8 = 0xe; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar13 = (int)*ppuVar12;
    ppuVar12 = ppuVar12 + 1;
    piVar13 = piVar13 + 1;
  }
  uVar9 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  uVar10 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  uVar10 = ~uVar10 - 1;
  uVar9 = ~uVar9 - 1;
  if (uVar9 < 0x100) {
    uVar9 = 0x100;
  }
  if (uVar10 < 0x100) {
    uVar10 = 0x100;
  }
  sVar11 = uVar9 + 2 + uVar10;
  pcVar3 = malloc(sVar11);
  _Dest = malloc(sVar11);
  _Dest_00 = malloc(sVar11);
  _Str2 = malloc(sVar11);
  _Dest_01 = malloc(sVar11);
  _Str1 = malloc(sVar11);
  _Dest_02 = malloc(sVar11);
  _Dest_03 = malloc(sVar11);
  _Base = malloc(0x400);
  puVar14 = _Base;
  for (iVar8 = 0x400; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  pcVar4 = strrchr(param_2,0x2f);
  if (((pcVar4 == (char *)0x0) && (pcVar4 = strrchr(param_2,0x5c), pcVar4 == (char *)0x0)) &&
     (pcVar4 = strrchr(param_2,0x3a), pcVar4 == (char *)0x0)) {
    strcpy(_Dest,param_2);
    pcVar3[0] = '.';
    pcVar3[1] = '/';
    pcVar3[2] = '\0';
  }
  else {
    strcpy(_Dest,pcVar4 + 1);
    strncpy(pcVar3,param_2,(size_t)(pcVar4 + (1 - (int)param_2)));
    pcVar3[(int)(pcVar4 + (1 - (int)param_2))] = '\0';
  }
  pcVar4 = strrchr(_Dest,0x2e);
  if (pcVar4 == (char *)0x0) {
    strcpy(_Dest_00,_Dest);
  }
  else {
    strncpy(_Dest_00,_Dest,(int)pcVar4 - (int)_Dest);
    _Dest_00[(int)pcVar4 - (int)_Dest] = '\0';
    cVar2 = *_Dest_00;
    if (cVar2 != '\0') {
      pcVar4 = _Dest_00;
      do {
        iVar8 = tolower((int)cVar2);
        *pcVar4 = (char)iVar8;
        pcVar4 = pcVar4 + 1;
        cVar2 = *pcVar4;
      } while (cVar2 != '\0');
    }
  }
  FUN_0054d42c();
  pcVar1 = __mb_cur_max_exref;
  if (DAT_02183bd4 != (char *)0x0) {
    cVar2 = *DAT_02183bd4;
    pcVar4 = DAT_02183bd4;
    while (cVar2 != '\0') {
      if (*(int *)pcVar1 == 1) {
        if ((*(ushort *)(*(int *)_pctype_exref + cVar2 * 2) & 8) == 0) goto LAB_005521aa;
      }
      else {
        iVar8 = _isctype((int)cVar2,8);
        if (iVar8 == 0) {
LAB_005521aa:
          uVar9 = 0xffffffff;
          pcVar4 = DAT_02183bd4;
          goto code_r0x005521b9;
        }
      }
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    }
  }
  local_78 = (char *)0x0;
  goto LAB_005521d8;
  while( true ) {
    uVar9 = uVar9 - 1;
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar2 == '\0') break;
code_r0x005521b9:
    if (uVar9 == 0) break;
  }
  local_78 = malloc(~uVar9);
  FUN_0054d42c();
LAB_005521d8:
  local_6c = 0;
  local_7c = 0;
LAB_005521e6:
  if (local_7c == 0) {
    pcVar4 = pcVar3;
  }
  else {
    pcVar4 = param_1;
  }
  iVar8 = FUN_0198b920(pcVar4);
  if (iVar8 != 0) {
LAB_0055220c:
    iVar5 = FUN_0198b750(iVar8);
    if (iVar5 != 0) {
      pcVar4 = (char *)(iVar5 + 8);
      pcVar6 = strrchr(pcVar4,0x2e);
      if (pcVar6 == (char *)0x0) {
        strcpy(_Dest_01,pcVar4);
      }
      else {
        strncpy(_Dest_01,pcVar4,(int)pcVar6 - (int)pcVar4);
        _Dest_01[(int)pcVar6 - (int)pcVar4] = '\0';
        cVar2 = *_Dest_01;
        if (cVar2 != '\0') {
          pcVar6 = _Dest_01;
          do {
            iVar5 = tolower((int)cVar2);
            *pcVar6 = (char)iVar5;
            pcVar6 = pcVar6 + 1;
            cVar2 = *pcVar6;
          } while (cVar2 != '\0');
        }
      }
      pcVar6 = strrchr(pcVar4,0x2e);
      if (pcVar6 == (char *)0x0) {
        *_Dest_02 = '\0';
      }
      else {
        strcpy(_Dest_02,pcVar6 + 1);
      }
      FUN_0054d42c();
      uVar9 = ~-(uint)(DAT_02183fc0 == 0) & 3;
      pcVar6 = (char *)local_54[uVar9];
      while (pcVar6 != (char *)0x0) {
        iVar5 = _stricmp(pcVar6,_Dest_02);
        if (iVar5 == 0) {
          if (local_78 != (char *)0x0) {
            sprintf(_Dest_03,"%s %s",_Str2,local_78);
            FUN_0053cca8(0x24,7,"Potential sub: %s\n",_Str1);
            iVar5 = strcmp(_Str1,_Dest_03);
            if ((iVar5 == 0) && (0 < DAT_02183fc8)) {
              iVar5 = 5;
              goto LAB_00552361;
            }
          }
          iVar5 = strcmp(_Str1,_Str2);
          if (iVar5 == 0) {
            iVar5 = 4;
            goto LAB_00552361;
          }
          pcVar6 = strstr(_Str1,_Str2);
          if ((pcVar6 != (char *)0x0) && (0 < DAT_02183fc8)) {
            uVar10 = 0xffffffff;
            pcVar15 = _Str2;
            goto code_r0x0055252f;
          }
          if ((local_7c == 0) && (1 < DAT_02183fc8)) {
            iVar5 = 2;
            goto LAB_00552363;
          }
          break;
        }
        uVar9 = uVar9 + 1;
        pcVar6 = (char *)local_54[uVar9];
      }
      goto LAB_005523d3;
    }
    goto LAB_005523dd;
  }
  goto LAB_005523e8;
  while( true ) {
    uVar10 = uVar10 - 1;
    cVar2 = *pcVar15;
    pcVar15 = pcVar15 + 1;
    if (cVar2 == '\0') break;
code_r0x0055252f:
    if (uVar10 == 0) break;
  }
  pcVar6 = pcVar6 + (~uVar10 - 1);
  if (local_78 == (char *)0x0) {
    cVar2 = *pcVar6;
    iVar5 = 3;
    if (cVar2 != '\0') {
      do {
        if (*(int *)__mb_cur_max_exref == 1) {
          uVar10 = *(ushort *)(*(int *)_pctype_exref + cVar2 * 2) & 8;
        }
        else {
          uVar10 = _isctype((int)cVar2,8);
        }
        if (uVar10 == 0) {
          iVar5 = 2;
          goto LAB_00552361;
        }
        pcVar6 = pcVar6 + 1;
        cVar2 = *pcVar6;
      } while (cVar2 != '\0');
      iVar5 = 3;
    }
  }
  else {
    pcVar6 = strstr(pcVar6,local_78);
    iVar5 = 3 - (uint)(pcVar6 == (char *)0x0);
  }
LAB_00552361:
  iVar5 = iVar5 << 1;
LAB_00552363:
  if ((int)uVar9 < 3) {
    iVar5 = iVar5 + 1;
  }
  if (local_7c == 0) {
    pcVar6 = pcVar3;
  }
  else {
    pcVar6 = param_1;
  }
  sprintf(_Dest_03,"%s%s",pcVar6,pcVar4);
  _File = fopen(_Dest_03,"rt");
  if (_File != (FILE *)0x0) {
    fclose(_File);
    *(int *)(_Base + local_6c * 8) = iVar5;
    pcVar4 = _strdup(_Dest_03);
    *(char **)((int)(_Base + local_6c * 8) + 4) = pcVar4;
    local_6c = local_6c + 1;
  }
LAB_005523d3:
  if (0x7f < (int)local_6c) goto LAB_005523dd;
  goto LAB_0055220c;
LAB_005523dd:
  FUN_0198b6f0(iVar8);
LAB_005523e8:
  local_7c = local_7c + 1;
  if (local_7c == 2) {
    if (local_78 != (char *)0x0) {
      free(local_78);
    }
    free(pcVar3);
    free(_Dest);
    free(_Dest_00);
    free(_Str2);
    free(_Dest_01);
    free(_Str1);
    free(_Dest_02);
    free(_Dest_03);
    qsort(_Base,local_6c,8,FUN_0054d554);
    sVar11 = local_6c * 4 + 4;
    puVar7 = malloc(sVar11);
    puVar14 = puVar7;
    for (; sVar11 != 0; sVar11 = sVar11 - 1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    if (local_6c != 0) {
      sVar11 = 0;
      do {
        *(undefined4 *)(puVar7 + sVar11 * 4) = *(undefined4 *)(_Base + sVar11 * 8 + 4);
        sVar11 = sVar11 + 1;
      } while (sVar11 != local_6c);
    }
    *(undefined4 *)(puVar7 + local_6c * 4) = 0;
    free(_Base);
    return puVar7;
  }
  goto LAB_005521e6;
}


