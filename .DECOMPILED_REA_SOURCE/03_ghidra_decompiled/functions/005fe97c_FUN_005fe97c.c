/* FUN_005fe97c @ 005fe97c  depth=0 */
/*   str: next not get image */

void FUN_005fe97c(char *param_1)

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
  
  if (DAT_021bd098 < 1) {
    return;
  }
  if (DAT_021bd098 + -1 <= DAT_021bd09c) {
    return;
  }
  if (DAT_021bd09c < 0) {
    return;
  }
  local_24 = DAT_021bd09c + 1;
  if (local_24 < DAT_021bd098) {
    iVar5 = local_24 * 4;
    iVar2 = DAT_021bd098;
    do {
      bVar9 = 0xfffffff7 < *(uint *)(DAT_021bced8 + iVar5);
      _Source = (byte *)(*(uint *)(DAT_021bced8 + iVar5) + 8);
      bVar11 = _Source == (byte *)0x0;
      iVar3 = 2;
      pbVar6 = _Source;
      pbVar7 = &DAT_01cb2c02;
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
        pbVar7 = &DAT_01cb2c04;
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
          pbVar7 = &DAT_01cb2c07;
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
            pbVar7 = &DAT_01cb2c0a;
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
              pbVar7 = &DAT_01cb2c0e;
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
                pbVar7 = &DAT_01cb2c11;
                do {
                  if (iVar3 == 0) break;
                  iVar3 = iVar3 + -1;
                  bVar10 = *pbVar6 < *pbVar7;
                  bVar9 = *pbVar6 == *pbVar7;
                  pbVar6 = pbVar6 + 1;
                  pbVar7 = pbVar7 + 1;
                } while (bVar9);
                if ((!bVar10 && !bVar9) != bVar10) {
                  iVar2 = FUN_004df4e8(_Source);
                  if (iVar2 != 0) {
                    strcpy(param_1,&DAT_021bd0a0);
                    uVar4 = 0xffffffff;
                    pcVar8 = param_1;
                    goto code_r0x005feab1;
                  }
                  iVar2 = DAT_021bd098;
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
code_r0x005feab1:
    if (uVar4 == 0) break;
  }
  (param_1 + (~uVar4 - 1))[0] = '/';
  (param_1 + (~uVar4 - 1))[1] = '\0';
  strcat(param_1,(char *)_Source);
  DAT_021bd09c = local_24;
  return;
}


