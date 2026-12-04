/* FUN_005ec510 @ 005ec510  depth=0 */
/*   str: YouTube */
/*   str: YouTube */
/*   str: profile %s selected\n */
/*   str: spAvc */
/*   str: spXvid */
/*   str: spDivx */
/*   str: spPmp */
/*   str: PodAvc */
/*   str: PodXvid */
/*   str: iPodDivx */
/*   str: iPodDivx */
/*   str: Archos */
/*   str: Archos */
/*   str: AppleTV */
/*   str: AppleTV */
/*   str: iPhone */
/*   str: iPhone */
/*   str: NOKIA */
/*   str: NOKIA */
/*   str: SonyEr */
/*   str: SonyEr */

void FUN_005ec510(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  undefined1 uStack00000000;
  
  bVar5 = &uStack00000000 == (undefined1 *)0x2c;
  pcVar1 = *(char **)((int)param_1 + 0x20);
  iVar2 = 8;
  pcVar3 = pcVar1;
  pcVar4 = "YouTube";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    DAT_01ad3004 = 0xd;
    DAT_021bc164 = 0;
    DAT_01ad3008 = 0x10;
    DAT_01ad300c = 0x105;
    DAT_01ad3010 = 1;
    DAT_01ad3014 = 0x168;
    DAT_01ad301c = 2;
    DAT_01ad3020 = 0x60;
LAB_005ec6fe:
    DAT_01ad3018 = 0xf0;
    DAT_021bc16c = 1;
  }
  else {
    iVar2 = 7;
    bVar5 = false;
    pcVar3 = pcVar1;
    pcVar4 = "PspAvc";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      DAT_01ad3004 = 10;
      DAT_021bc164 = 2;
      DAT_01ad3008 = 7;
      DAT_01ad300c = 500;
      DAT_01ad3010 = 1;
      DAT_01ad3014 = 0x170;
      DAT_01ad3018 = 0xd0;
      DAT_01ad301c = 5;
      DAT_01ad3020 = 0x60;
      DAT_021bc16c = 0;
      goto LAB_005ec708;
    }
    iVar2 = 8;
    bVar5 = false;
    pcVar3 = pcVar1;
    pcVar4 = "PspXvid";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      DAT_01ad3008 = 4;
    }
    else {
      iVar2 = 8;
      bVar5 = false;
      pcVar3 = pcVar1;
      pcVar4 = "PspDivx";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (!bVar5) {
        iVar2 = 7;
        pcVar3 = pcVar1;
        pcVar4 = "PspPmp";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          DAT_01ad3004 = 0;
          DAT_021bc164 = 5;
          DAT_01ad3008 = 7;
          DAT_01ad300c = 500;
          DAT_01ad3010 = 1;
          DAT_01ad3014 = 0x1e0;
          DAT_01ad3018 = 0x110;
          DAT_01ad301c = 5;
          DAT_01ad3020 = 0x60;
          DAT_021bc16c = 1;
          goto LAB_005ec708;
        }
        iVar2 = 8;
        bVar5 = false;
        pcVar3 = pcVar1;
        pcVar4 = "iPodAvc";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          DAT_01ad3008 = 7;
        }
        else {
          iVar2 = 9;
          bVar5 = false;
          pcVar3 = pcVar1;
          pcVar4 = "iPodXvid";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar5 = *pcVar3 == *pcVar4;
            pcVar3 = pcVar3 + 1;
            pcVar4 = pcVar4 + 1;
          } while (bVar5);
          if (bVar5) {
            DAT_01ad3008 = 4;
          }
          else {
            iVar2 = 9;
            bVar5 = false;
            pcVar3 = pcVar1;
            pcVar4 = "iPodDivx";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar5 = *pcVar3 == *pcVar4;
              pcVar3 = pcVar3 + 1;
              pcVar4 = pcVar4 + 1;
            } while (bVar5);
            if (!bVar5) {
              iVar2 = 7;
              pcVar3 = pcVar1;
              pcVar4 = "Archos";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar5 = *pcVar3 == *pcVar4;
                pcVar3 = pcVar3 + 1;
                pcVar4 = pcVar4 + 1;
              } while (bVar5);
              if (bVar5) {
                DAT_01ad3008 = 4;
                DAT_01ad300c = 0x80;
              }
              else {
                iVar2 = 8;
                bVar5 = false;
                pcVar3 = pcVar1;
                pcVar4 = "AppleTV";
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  bVar5 = *pcVar3 == *pcVar4;
                  pcVar3 = pcVar3 + 1;
                  pcVar4 = pcVar4 + 1;
                } while (bVar5);
                if (bVar5) {
                  DAT_01ad3004 = 10;
                  DAT_021bc164 = 0xf;
                  DAT_01ad3008 = 7;
                  DAT_01ad300c = 0x9c4;
                  DAT_01ad3010 = 1;
                  DAT_01ad3014 = 0x2d0;
                  DAT_01ad3018 = 0x160;
                  DAT_01ad301c = 5;
                  DAT_01ad3020 = 0xa0;
                  DAT_021bc16c = 0;
                  goto LAB_005ec708;
                }
                iVar2 = 5;
                bVar5 = false;
                pcVar3 = pcVar1;
                pcVar4 = "Zune";
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  bVar5 = *pcVar3 == *pcVar4;
                  pcVar3 = pcVar3 + 1;
                  pcVar4 = pcVar4 + 1;
                } while (bVar5);
                if (bVar5) {
                  DAT_01ad3004 = 6;
                  DAT_021bc164 = 0;
                  DAT_01ad3008 = 8;
                  DAT_01ad300c = 0x5dc;
                  DAT_01ad3010 = 1;
                  DAT_01ad3014 = 0x140;
                  DAT_01ad3018 = 0xf0;
                  DAT_01ad301c = 0xf;
                  DAT_01ad3020 = 0x80;
                  DAT_021bc16c = 1;
                  goto LAB_005ec708;
                }
                iVar2 = 4;
                bVar5 = false;
                pcVar3 = pcVar1;
                pcVar4 = "PDA";
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  bVar5 = *pcVar3 == *pcVar4;
                  pcVar3 = pcVar3 + 1;
                  pcVar4 = pcVar4 + 1;
                } while (bVar5);
                if (!bVar5) {
                  iVar2 = 4;
                  pcVar3 = pcVar1;
                  pcVar4 = "PPC";
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    bVar5 = *pcVar3 == *pcVar4;
                    pcVar3 = pcVar3 + 1;
                    pcVar4 = pcVar4 + 1;
                  } while (bVar5);
                  if (bVar5) {
                    DAT_01ad3004 = 0;
                    DAT_021bc164 = 8;
                    DAT_01ad3008 = 4;
                    DAT_01ad300c = 400;
                    DAT_01ad3010 = 1;
                    DAT_01ad3014 = 0x140;
                    DAT_01ad3018 = 0xf0;
                    DAT_01ad301c = 2;
                    DAT_01ad3020 = 0x40;
                    DAT_021bc16c = 2;
                    goto LAB_005ec708;
                  }
                  iVar2 = 4;
                  bVar5 = false;
                  pcVar3 = pcVar1;
                  pcVar4 = "PS3";
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    bVar5 = *pcVar3 == *pcVar4;
                    pcVar3 = pcVar3 + 1;
                    pcVar4 = pcVar4 + 1;
                  } while (bVar5);
                  if (bVar5) {
                    DAT_021bc164 = 9;
                    DAT_01ad300c = 0x9c4;
                  }
                  else {
                    iVar2 = 5;
                    bVar5 = false;
                    pcVar3 = pcVar1;
                    pcVar4 = "XBOX";
                    do {
                      if (iVar2 == 0) break;
                      iVar2 = iVar2 + -1;
                      bVar5 = *pcVar3 == *pcVar4;
                      pcVar3 = pcVar3 + 1;
                      pcVar4 = pcVar4 + 1;
                    } while (bVar5);
                    if (!bVar5) {
                      iVar2 = 7;
                      pcVar3 = pcVar1;
                      pcVar4 = "iPhone";
                      do {
                        if (iVar2 == 0) break;
                        iVar2 = iVar2 + -1;
                        bVar5 = *pcVar3 == *pcVar4;
                        pcVar3 = pcVar3 + 1;
                        pcVar4 = pcVar4 + 1;
                      } while (bVar5);
                      if (bVar5) {
                        DAT_01ad3004 = 10;
                        DAT_021bc164 = 0xb;
                        DAT_01ad3008 = 7;
                        DAT_01ad300c = 0x3c0;
                        DAT_01ad3010 = 1;
                        DAT_01ad3014 = 0x1e0;
                        DAT_01ad3018 = 0x140;
                        DAT_01ad301c = 5;
                        DAT_01ad3020 = 0x80;
                        DAT_021bc16c = 0;
                        goto LAB_005ec708;
                      }
                      iVar2 = 4;
                      bVar5 = false;
                      pcVar3 = pcVar1;
                      pcVar4 = "3GP";
                      do {
                        if (iVar2 == 0) break;
                        iVar2 = iVar2 + -1;
                        bVar5 = *pcVar3 == *pcVar4;
                        pcVar3 = pcVar3 + 1;
                        pcVar4 = pcVar4 + 1;
                      } while (bVar5);
                      if (bVar5) {
                        DAT_01ad3004 = 10;
                        DAT_021bc164 = 0xc;
                        DAT_01ad3008 = 4;
                        DAT_01ad300c = 100;
                        DAT_01ad3010 = 4;
                        DAT_01ad3014 = 0xb0;
                        DAT_01ad3018 = 0x90;
                        DAT_01ad301c = 5;
                        DAT_01ad3020 = 0x20;
                        DAT_021bc16c = 3;
                        goto LAB_005ec708;
                      }
                      iVar2 = 6;
                      bVar5 = false;
                      pcVar3 = pcVar1;
                      pcVar4 = "NOKIA";
                      do {
                        if (iVar2 == 0) break;
                        iVar2 = iVar2 + -1;
                        bVar5 = *pcVar3 == *pcVar4;
                        pcVar3 = pcVar3 + 1;
                        pcVar4 = pcVar4 + 1;
                      } while (bVar5);
                      if (bVar5) {
                        DAT_01ad3004 = 10;
                        DAT_021bc164 = 0xd;
                        DAT_01ad3008 = 7;
                        DAT_01ad300c = 0x100;
                        DAT_01ad3010 = 3;
                        DAT_01ad3014 = 0x140;
                        DAT_01ad3018 = 0xf0;
                        DAT_01ad301c = 5;
                        DAT_01ad3020 = 0x60;
                        DAT_021bc16c = 0;
                        goto LAB_005ec708;
                      }
                      iVar2 = 7;
                      bVar5 = false;
                      pcVar3 = pcVar1;
                      pcVar4 = "SonyEr";
                      do {
                        if (iVar2 == 0) break;
                        iVar2 = iVar2 + -1;
                        bVar5 = *pcVar3 == *pcVar4;
                        pcVar3 = pcVar3 + 1;
                        pcVar4 = pcVar4 + 1;
                      } while (bVar5);
                      if (!bVar5) {
                        return;
                      }
                      DAT_01ad3004 = 10;
                      DAT_021bc164 = 0xe;
                      DAT_01ad3008 = 4;
                      DAT_01ad300c = 0x80;
                      DAT_01ad3010 = 3;
                      DAT_01ad3014 = 0x140;
                      DAT_01ad301c = 5;
                      DAT_01ad3020 = 0x20;
                      goto LAB_005ec6fe;
                    }
                    DAT_021bc164 = 10;
                    DAT_01ad300c = 2000;
                  }
                  DAT_01ad3008 = 7;
                  DAT_01ad3004 = 10;
                  DAT_01ad3010 = 1;
                  DAT_01ad3014 = 0x280;
                  DAT_01ad3018 = 0x1e0;
                  DAT_01ad301c = 5;
                  DAT_01ad3020 = 0xa0;
                  DAT_021bc16c = 0;
                  goto LAB_005ec708;
                }
                DAT_01ad3008 = 0x1d;
                DAT_01ad300c = 400;
              }
              DAT_021bc164 = 0;
              DAT_01ad3004 = 0;
              DAT_01ad3010 = 1;
              DAT_01ad3014 = 0x140;
              DAT_01ad3018 = 0xf0;
              DAT_01ad301c = 2;
              DAT_01ad3020 = 0x80;
              DAT_021bc16c = 1;
              goto LAB_005ec708;
            }
            DAT_01ad3008 = 0x1d;
          }
        }
        DAT_021bc164 = 3;
        DAT_01ad3004 = 10;
        DAT_01ad300c = 500;
        DAT_01ad3010 = 1;
        DAT_01ad3014 = 0x140;
        DAT_01ad3018 = 0xf0;
        DAT_01ad301c = 5;
        DAT_01ad3020 = 0x80;
        DAT_021bc16c = 0;
        goto LAB_005ec708;
      }
      DAT_01ad3008 = 0x1d;
    }
    DAT_021bc164 = 2;
    DAT_01ad3004 = 10;
    DAT_01ad300c = 500;
    DAT_01ad3010 = 1;
    DAT_01ad3014 = 0x170;
    DAT_01ad3018 = 0xd0;
    DAT_01ad301c = 5;
    DAT_01ad3020 = 0x40;
    DAT_021bc16c = 1;
  }
LAB_005ec708:
  DAT_021bc170 = 0;
  FUN_005eb518();
  FUN_019fc460(DAT_021bc174,pcVar1);
  param_1 = "profile %s selected\n";
  printf("profile %s selected\n");
  return;
}


