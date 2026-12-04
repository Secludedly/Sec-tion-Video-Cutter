/* FUN_005f3520 @ 005f3520  depth=0 */
/*   str: you should not get this! */

void FUN_005f3520(char *param_1)

{
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  byte *_Str2;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  
  iVar4 = DAT_021bc994;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    if (0 < DAT_021bc994) {
      iVar8 = 0;
      do {
        free(*(void **)((int)DAT_021bc988 + iVar8 * 4));
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar4);
      free(DAT_021bc988);
    }
    DAT_021bc994 = 0;
    strcpy(&DAT_021bcac0,param_1);
    uVar5 = 0xffffffff;
    pcVar3 = &DAT_021bcac0;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar7 = 0;
    if (uVar5 != 0) {
      do {
        if ((&DAT_021bcac0)[uVar7] == '\\') {
          (&DAT_021bcac0)[uVar7] = 0x2f;
          uVar5 = 0xffffffff;
          pcVar3 = &DAT_021bcac0;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5 - 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar5);
    }
    pcVar3 = strrchr(&DAT_021bcac0,0x2f);
    if (pcVar3 != (char *)0x0) {
      uVar5 = 0xffffffff;
      pcVar10 = pcVar3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      if (1 < ~uVar5 - 1) {
        strcpy(&DAT_021bcbe0,pcVar3 + 1);
        *pcVar3 = '\0';
        DAT_021bcab8 = 0;
        iVar4 = FUN_0199949c(&DAT_021bcac0,&DAT_021bc988,FUN_01a05858);
        pvVar2 = DAT_021bc988;
        DAT_021bc994 = iVar4;
        if (0 < iVar4) {
          iVar8 = 0;
          do {
            uVar5 = *(uint *)((int)pvVar2 + iVar8 * 4);
            bVar12 = 0xfffffff7 < uVar5;
            _Str2 = (byte *)(uVar5 + 8);
            bVar14 = _Str2 == (byte *)0x0;
            iVar6 = 2;
            pbVar9 = _Str2;
            pbVar11 = &DAT_01cb2136;
            do {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              bVar12 = *pbVar9 < *pbVar11;
              bVar14 = *pbVar9 == *pbVar11;
              pbVar9 = pbVar9 + 1;
              pbVar11 = pbVar11 + 1;
            } while (bVar14);
            bVar13 = (!bVar12 && !bVar14) < bVar12;
            bVar12 = (!bVar12 && !bVar14) == bVar12;
            if (!bVar12) {
              iVar6 = 3;
              pbVar9 = _Str2;
              pbVar11 = &DAT_01cb2138;
              do {
                if (iVar6 == 0) break;
                iVar6 = iVar6 + -1;
                bVar13 = *pbVar9 < *pbVar11;
                bVar12 = *pbVar9 == *pbVar11;
                pbVar9 = pbVar9 + 1;
                pbVar11 = pbVar11 + 1;
              } while (bVar12);
              bVar14 = (!bVar13 && !bVar12) < bVar13;
              bVar12 = (!bVar13 && !bVar12) == bVar13;
              if (!bVar12) {
                iVar6 = 3;
                pbVar9 = _Str2;
                pbVar11 = &DAT_01cb213b;
                do {
                  if (iVar6 == 0) break;
                  iVar6 = iVar6 + -1;
                  bVar14 = *pbVar9 < *pbVar11;
                  bVar12 = *pbVar9 == *pbVar11;
                  pbVar9 = pbVar9 + 1;
                  pbVar11 = pbVar11 + 1;
                } while (bVar12);
                bVar13 = (!bVar14 && !bVar12) < bVar14;
                bVar12 = (!bVar14 && !bVar12) == bVar14;
                if (!bVar12) {
                  iVar6 = 4;
                  pbVar9 = _Str2;
                  pbVar11 = &DAT_01cb213e;
                  do {
                    if (iVar6 == 0) break;
                    iVar6 = iVar6 + -1;
                    bVar13 = *pbVar9 < *pbVar11;
                    bVar12 = *pbVar9 == *pbVar11;
                    pbVar9 = pbVar9 + 1;
                    pbVar11 = pbVar11 + 1;
                  } while (bVar12);
                  bVar14 = (!bVar13 && !bVar12) < bVar13;
                  bVar12 = (!bVar13 && !bVar12) == bVar13;
                  if (!bVar12) {
                    iVar6 = 3;
                    pbVar9 = _Str2;
                    pbVar11 = &DAT_01cb2142;
                    do {
                      if (iVar6 == 0) break;
                      iVar6 = iVar6 + -1;
                      bVar14 = *pbVar9 < *pbVar11;
                      bVar12 = *pbVar9 == *pbVar11;
                      pbVar9 = pbVar9 + 1;
                      pbVar11 = pbVar11 + 1;
                    } while (bVar12);
                    bVar13 = (!bVar14 && !bVar12) < bVar14;
                    bVar12 = (!bVar14 && !bVar12) == bVar14;
                    if (!bVar12) {
                      iVar6 = 4;
                      pbVar9 = _Str2;
                      pbVar11 = &DAT_01cb2145;
                      do {
                        if (iVar6 == 0) break;
                        iVar6 = iVar6 + -1;
                        bVar13 = *pbVar9 < *pbVar11;
                        bVar12 = *pbVar9 == *pbVar11;
                        pbVar9 = pbVar9 + 1;
                        pbVar11 = pbVar11 + 1;
                      } while (bVar12);
                      if (((!bVar13 && !bVar12) != bVar13) &&
                         (iVar6 = strcmp(&DAT_021bcbe0,(char *)_Str2), iVar6 == 0)) {
                        DAT_021bcab8 = iVar8;
                        return;
                      }
                    }
                  }
                }
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar4);
        }
        puts("you should not get this!");
        return;
      }
    }
  }
  return;
}


