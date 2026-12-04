/* FUN_005f3be8 @ 005f3be8  depth=0 */
/*   str: prev not get image */

void FUN_005f3be8(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *_Source;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  int local_20;
  
  if (DAT_021bc994 < 1) {
    return;
  }
  if (DAT_021bcab8 < 1) {
    return;
  }
  if (DAT_021bc994 <= DAT_021bcab8) {
    return;
  }
  local_20 = DAT_021bcab8 + -1;
  iVar4 = local_20 * 4;
  do {
    _Source = (char *)(*(int *)(DAT_021bc988 + iVar4) + 8);
    bVar7 = _Source == (char *)0x0;
    iVar2 = 2;
    pcVar5 = _Source;
    pcVar6 = ".";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      iVar2 = 3;
      pcVar5 = _Source;
      pcVar6 = "..";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (!bVar7) {
        iVar2 = 3;
        pcVar5 = _Source;
        pcVar6 = "./";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (!bVar7) {
          iVar2 = 4;
          pcVar5 = _Source;
          pcVar6 = "../";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar7 = *pcVar5 == *pcVar6;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (!bVar7) {
            iVar2 = 3;
            pcVar5 = _Source;
            pcVar6 = ".\\";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar7 = *pcVar5 == *pcVar6;
              pcVar5 = pcVar5 + 1;
              pcVar6 = pcVar6 + 1;
            } while (bVar7);
            if (!bVar7) {
              iVar2 = 4;
              pcVar5 = _Source;
              pcVar6 = "..\\";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar7 = *pcVar5 == *pcVar6;
                pcVar5 = pcVar5 + 1;
                pcVar6 = pcVar6 + 1;
              } while (bVar7);
              if ((!bVar7) && (iVar2 = FUN_005fccf0(_Source), iVar2 != 0)) {
                strcpy(param_1,&DAT_021bcac0);
                uVar3 = 0xffffffff;
                pcVar5 = param_1;
                break;
              }
            }
          }
        }
      }
    }
    local_20 = local_20 + -1;
    iVar4 = iVar4 + -4;
    if (local_20 == -1) {
      puts("prev not get image");
      return;
    }
  } while( true );
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') break;
    if (uVar3 == 0) break;
  }
  (param_1 + (~uVar3 - 1))[0] = '/';
  (param_1 + (~uVar3 - 1))[1] = '\0';
  strcat(param_1,_Source);
  DAT_021bcab8 = local_20;
  return;
}


