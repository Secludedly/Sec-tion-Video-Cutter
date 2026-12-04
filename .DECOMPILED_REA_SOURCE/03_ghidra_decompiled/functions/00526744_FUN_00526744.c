/* FUN_00526744 @ 00526744  depth=1 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00526744(char *param_1)

{
  uint *puVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  byte *pbVar15;
  int *piVar16;
  int iVar17;
  byte *pbVar18;
  uint *puVar19;
  size_t _MaxCount;
  char *pcVar20;
  bool bVar21;
  byte *local_34;
  char *local_24;
  byte *local_20 [4];
  
  if (param_1 == (char *)0x0) {
    DAT_02182c70 = &DAT_01c18020;
    DAT_02182c68 = &DAT_01c65260;
    DAT_02182c6c = 0x149;
    DAT_02182c64 = 0x9e;
    return 1;
  }
  FUN_0053cca8(0x21,6,"Reading %s: ",param_1);
  DAT_02182c74 = fopen(param_1,"r");
  if (DAT_02182c74 == (FILE *)0x0) {
    piVar13 = _errno();
    pcVar8 = strerror(*piVar13);
    FUN_0053cca8(0x21,6,"Can\'t open \'%s\': %s\n",param_1,pcVar8);
    return 0;
  }
  DAT_02182c78 = malloc(0x3e9);
  if (DAT_02182c78 == (void *)0x0) {
    piVar13 = _errno();
    pcVar8 = strerror(*piVar13);
    FUN_0053cca8(0x21,0,"Can\'t get memory for \'line\': %s\n",pcVar8);
    return 0;
  }
  DAT_01a951c8 = 1;
  do {
    iVar5 = FUN_005264cc();
  } while (iVar5 == -2);
  if (iVar5 == -1) {
LAB_00526c1c:
    free(DAT_02182c78);
    DAT_02182c78 = (void *)0x0;
    fclose(DAT_02182c74);
    return 1;
  }
  iVar5 = 8;
  bVar21 = false;
  pbVar18 = DAT_02182c80;
  pbVar15 = (byte *)"release";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar21 = *pbVar18 == *pbVar15;
    pbVar18 = pbVar18 + 1;
    pbVar15 = pbVar15 + 1;
  } while (bVar21);
  if (bVar21) {
    iVar5 = FUN_005264cc();
    if (iVar5 < 0) {
LAB_00526b58:
      FUN_0053cca8(0x21,1,"parse error");
      goto LAB_00526807;
    }
    iVar5 = atoi((char *)DAT_02182c80);
    if (0x132b5fc < iVar5) {
      _DAT_02182cc0 = iVar5;
      do {
        iVar5 = FUN_005264cc();
      } while (iVar5 == -2);
      if (iVar5 == -1) goto LAB_00526c1c;
      iVar5 = 0xb;
      bVar21 = false;
      pbVar18 = DAT_02182c80;
      pbVar15 = (byte *)"audiocodec";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar21 = *pbVar18 == *pbVar15;
        pbVar18 = pbVar18 + 1;
        pbVar15 = pbVar15 + 1;
      } while (bVar21);
      if (!bVar21) {
        iVar5 = 0xb;
        bVar21 = false;
        pbVar18 = DAT_02182c80;
        pbVar15 = (byte *)"videocodec";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar21 = *pbVar18 == *pbVar15;
          pbVar18 = pbVar18 + 1;
          pbVar15 = pbVar15 + 1;
        } while (bVar21);
        if (!bVar21) goto LAB_00526b58;
      }
      do {
        if (*DAT_02182c80 == 0x76) {
          piVar13 = &DAT_02182c6c;
          piVar16 = (int *)&DAT_02182c70;
          iVar5 = DAT_02182c6c;
          pvVar6 = DAT_02182c70;
        }
        else {
          if (*DAT_02182c80 != 0x61) {
            FUN_0053cca8(0x21,1,"picsba\n");
            goto LAB_0052682c;
          }
          piVar13 = &DAT_02182c64;
          piVar16 = (int *)&DAT_02182c68;
          iVar5 = DAT_02182c64;
          pvVar6 = DAT_02182c68;
        }
        pvVar6 = realloc(pvVar6,(iVar5 + 2) * 0x3ac);
        *piVar16 = (int)pvVar6;
        if (pvVar6 == (void *)0x0) {
          piVar13 = _errno();
          pcVar8 = strerror(*piVar13);
          FUN_0053cca8(0x21,0,"Can\'t realloc \'*codecsp\': %s\n",pcVar8);
          goto LAB_0052682c;
        }
        puVar1 = (uint *)((int)pvVar6 + *piVar13 * 0x3ac);
        *piVar13 = *piVar13 + 1;
        puVar19 = puVar1;
        for (iVar5 = 0x3ac; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar19 = 0;
          puVar19 = (uint *)((int)puVar19 + 1);
        }
        puVar19 = puVar1;
        for (iVar5 = 0x170; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar19 = 0xff;
          puVar19 = (uint *)((int)puVar19 + 1);
        }
        puVar19 = puVar1 + 0xb8;
        for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar19 = 0xff;
          puVar19 = (uint *)((int)puVar19 + 1);
        }
        puVar19 = puVar1 + 0xcc;
        for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar19 = 0xff;
          puVar19 = (uint *)((int)puVar19 + 1);
        }
        iVar5 = FUN_005264cc();
        pbVar18 = DAT_02182c80;
        if (iVar5 < 0) goto LAB_00526b58;
        iVar5 = *piVar13;
        if (0 < iVar5 + -1) {
          iVar14 = *piVar16;
          iVar17 = 0;
          do {
            if ((*(char **)(iVar14 + 0x380) != (char *)0x0) &&
               (iVar7 = strcmp((char *)pbVar18,*(char **)(iVar14 + 0x380)), iVar7 == 0)) {
              FUN_0053cca8(0x21,1,"Codec name \'%s\' isn\'t unique.",pbVar18);
              goto LAB_00526807;
            }
            iVar17 = iVar17 + 1;
            iVar14 = iVar14 + 0x3ac;
          } while (iVar17 < iVar5 + -1);
        }
        pcVar8 = _strdup((char *)pbVar18);
        puVar1[0xe0] = (uint)pcVar8;
        if (pcVar8 == (char *)0x0) {
          piVar13 = _errno();
          pcVar8 = strerror(*piVar13);
          FUN_0053cca8(0x21,1,"Can\'t strdup -> \'name\': %s\n",pcVar8);
          goto LAB_0052682c;
        }
LAB_00526a3c:
        do {
          iVar5 = FUN_005264cc();
          if (iVar5 == -1) {
            pcVar8 = (char *)puVar1[0xe0];
            uVar11 = 0;
            goto LAB_005272aa;
          }
        } while (iVar5 == -2);
        iVar5 = 0xb;
        bVar21 = false;
        pbVar18 = DAT_02182c80;
        pbVar15 = (byte *)"audiocodec";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar21 = *pbVar18 == *pbVar15;
          pbVar18 = pbVar18 + 1;
          pbVar15 = pbVar15 + 1;
        } while (bVar21);
        if (!bVar21) {
          iVar5 = 0xb;
          pbVar18 = DAT_02182c80;
          pbVar15 = (byte *)"videocodec";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar21 = *pbVar18 == *pbVar15;
            pbVar18 = pbVar18 + 1;
            pbVar15 = pbVar15 + 1;
          } while (bVar21);
          if (bVar21) goto LAB_00527140;
          iVar5 = 5;
          bVar21 = false;
          pbVar18 = DAT_02182c80;
          pbVar15 = &DAT_01c14c18;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar21 = *pbVar18 == *pbVar15;
            pbVar18 = pbVar18 + 1;
            pbVar15 = pbVar15 + 1;
          } while (bVar21);
          if (bVar21) {
            if ((puVar1[0xe1] != 0) || (iVar5 = FUN_005264cc(), iVar5 < 0)) goto LAB_00526b58;
            pcVar8 = _strdup((char *)DAT_02182c80);
            puVar1[0xe1] = (uint)pcVar8;
            if (pcVar8 == (char *)0x0) {
              piVar13 = _errno();
              pcVar8 = strerror(*piVar13);
              FUN_0053cca8(0x21,1,"Can\'t strdup -> \'info\': %s\n",pcVar8);
              goto LAB_0052682c;
            }
          }
          else {
            iVar5 = 8;
            bVar21 = false;
            pbVar18 = DAT_02182c80;
            pbVar15 = (byte *)"comment";
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar21 = *pbVar18 == *pbVar15;
              pbVar18 = pbVar18 + 1;
              pbVar15 = pbVar15 + 1;
            } while (bVar21);
            if (bVar21) {
              iVar5 = FUN_005264cc();
              pbVar18 = DAT_02182c80;
              if (iVar5 < 0) goto LAB_00526b58;
              pcVar8 = (char *)puVar1[0xe2];
              if (pcVar8 == (char *)0x0) {
                pvVar6 = (void *)0x0;
                uVar11 = 0;
              }
              else {
                uVar11 = 0xffffffff;
                pcVar20 = pcVar8;
                do {
                  if (uVar11 == 0) break;
                  uVar11 = uVar11 - 1;
                  cVar3 = *pcVar20;
                  pcVar20 = pcVar20 + 1;
                } while (cVar3 != '\0');
                uVar11 = ~uVar11;
                pcVar8[uVar11 - 1] = '\n';
                pvVar6 = (void *)puVar1[0xe2];
              }
              uVar12 = 0xffffffff;
              pbVar15 = pbVar18;
              do {
                if (uVar12 == 0) break;
                uVar12 = uVar12 - 1;
                bVar4 = *pbVar15;
                pbVar15 = pbVar15 + 1;
              } while (bVar4 != 0);
              pvVar6 = realloc(pvVar6,uVar11 + ~uVar12);
              puVar1[0xe2] = (uint)pvVar6;
              if (pvVar6 == (void *)0x0) {
                FUN_0053cca8(0x21,0,"Can\'t allocate memory for comment. ");
              }
              else {
                strcpy((char *)((int)pvVar6 + uVar11),(char *)pbVar18);
              }
            }
            else {
              iVar5 = 7;
              bVar21 = false;
              pbVar18 = DAT_02182c80;
              pbVar15 = &DAT_01c14c68;
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar21 = *pbVar18 == *pbVar15;
                pbVar18 = pbVar18 + 1;
                pbVar15 = pbVar15 + 1;
              } while (bVar21);
              if (bVar21) {
                iVar5 = FUN_005264cc();
                pbVar18 = DAT_02182c84;
                if (-1 < iVar5) {
                  iVar5 = 0;
                  while (puVar1[iVar5] != 0xffffffff) {
                    iVar5 = iVar5 + 1;
                    if (iVar5 == 0x5c) goto LAB_005271b0;
                  }
                  local_34 = (byte *)(0x5c - iVar5);
                  pbVar15 = DAT_02182c80;
                  if (local_34 != (byte *)0x0) {
                    do {
                      uVar11 = (uint)pbVar15[1] << 8 | (uint)pbVar15[2] << 0x10 | (uint)*pbVar15 |
                               (uint)pbVar15[3] << 0x18;
                      if (iVar5 != 0) {
                        if (uVar11 == *puVar1) {
LAB_005270b3:
                          FUN_0053cca8(0x21,1,"duplicated FourCC");
                          goto LAB_00526807;
                        }
                        iVar14 = 0;
                        while (iVar14 = iVar14 + 1, iVar14 < iVar5) {
                          if (uVar11 == puVar1[iVar14]) goto LAB_005270b3;
                        }
                      }
                      puVar1[iVar5] = uVar11;
                      if (pbVar18 != (byte *)0x0) {
                        uVar11 = (uint)pbVar18[1] << 8 | (uint)pbVar18[2] << 0x10 | (uint)*pbVar18 |
                                 (uint)pbVar18[3] << 0x18;
                      }
                      puVar1[iVar5 + 0x5c] = uVar11;
                      if (pbVar15[4] != 0x2c) goto LAB_0052795d;
                      local_34 = (byte *)((int)local_34 + -1);
                      if (local_34 == (byte *)0x0) break;
                      iVar5 = iVar5 + 1;
                      pbVar15 = pbVar15 + 5;
                    } while( true );
                  }
                  goto LAB_005271b0;
                }
                goto LAB_00526b58;
              }
              iVar5 = 7;
              bVar21 = false;
              pbVar18 = DAT_02182c80;
              pbVar15 = (byte *)"format";
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar21 = *pbVar18 == *pbVar15;
                pbVar18 = pbVar18 + 1;
                pbVar15 = pbVar15 + 1;
              } while (bVar21);
              if (bVar21) {
                iVar5 = FUN_005264cc();
                pbVar18 = DAT_02182c84;
                if (iVar5 < 0) goto LAB_00526b58;
                iVar5 = 0;
                while (puVar1[iVar5] != 0xffffffff) {
                  iVar5 = iVar5 + 1;
                  if (iVar5 == 0x5c) goto LAB_005271b0;
                }
                uVar10 = strtoul((char *)DAT_02182c80,&local_24,0);
                puVar1[iVar5] = uVar10;
                if (*local_24 != '\0') {
                  FUN_0053cca8(0x21,1,"parse error (format ID not a number?)");
                  goto LAB_00526807;
                }
                if (pbVar18 == (byte *)0x0) {
                  puVar1[iVar5 + 0x5c] = uVar10;
                }
                else {
                  uVar10 = strtoul((char *)pbVar18,&local_24,0);
                  puVar1[iVar5 + 0x5c] = uVar10;
                  if (*local_24 != '\0') {
                    FUN_0053cca8(0x21,1,"parse error (format ID alias not a number?)");
                    goto LAB_00526807;
                  }
                }
                if (iVar5 != 0) {
                  if (*puVar1 == puVar1[iVar5]) {
LAB_00527092:
                    FUN_0053cca8(0x21,1,"duplicated format ID");
                    goto LAB_00526807;
                  }
                  iVar14 = 0;
                  while (iVar14 = iVar14 + 1, iVar14 < iVar5) {
                    if (puVar1[iVar14] == puVar1[iVar5]) goto LAB_00527092;
                  }
                }
              }
              else {
                iVar5 = 7;
                bVar21 = false;
                pbVar18 = DAT_02182c80;
                pbVar15 = (byte *)"driver";
                do {
                  if (iVar5 == 0) break;
                  iVar5 = iVar5 + -1;
                  bVar21 = *pbVar18 == *pbVar15;
                  pbVar18 = pbVar18 + 1;
                  pbVar15 = pbVar15 + 1;
                } while (bVar21);
                if (!bVar21) {
                  iVar5 = 4;
                  bVar21 = false;
                  pbVar18 = DAT_02182c80;
                  pbVar15 = &DAT_01c14d32;
                  do {
                    if (iVar5 == 0) break;
                    iVar5 = iVar5 + -1;
                    bVar21 = *pbVar18 == *pbVar15;
                    pbVar18 = pbVar18 + 1;
                    pbVar15 = pbVar15 + 1;
                  } while (bVar21);
                  if (bVar21) {
                    iVar5 = FUN_005264cc();
                    if (iVar5 < 0) goto LAB_00526b58;
                    pcVar8 = _strdup((char *)DAT_02182c80);
                    puVar1[0xe3] = (uint)pcVar8;
                    if (pcVar8 == (char *)0x0) {
                      piVar13 = _errno();
                      pcVar8 = strerror(*piVar13);
                      FUN_0053cca8(0x21,1,"Can\'t strdup -> \'dll\': %s",pcVar8);
                      goto LAB_0052682c;
                    }
                    goto LAB_00526a3c;
                  }
                  iVar5 = 5;
                  bVar21 = false;
                  pbVar18 = DAT_02182c80;
                  pbVar15 = &DAT_01c14d50;
                  do {
                    if (iVar5 == 0) break;
                    iVar5 = iVar5 + -1;
                    bVar21 = *pbVar18 == *pbVar15;
                    pbVar18 = pbVar18 + 1;
                    pbVar15 = pbVar15 + 1;
                  } while (bVar21);
                  if (bVar21) {
                    iVar5 = FUN_005264cc();
                    if (-1 < iVar5) {
                      uVar10 = strtoul((char *)DAT_02182c80,(char **)local_20,0);
                      puVar1[0xe5] = uVar10;
                      bVar4 = *local_20[0];
                      if (bVar4 == 0x2c) {
                        bVar4 = local_20[0][1];
                      }
                      if (bVar4 == 0) {
                        uVar10 = strtoul((char *)DAT_02182c84,(char **)local_20,0);
                        *(short *)(puVar1 + 0xe6) = (short)uVar10;
                        bVar4 = *local_20[0];
                        if (bVar4 == 0x2c) {
                          bVar4 = local_20[0][1];
                        }
                        if (bVar4 == 0) {
                          uVar10 = strtoul(DAT_02182c88,(char **)local_20,0);
                          *(short *)((int)puVar1 + 0x39a) = (short)uVar10;
                          bVar4 = *local_20[0];
                          if (bVar4 == 0x2c) {
                            bVar4 = local_20[0][1];
                          }
                          if (bVar4 == 0) {
                            uVar10 = strtoul(DAT_02182c8c,(char **)local_20,0);
                            *(char *)(puVar1 + 0xe7) = (char)uVar10;
                            bVar4 = *local_20[0];
                            if (bVar4 == 0x2c) {
                              bVar4 = local_20[0][1];
                            }
                            if (bVar4 == 0) {
                              uVar10 = strtoul(DAT_02182c90,(char **)local_20,0);
                              *(char *)((int)puVar1 + 0x39d) = (char)uVar10;
                              bVar4 = *local_20[0];
                              if (bVar4 == 0x2c) {
                                bVar4 = local_20[0][1];
                              }
                              if (bVar4 == 0) {
                                uVar10 = strtoul(DAT_02182c94,(char **)local_20,0);
                                *(char *)((int)puVar1 + 0x39e) = (char)uVar10;
                                bVar4 = *local_20[0];
                                if (bVar4 == 0x2c) {
                                  bVar4 = local_20[0][1];
                                }
                                if (bVar4 == 0) {
                                  uVar10 = strtoul(DAT_02182c98,(char **)local_20,0);
                                  *(char *)((int)puVar1 + 0x39f) = (char)uVar10;
                                  bVar4 = *local_20[0];
                                  if (bVar4 == 0x2c) {
                                    bVar4 = local_20[0][1];
                                  }
                                  if (bVar4 == 0) {
                                    uVar10 = strtoul(DAT_02182c9c,(char **)local_20,0);
                                    *(char *)(puVar1 + 0xe8) = (char)uVar10;
                                    bVar4 = *local_20[0];
                                    if (bVar4 == 0x2c) {
                                      bVar4 = local_20[0][1];
                                    }
                                    if (bVar4 == 0) {
                                      uVar10 = strtoul(DAT_02182ca0,(char **)local_20,0);
                                      *(char *)((int)puVar1 + 0x3a1) = (char)uVar10;
                                      bVar4 = *local_20[0];
                                      if (bVar4 == 0x2c) {
                                        bVar4 = local_20[0][1];
                                      }
                                      if (bVar4 == 0) {
                                        uVar10 = strtoul(DAT_02182ca4,(char **)local_20,0);
                                        *(char *)((int)puVar1 + 0x3a2) = (char)uVar10;
                                        bVar4 = *local_20[0];
                                        if (bVar4 == 0x2c) {
                                          bVar4 = local_20[0][1];
                                        }
                                        if (bVar4 == 0) {
                                          uVar10 = strtoul(DAT_02182ca8,(char **)local_20,0);
                                          *(char *)((int)puVar1 + 0x3a3) = (char)uVar10;
                                          bVar4 = *local_20[0];
                                          if (bVar4 == 0x2c) {
                                            bVar4 = local_20[0][1];
                                          }
                                          goto joined_r0x005277be;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LAB_00526b58;
                  }
                  iVar5 = 4;
                  bVar21 = false;
                  pbVar18 = DAT_02182c80;
                  pbVar15 = &DAT_01c14d55;
                  do {
                    if (iVar5 == 0) break;
                    iVar5 = iVar5 + -1;
                    bVar21 = *pbVar18 == *pbVar15;
                    pbVar18 = pbVar18 + 1;
                    pbVar15 = pbVar15 + 1;
                  } while (bVar21);
                  if (bVar21) {
                    iVar5 = FUN_005264cc();
                    if (iVar5 < 0) goto LAB_00526b58;
                    puVar19 = puVar1 + 200;
                  }
                  else {
                    iVar5 = 3;
                    bVar21 = false;
                    pbVar18 = DAT_02182c80;
                    pbVar15 = &DAT_01c14d59;
                    do {
                      if (iVar5 == 0) break;
                      iVar5 = iVar5 + -1;
                      bVar21 = *pbVar18 == *pbVar15;
                      pbVar18 = pbVar18 + 1;
                      pbVar15 = pbVar15 + 1;
                    } while (bVar21);
                    if (!bVar21) {
                      iVar5 = 6;
                      pbVar18 = DAT_02182c80;
                      pbVar15 = (byte *)"flags";
                      do {
                        if (iVar5 == 0) break;
                        iVar5 = iVar5 + -1;
                        bVar21 = *pbVar18 == *pbVar15;
                        pbVar18 = pbVar18 + 1;
                        pbVar15 = pbVar15 + 1;
                      } while (bVar21);
                      if (bVar21) {
                        iVar5 = FUN_005264cc();
                        pbVar18 = DAT_02182c80;
                        if (iVar5 < 0) goto LAB_00526b58;
                        iVar5 = strcmp((char *)DAT_02182c80,"seekable");
                        if (iVar5 == 0) {
                          *(ushort *)(puVar1 + 0xe9) = (ushort)puVar1[0xe9] | 1;
                        }
                        else {
                          iVar5 = strcmp((char *)pbVar18,"align16");
                          if (iVar5 != 0) goto LAB_00526b58;
                          *(ushort *)(puVar1 + 0xe9) = (ushort)puVar1[0xe9] | 2;
                        }
                      }
                      else {
                        iVar5 = 7;
                        bVar21 = false;
                        pbVar18 = DAT_02182c80;
                        pbVar15 = (byte *)"status";
                        do {
                          if (iVar5 == 0) break;
                          iVar5 = iVar5 + -1;
                          bVar21 = *pbVar18 == *pbVar15;
                          pbVar18 = pbVar18 + 1;
                          pbVar15 = pbVar15 + 1;
                        } while (bVar21);
                        if (!bVar21) {
                          iVar5 = 9;
                          pbVar18 = DAT_02182c80;
                          pbVar15 = (byte *)"cpuflags";
                          do {
                            if (iVar5 == 0) break;
                            iVar5 = iVar5 + -1;
                            bVar21 = *pbVar18 == *pbVar15;
                            pbVar18 = pbVar18 + 1;
                            pbVar15 = pbVar15 + 1;
                          } while (bVar21);
                          if ((bVar21) && (iVar5 = FUN_005264cc(), -1 < iVar5)) {
                            local_34 = DAT_02182c80;
                            uVar2 = 0;
                            do {
                              pcVar8 = "mmx";
                              iVar5 = 0;
                              _MaxCount = 3;
                              while (iVar14 = strncmp((char *)local_34,pcVar8,_MaxCount),
                                    iVar14 != 0) {
                                iVar5 = iVar5 + 1;
                                pcVar8 = *(char **)(&UNK_01c899f8 + iVar5 * 4);
                                if (pcVar8 == (char *)0x0) goto LAB_00526b49;
                                uVar11 = 0xffffffff;
                                pcVar20 = pcVar8;
                                do {
                                  if (uVar11 == 0) break;
                                  uVar11 = uVar11 - 1;
                                  cVar3 = *pcVar20;
                                  pcVar20 = pcVar20 + 1;
                                } while (cVar3 != '\0');
                                _MaxCount = ~uVar11 - 1;
                              }
                              uVar2 = uVar2 | (ushort)(1 << ((byte)iVar5 & 0x1f));
                              bVar4 = local_34[_MaxCount];
                              if (bVar4 != 0x2c) goto LAB_00527693;
                              local_34 = local_34 + _MaxCount + 1;
                            } while( true );
                          }
                          goto LAB_00526b58;
                        }
                        iVar5 = FUN_005264cc();
                        if (iVar5 < 0) goto LAB_00526b58;
                        iVar5 = _stricmp((char *)DAT_02182c80,"working");
                        if (iVar5 == 0) {
                          *(undefined2 *)((int)puVar1 + 0x3a6) = 1;
                        }
                        else {
                          iVar5 = _stricmp((char *)DAT_02182c80,"crashing");
                          if (iVar5 == 0) {
                            *(undefined2 *)((int)puVar1 + 0x3a6) = 0xffff;
                          }
                          else {
                            iVar5 = _stricmp((char *)DAT_02182c80,"untested");
                            if (iVar5 == 0) {
                              *(undefined2 *)((int)puVar1 + 0x3a6) = 2;
                            }
                            else {
                              iVar5 = _stricmp((char *)DAT_02182c80,"buggy");
                              if (iVar5 != 0) goto LAB_00526b58;
                              *(undefined2 *)((int)puVar1 + 0x3a6) = 0;
                            }
                          }
                        }
                      }
                      goto LAB_00526a3c;
                    }
                    iVar5 = FUN_005264cc();
                    if (iVar5 < 0) goto LAB_00526b58;
                    puVar19 = puVar1 + 0xdc;
                  }
                  iVar5 = FUN_005261e0(puVar19);
                  if (iVar5 == 0) goto LAB_00526807;
                  goto LAB_00526a3c;
                }
                iVar5 = FUN_005264cc();
                if (iVar5 < 0) goto LAB_00526b58;
                pcVar8 = _strdup((char *)DAT_02182c80);
                puVar1[0xe4] = (uint)pcVar8;
                if (pcVar8 == (char *)0x0) {
                  piVar13 = _errno();
                  pcVar8 = strerror(*piVar13);
                  FUN_0053cca8(0x21,1,"Can\'t strdup -> \'driver\': %s\n",pcVar8);
                  goto LAB_0052682c;
                }
              }
            }
          }
          goto LAB_00526a3c;
        }
LAB_00527140:
        pcVar8 = (char *)puVar1[0xe0];
        uVar11 = 0xffffffff;
        pcVar20 = pcVar8;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar3 = *pcVar20;
          pcVar20 = pcVar20 + 1;
        } while (cVar3 != '\0');
        uVar11 = ~uVar11 - 1;
        for (uVar12 = 0; uVar12 < uVar11; uVar12 = uVar12 + 1) {
          if (*(int *)__mb_cur_max_exref == 1) {
            uVar9 = *(ushort *)(*(int *)_pctype_exref + pcVar8[uVar12] * 2) & 0x107;
          }
          else {
            uVar9 = _isctype((int)pcVar8[uVar12],0x107);
            uVar11 = 0xffffffff;
            pcVar20 = pcVar8;
            do {
              if (uVar11 == 0) break;
              uVar11 = uVar11 - 1;
              cVar3 = *pcVar20;
              pcVar20 = pcVar20 + 1;
            } while (cVar3 != '\0');
            uVar11 = ~uVar11 - 1;
          }
          if (uVar9 == 0) {
            if (uVar12 < uVar11) goto LAB_00527590;
            break;
          }
        }
        if (puVar1[0xe1] == 0) {
          pcVar8 = _strdup((char *)puVar1[0xe0]);
          puVar1[0xe1] = (uint)pcVar8;
        }
      } while (puVar1[0xe4] != 0);
      uVar11 = puVar1[0xe0];
      goto LAB_00527897;
    }
  }
  FUN_0053cca8(0x21,1,"This codecs.conf is too old and incompatible with this MPlayer release!");
  goto LAB_00526807;
LAB_005272aa:
  uVar12 = 0xffffffff;
  pcVar20 = pcVar8;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar3 = *pcVar20;
    pcVar20 = pcVar20 + 1;
  } while (cVar3 != '\0');
  if (~uVar12 - 1 <= uVar11) goto LAB_00526b8d;
  if (*(int *)__mb_cur_max_exref == 1) {
    uVar12 = *(ushort *)(*(int *)_pctype_exref + pcVar8[uVar11] * 2) & 0x107;
  }
  else {
    uVar12 = _isctype((int)pcVar8[uVar11],0x107);
  }
  if (uVar12 == 0) goto LAB_00526b79;
  uVar11 = uVar11 + 1;
  goto LAB_005272aa;
LAB_0052795d:
  if (local_34 == (byte *)0x0) {
LAB_005271b0:
    FUN_0053cca8(0x21,1,"too many FourCCs/formats...");
    goto LAB_00526807;
  }
  bVar4 = pbVar15[4];
joined_r0x005277be:
  if (bVar4 != 0) goto LAB_00526b58;
  goto LAB_00526a3c;
LAB_00527693:
  if (bVar4 != 0) {
LAB_00526b49:
    *(undefined2 *)(puVar1 + 0xea) = 0;
    goto LAB_00526b58;
  }
  *(ushort *)(puVar1 + 0xea) = uVar2;
  if (uVar2 == 0) goto LAB_00526b58;
  goto LAB_00526a3c;
LAB_00526b79:
  uVar12 = 0xffffffff;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar3 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar3 != '\0');
  if (uVar11 < ~uVar12 - 1) {
LAB_00527590:
    uVar11 = puVar1[0xe0];
    FUN_0053cca8(0x21,1,"\ncodec(%s) name is not valid!\n",uVar11);
  }
  else {
LAB_00526b8d:
    if (puVar1[0xe1] == 0) {
      pcVar8 = _strdup((char *)puVar1[0xe0]);
      puVar1[0xe1] = (uint)pcVar8;
    }
    if (puVar1[0xe4] != 0) {
      FUN_0053cca8(0x21,4,"%d audio & %d video codecs\n",DAT_02182c64,DAT_02182c6c);
      if (DAT_02182c70 != (void *)0x0) {
        *(undefined4 *)((int)DAT_02182c70 + DAT_02182c6c * 0x3ac + 0x380) = 0;
      }
      if (DAT_02182c68 != (void *)0x0) {
        *(undefined4 *)((int)DAT_02182c68 + DAT_02182c64 * 0x3ac + 0x380) = 0;
      }
      goto LAB_00526c1c;
    }
    uVar11 = puVar1[0xe0];
LAB_00527897:
    FUN_0053cca8(0x21,1,"\ncodec(%s) does not have a driver!\n",uVar11);
  }
  FUN_0053cca8(0x21,1,"Codec is not defined correctly.",uVar11);
LAB_00526807:
  FUN_0053cca8(0x21,1," at line %d\n",DAT_02182cc4);
LAB_0052682c:
  if (DAT_02182c70 != (void *)0x0) {
    FUN_0052614c();
  }
  DAT_02182c70 = (undefined *)0x0;
  if (DAT_02182c68 != (void *)0x0) {
    FUN_0052614c();
  }
  DAT_02182c68 = (undefined *)0x0;
  free(DAT_02182c78);
  DAT_02182c78 = (void *)0x0;
  DAT_02182cc4 = 0;
  fclose(DAT_02182c74);
  return 0;
}


