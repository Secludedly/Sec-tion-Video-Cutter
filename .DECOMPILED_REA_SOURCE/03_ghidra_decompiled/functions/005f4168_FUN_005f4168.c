/* FUN_005f4168 @ 005f4168  depth=0 */
/*   str: next not get image */

void FUN_005f4168(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *_Source;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int local_24;
  
  if (DAT_021bc994 < 1) {
    return;
  }
  if (DAT_021bc994 + -1 <= DAT_021bcab8) {
    return;
  }
  if (DAT_021bcab8 < 0) {
    return;
  }
  local_24 = DAT_021bcab8 + 1;
  if (local_24 < DAT_021bc994) {
    iVar5 = local_24 * 4;
    iVar2 = DAT_021bc994;
    do {
      bVar9 = 0xfffffff7 < *(uint *)(DAT_021bc988 + iVar5);
      _Source = (byte *)(*(uint *)(DAT_021bc988 + iVar5) + 8);
      bVar11 = _Source == (byte *)0x0;
      iVar3 = 2;
      pbVar6 = _Source;
      pbVar7 = &DAT_01cb2136;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pbVar6 < *pbVar7;
        bVar11 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar11);
      bVar10 = (!bVar9 && !bVar11) < bVar9;
      bVar9 = (!bVar9 && !bVar11) == bVar9;
      if (!bVar9) {
        iVar3 = 3;
        pbVar6 = _Source;
        pbVar7 = &DAT_01cb2138;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar10 = *pbVar6 < *pbVar7;
          bVar9 = *pbVar6 == *pbVar7;
          pbVar6 = pbVar6 + 1;
          pbVar7 = pbVar7 + 1;
        } while (bVar9);
        bVar11 = (!bVar10 && !bVar9) < bVar10;
        bVar9 = (!bVar10 && !bVar9) == bVar10;
        if (!bVar9) {
          iVar3 = 3;
          pbVar6 = _Source;
          pbVar7 = &DAT_01cb213b;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar11 = *pbVar6 < *pbVar7;
            bVar9 = *pbVar6 == *pbVar7;
            pbVar6 = pbVar6 + 1;
            pbVar7 = pbVar7 + 1;
          } while (bVar9);
          bVar10 = (!bVar11 && !bVar9) < bVar11;
          bVar9 = (!bVar11 && !bVar9) == bVar11;
          if (!bVar9) {
            iVar3 = 4;
            pbVar6 = _Source;
            pbVar7 = &DAT_01cb213e;
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar10 = *pbVar6 < *pbVar7;
              bVar9 = *pbVar6 == *pbVar7;
              pbVar6 = pbVar6 + 1;
              pbVar7 = pbVar7 + 1;
            } while (bVar9);
            bVar11 = (!bVar10 && !bVar9) < bVar10;
            bVar9 = (!bVar10 && !bVar9) == bVar10;
            if (!bVar9) {
              iVar3 = 3;
              pbVar6 = _Source;
              pbVar7 = &DAT_01cb2142;
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar11 = *pbVar6 < *pbVar7;
                bVar9 = *pbVar6 == *pbVar7;
                pbVar6 = pbVar6 + 1;
                pbVar7 = pbVar7 + 1;
              } while (bVar9);
              bVar10 = (!bVar11 && !bVar9) < bVar11;
              bVar9 = (!bVar11 && !bVar9) == bVar11;
              if (!bVar9) {
                iVar3 = 4;
                pbVar6 = _Source;
                pbVar7 = &DAT_01cb2145;
                do {
                  if (iVar3 == 0) break;
                  iVar3 = iVar3 + -1;
                  bVar10 = *pbVar6 < *pbVar7;
                  bVar9 = *pbVar6 == *pbVar7;
                  pbVar6 = pbVar6 + 1;
                  pbVar7 = pbVar7 + 1;
                } while (bVar9);
                if ((!bVar10 && !bVar9) != bVar10) {
                  iVar2 = FUN_005fccf0(_Source);
                  if (iVar2 != 0) {
                    strcpy(param_1,&DAT_021bcac0);
                    uVar4 = 0xffffffff;
                    pcVar8 = param_1;
                    goto code_r0x005f429d;
                  }
                  iVar2 = DAT_021bc994;
                }
              }
            }
          }
        }
      }
      local_24 = local_24 + 1;
      iVar5 = iVar5 + 4;
    } while (local_24 < iVar2);
  }
  puts("next not get image");
  return;
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x005f429d:
    if (uVar4 == 0) break;
  }
  (param_1 + (~uVar4 - 1))[0] = '/';
  (param_1 + (~uVar4 - 1))[1] = '\0';
  strcat(param_1,(char *)_Source);
  DAT_021bcab8 = local_24;
  return;
}


