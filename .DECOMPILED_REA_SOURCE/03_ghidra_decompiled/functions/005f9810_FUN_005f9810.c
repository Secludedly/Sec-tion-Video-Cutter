/* FUN_005f9810 @ 005f9810  depth=0 */
/*   str: humb:: */
/*   str: Thumb::URI */
/*   str: Thumb::URI */
/*   str: Thumb::MTime */
/*   str: Thumb::MTime */
/*   str: Thumb::Image::Width */
/*   str: Thumb::Image::Width */
/*   str: Thumb::Image::Height */
/*   str: Thumb::Image::Height */
/*   str: Thumb::Mimetype */
/*   str: Thumb::Mimetype */

undefined4 * FUN_005f9810(void)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  bool bVar14;
  
  uVar2 = FUN_006965a0();
  in_EAX[0x4c] = uVar2;
  *in_EAX = &DAT_005f7f1c;
  iVar3 = _setjmp(in_EAX + 0x21);
  if (iVar3 == 0) {
    puVar9 = in_EAX + 0x4c;
    FUN_00696bd0(puVar9,0x3e,0x1b0);
    FUN_006952c0(puVar9,0xe7,0x400);
    FUN_006952c0(puVar9,0xfe,0xffff);
    if (in_EAX[0x4a] == 0) {
      puVar7 = calloc(1,0x1c);
      if (puVar7 == (undefined4 *)0x0) goto LAB_005f9ab4;
      puVar7[2] = FUN_005f7c58;
      puVar7[3] = &LAB_005f7c60;
      puVar7[4] = &LAB_005f7c9c;
      puVar7[5] = FUN_00695080;
      puVar7[6] = FUN_005f7cd8;
      puVar7[1] = in_EAX[0x46];
      *puVar7 = in_EAX[0x45];
      in_EAX[0x52] = puVar7;
    }
    else {
      FUN_00698ec0(puVar9,in_EAX[0x4a]);
    }
    FUN_00696b30(puVar9,1);
    iVar3 = in_EAX[0x53];
    in_EAX[0x47] = iVar3;
    iVar1 = in_EAX[0x54];
    in_EAX[0x48] = iVar1;
    if ((0 < iVar3) && (0 < iVar1)) {
      in_EAX[0xc5] = iVar3;
      in_EAX[0xc6] = iVar1;
      iVar3 = in_EAX[0x57];
      in_EAX[0x4b] = iVar3;
      if (iVar3 == 1) {
        in_EAX[0x42] = 0;
      }
      else {
        in_EAX[0x42] = (uint)(iVar3 == 4) * 5 + 2;
      }
      piVar10 = (int *)in_EAX[0x8f];
      if (piVar10 != (int *)0x0) {
        do {
          while ((char)piVar10[1] == -2) {
            if ((void *)in_EAX[0x49] != (void *)0x0) {
              free((void *)in_EAX[0x49]);
            }
            iVar3 = piVar10[3];
            puVar4 = malloc(iVar3 + 1);
            in_EAX[0x49] = puVar4;
            if (puVar4 == (undefined1 *)0x0) goto LAB_005f9944;
            puVar11 = (undefined1 *)piVar10[4];
            for (; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar4 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar4 = puVar4 + 1;
            }
            *(undefined1 *)(in_EAX[0x49] + piVar10[3]) = 0;
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) {
              return in_EAX;
            }
          }
          if ((char)piVar10[1] == -0x19) {
            uVar8 = piVar10[3];
            bVar14 = uVar8 == 7;
            if (7 < uVar8) {
              pcVar6 = (char *)piVar10[4];
              iVar3 = 7;
              pcVar5 = pcVar6;
              pcVar12 = "Thumb::";
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar14 = *pcVar5 == *pcVar12;
                pcVar5 = pcVar5 + 1;
                pcVar12 = pcVar12 + 1;
              } while (bVar14);
              if ((bVar14) && (pcVar5 = malloc(uVar8 + 1), pcVar5 != (char *)0x0)) {
                pcVar12 = pcVar5;
                for (; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *pcVar12 = *pcVar6;
                  pcVar6 = pcVar6 + 1;
                  pcVar12 = pcVar12 + 1;
                }
                pcVar5[piVar10[3]] = '\0';
                pcVar6 = strchr(pcVar5,10);
                bVar14 = pcVar6 == (char *)0x0;
                if (!bVar14) {
                  *pcVar6 = '\0';
                  iVar3 = 0xb;
                  pcVar12 = pcVar5;
                  pcVar13 = "Thumb::URI";
                  do {
                    if (iVar3 == 0) break;
                    iVar3 = iVar3 + -1;
                    bVar14 = *pcVar12 == *pcVar13;
                    pcVar12 = pcVar12 + 1;
                    pcVar13 = pcVar13 + 1;
                  } while (bVar14);
                  if (bVar14) {
                    pcVar6 = _strdup(pcVar6 + 1);
                    in_EAX[0xb8] = pcVar6;
                  }
                  else {
                    iVar3 = 0xd;
                    bVar14 = false;
                    pcVar12 = pcVar5;
                    pcVar13 = "Thumb::MTime";
                    do {
                      if (iVar3 == 0) break;
                      iVar3 = iVar3 + -1;
                      bVar14 = *pcVar12 == *pcVar13;
                      pcVar12 = pcVar12 + 1;
                      pcVar13 = pcVar13 + 1;
                    } while (bVar14);
                    if (bVar14) {
                      sscanf(pcVar6 + 1,"%llu",in_EAX + 0xba);
                    }
                    else {
                      iVar3 = 0x14;
                      bVar14 = false;
                      pcVar12 = pcVar5;
                      pcVar13 = "Thumb::Image::Width";
                      do {
                        if (iVar3 == 0) break;
                        iVar3 = iVar3 + -1;
                        bVar14 = *pcVar12 == *pcVar13;
                        pcVar12 = pcVar12 + 1;
                        pcVar13 = pcVar13 + 1;
                      } while (bVar14);
                      if (bVar14) {
                        iVar3 = atoi(pcVar6 + 1);
                        in_EAX[0xbc] = iVar3;
                      }
                      else {
                        iVar3 = 0x15;
                        bVar14 = false;
                        pcVar12 = pcVar5;
                        pcVar13 = "Thumb::Image::Height";
                        do {
                          if (iVar3 == 0) break;
                          iVar3 = iVar3 + -1;
                          bVar14 = *pcVar12 == *pcVar13;
                          pcVar12 = pcVar12 + 1;
                          pcVar13 = pcVar13 + 1;
                        } while (bVar14);
                        if (bVar14) {
                          iVar3 = atoi(pcVar6 + 1);
                          in_EAX[0xbd] = iVar3;
                        }
                        else {
                          iVar3 = 0x10;
                          bVar14 = false;
                          pcVar12 = pcVar5;
                          pcVar13 = "Thumb::Mimetype";
                          do {
                            if (iVar3 == 0) break;
                            iVar3 = iVar3 + -1;
                            bVar14 = *pcVar12 == *pcVar13;
                            pcVar12 = pcVar12 + 1;
                            pcVar13 = pcVar13 + 1;
                          } while (bVar14);
                          if (bVar14) {
                            pcVar6 = _strdup(pcVar6 + 1);
                            in_EAX[0xbe] = pcVar6;
                          }
                        }
                      }
                    }
                  }
                }
                free(pcVar5);
              }
            }
          }
LAB_005f9944:
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
      return in_EAX;
    }
  }
LAB_005f9ab4:
  FUN_005f9694(in_EAX);
  return (undefined4 *)0x0;
}


