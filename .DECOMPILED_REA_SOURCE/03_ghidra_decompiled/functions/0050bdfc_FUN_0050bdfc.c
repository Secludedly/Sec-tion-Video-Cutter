/* FUN_0050bdfc @ 0050bdfc  depth=1 */

undefined4 * FUN_0050bdfc(char *param_1,float param_2,undefined4 param_3)

{
  size_t _Count;
  char cVar1;
  byte bVar2;
  undefined4 *_Memory;
  FILE *pFVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte bVar14;
  int iVar15;
  byte bVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  char *pcVar19;
  int iVar20;
  bool bVar21;
  double dVar22;
  int local_8a4;
  void *local_8a0;
  int local_894;
  int local_888;
  byte abStack_87d [1025];
  byte local_47c;
  byte local_47b [1019];
  undefined1 local_80;
  char local_7c [64];
  byte *local_3c [11];
  
  _Memory = malloc(0x80098);
  if (_Memory != (undefined4 *)0x0) {
    puVar17 = _Memory;
    for (iVar8 = 0x80098; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined1 *)puVar17 = 0;
      puVar17 = (undefined4 *)((int)puVar17 + 1);
    }
    pFVar3 = fopen(param_1,"rt");
    if (pFVar3 == (FILE *)0x0) {
      FUN_0053cca8(0x1e,6,"font: can\'t open file: %s\n",param_1);
    }
    else {
      uVar9 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      _Count = ~uVar9 - 10;
      pcVar4 = malloc(~uVar9 - 9);
      if (pcVar4 != (char *)0x0) {
        strncpy(pcVar4,param_1,_Count);
        pcVar4[_Count] = '\0';
      }
      _Memory[1] = pcVar4;
      _Memory[3] = 2;
      _Memory[2] = 0xc;
      _Memory[4] = 0;
      iVar8 = 0;
      do {
        *(undefined2 *)((int)_Memory + iVar8 * 2 + 0x94) = 0xffff;
        *(undefined2 *)((int)_Memory + iVar8 * 2 + 0x60094) = 0xffff;
        _Memory[iVar8 + 0x8025] = 0xffffffff;
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x10000);
      local_7c[0] = '\0';
      bVar21 = true;
      local_894 = -1;
      local_8a4 = 0;
LAB_0050befe:
      pcVar4 = fgets((char *)&local_47c,0x3fc,pFVar3);
      if (pcVar4 != (char *)0x0) {
        local_80 = 0;
        if (!bVar21) goto LAB_0050bf68;
        if ((local_47c != 0) && (local_47b[0] != '\x01')) {
          if (local_47c == 0x4d) {
            if (local_47b[0] != 'Z') goto LAB_0050bf68;
          }
          else if (local_47c == 0x1f) {
            if (local_47b[0] != -0x75) goto LAB_0050bf68;
          }
          else if ((local_47c != 1) || (local_47b[0] != 'f')) {
LAB_0050bf68:
            local_3c[0] = abStack_87d + 1;
            bVar14 = 0;
            bVar16 = 0x20;
            pbVar13 = abStack_87d + 1;
            pbVar12 = &local_47c;
            local_888 = 1;
LAB_0050bf90:
            bVar2 = *pbVar12;
            if (*pbVar12 != 0) {
              do {
                bVar7 = bVar2;
                pbVar12 = pbVar12 + 1;
                if ((bVar7 == 0xd) || (bVar7 == 10)) break;
                if (bVar14 == 0) {
                  if (bVar7 == 0x27) {
                    bVar14 = 0x27;
                    goto LAB_0050bf90;
                  }
                  if (bVar7 == 0x22) {
                    bVar14 = 0x22;
                    goto LAB_0050bf90;
                  }
                  if ((bVar7 == 0x3b) || (bVar7 == 0x23)) break;
                  if ((bVar7 == 9) || (bVar7 == 0x20)) goto LAB_0050c080;
                }
                else if (bVar14 == bVar7) {
                  bVar14 = 0;
                  goto LAB_0050bf90;
                }
                *pbVar13 = bVar7;
                pbVar13 = pbVar13 + 1;
                bVar2 = *pbVar12;
                bVar16 = bVar7;
                if (*pbVar12 == 0) break;
              } while( true );
            }
            goto LAB_0050bfec;
          }
        }
        FUN_0053cca8(0x1e,1,"%s doesn\'t look like a bitmap font description, ignoring.\n",param_1);
        goto LAB_0050c0f9;
      }
      fclose(pFVar3);
      if (bVar21) {
        FUN_0053cca8(0x1e,1,"%s is empty or a directory, ignoring.\n",param_1);
      }
      else {
        if (local_894 == -1) {
LAB_0050c8b0:
          uVar9 = (int)*(short *)((int)_Memory + 0x152) >> 0x1f & 0xffffffe0;
          iVar5 = uVar9 + 0x5f;
          iVar8 = 0;
          do {
            if (*(short *)((int)_Memory + iVar8 * 2 + 0x94) < 0) {
              _Memory[iVar8 + 0x8025] = _Memory[uVar9 + 0x8084];
              *(undefined2 *)((int)_Memory + iVar8 * 2 + 0x60094) =
                   *(undefined2 *)((int)_Memory + iVar5 * 2 + 0x60094);
              *(undefined2 *)((int)_Memory + iVar8 * 2 + 0x94) =
                   *(undefined2 *)((int)_Memory + iVar5 * 2 + 0x94);
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 != 0x10000);
          *(undefined2 *)(_Memory + 0x35) = 0xffff;
          *(short *)(_Memory + 0x18035) = (short)_Memory[2];
          FUN_0053cca8(0x1e,6,"Bitmap font %s loaded successfully! (%d chars)\n",param_1,local_8a4);
          return _Memory;
        }
        iVar8 = _Memory[5];
        if ((iVar8 == 0) || (_Memory[0x15] == 0)) {
          iVar5 = 0;
        }
        else {
          iVar10 = (int)ROUND(param_2 * 256.0);
          pFVar3 = (FILE *)(_iob_exref + 0x20);
          iVar15 = 0;
          do {
            iVar5 = *(int *)(iVar8 + 0xc) * *(int *)(iVar8 + 8);
            dVar22 = (double)param_2;
            iVar8 = iVar10;
            FUN_0053cca8(0x1e,7,"font: resampling alpha by factor %5.3f (%d) ",dVar22,iVar10);
            fflush(pFVar3);
            if (0 < iVar5) {
              iVar6 = 0;
              do {
                while( true ) {
                  pbVar13 = (byte *)(*(int *)_Memory[iVar15 + 5] + iVar6);
                  iVar20 = 0xff - ((int)((uint)*pbVar13 * iVar10) >> 8);
                  if (0xff < (int)((uint)*(byte *)(*(int *)_Memory[iVar15 + 0x15] + iVar6) + iVar20)
                     ) {
                    iVar20 = 0xff - (uint)*(byte *)(*(int *)_Memory[iVar15 + 0x15] + iVar6);
                  }
                  if (0 < iVar20) break;
                  *pbVar13 = 1;
                  iVar6 = iVar6 + 1;
                  if (iVar6 == iVar5) goto LAB_0050c7db;
                }
                if (0xfb < iVar20) {
                  iVar20 = 0;
                }
                *pbVar13 = (byte)iVar20;
                iVar6 = iVar6 + 1;
              } while (iVar6 != iVar5);
            }
LAB_0050c7db:
            FUN_0053cca8(0x1e,7,"DONE!\n",dVar22,iVar8);
            if (_Memory[4] == 0) {
              _Memory[4] = *(undefined4 *)(_Memory[iVar15 + 5] + 0xc);
            }
            iVar5 = iVar15 + 1;
            if (local_894 < iVar5) goto LAB_0050c8b0;
            iVar8 = _Memory[iVar15 + 6];
          } while ((iVar8 != 0) && (iVar6 = iVar15 + 0x16, iVar15 = iVar5, _Memory[iVar6] != 0));
        }
        FUN_0053cca8(0x1e,1,"font: Missing bitmap(s) for sub-font #%d\n",iVar5);
      }
    }
  }
LAB_0050c107:
  if ((void *)_Memory[1] != (void *)0x0) {
    free((void *)_Memory[1]);
  }
  if ((void *)*_Memory != (void *)0x0) {
    free((void *)*_Memory);
  }
  free(_Memory);
  return (undefined4 *)0x0;
LAB_0050c080:
  if (bVar16 == 0x20) goto LAB_0050bf90;
  *pbVar13 = 0;
  pbVar13 = pbVar13 + 1;
  local_3c[local_888] = pbVar13;
  local_888 = local_888 + 1;
  if (7 < local_888) goto LAB_0050bfec;
  goto LAB_0050bf90;
LAB_0050bfec:
  if (pbVar13 == abStack_87d + 1) {
LAB_0050c051:
    bVar21 = false;
    goto LAB_0050befe;
  }
  *pbVar13 = 0;
  pbVar12 = local_3c[1];
  pbVar13 = local_3c[0];
  bVar21 = false;
  if ((local_888 == 1) && (bVar21 = false, *local_3c[0] == 0x5b)) {
    uVar9 = 0xffffffff;
    pbVar18 = local_3c[0];
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      bVar16 = *pbVar18;
      pbVar18 = pbVar18 + 1;
    } while (bVar16 != 0);
    uVar9 = ~uVar9;
    bVar21 = true;
    if (((uVar9 != 1) && (bVar21 = uVar9 - 1 == 0x3e, (int)(uVar9 - 1) < 0x3f)) &&
       (bVar21 = false, local_3c[0][uVar9 - 2] == 0x5d)) {
      strcpy(local_7c,(char *)local_3c[0]);
      FUN_0053cca8(0x1e,7,"font: Reading section: %s\n");
      iVar8 = strcmp(local_7c,"[files]");
      if ((iVar8 != 0) || (local_894 = local_894 + 1, local_894 < 0x10)) goto LAB_0050c051;
      FUN_0053cca8(0x1e,1,"font: Too many bitmaps defined.\n");
      goto LAB_0050c0f9;
    }
  }
  iVar8 = 8;
  pcVar4 = local_7c;
  pcVar19 = "[fpath]";
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    bVar21 = *pcVar4 == *pcVar19;
    pcVar4 = pcVar4 + 1;
    pcVar19 = pcVar19 + 1;
  } while (bVar21);
  if (bVar21) {
    if (local_888 == 1) {
      if ((void *)_Memory[1] != (void *)0x0) {
        free((void *)_Memory[1]);
      }
      pcVar4 = _strdup((char *)local_3c[0]);
      _Memory[1] = pcVar4;
      goto LAB_0050c051;
    }
  }
  else {
    iVar8 = 8;
    bVar21 = false;
    pcVar4 = local_7c;
    pcVar19 = "[files]";
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      bVar21 = *pcVar4 == *pcVar19;
      pcVar4 = pcVar4 + 1;
      pcVar19 = pcVar19 + 1;
    } while (bVar21);
    if (bVar21) {
      if (local_888 == 2) {
        iVar8 = 6;
        bVar21 = true;
        pbVar18 = (byte *)"alpha";
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          bVar21 = *pbVar13 == *pbVar18;
          pbVar13 = pbVar13 + 1;
          pbVar18 = pbVar18 + 1;
        } while (bVar21);
        if (bVar21) {
          pcVar4 = (char *)_Memory[1];
          uVar9 = 0xffffffff;
          pcVar19 = pcVar4;
          do {
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            cVar1 = *pcVar19;
            pcVar19 = pcVar19 + 1;
          } while (cVar1 != '\0');
          uVar11 = 0xffffffff;
          pbVar13 = local_3c[1];
          do {
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            cVar1 = *pbVar13;
            pbVar13 = pbVar13 + 1;
          } while (cVar1 != '\0');
          local_8a0 = malloc(~uVar9 + ~uVar11);
          if (local_8a0 != (void *)0x0) {
            uVar9 = 0xffffffff;
            do {
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            uVar11 = 0xffffffff;
            pbVar13 = pbVar12;
            do {
              if (uVar11 == 0) break;
              uVar11 = uVar11 - 1;
              cVar1 = *pbVar13;
              pbVar13 = pbVar13 + 1;
            } while (cVar1 != '\0');
            FUN_0198add0(local_8a0,~uVar11 + ~uVar9,"%s/%s");
            iVar8 = FUN_0050bc30(local_8a0,param_3);
            _Memory[local_894 + 5] = iVar8;
            if (iVar8 != 0) {
LAB_0050c5b6:
              free(local_8a0);
              bVar21 = false;
              goto LAB_0050befe;
            }
            free(local_8a0);
            uVar9 = 0xffffffff;
            pbVar13 = pbVar12;
            do {
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              cVar1 = *pbVar13;
              pbVar13 = pbVar13 + 1;
            } while (cVar1 != '\0');
            local_8a0 = malloc(~uVar9 + 0x1e);
            if (local_8a0 != (void *)0x0) {
              uVar9 = 0xffffffff;
              pbVar13 = pbVar12;
              do {
                if (uVar9 == 0) break;
                uVar9 = uVar9 - 1;
                cVar1 = *pbVar13;
                pbVar13 = pbVar13 + 1;
              } while (cVar1 != '\0');
              FUN_0198add0(local_8a0,~uVar9 + 0x1e,"%s/%s");
              iVar8 = FUN_0050bc30(local_8a0,param_3);
              _Memory[local_894 + 5] = iVar8;
              if (iVar8 != 0) goto LAB_0050c5b6;
              FUN_0053cca8(0x1e,1,"Can\'t load font bitmap: %s\n",pbVar12);
              free(local_8a0);
            }
          }
          goto LAB_0050c0f9;
        }
        iVar8 = 7;
        bVar21 = false;
        pbVar13 = local_3c[0];
        pbVar18 = (byte *)"bitmap";
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          bVar21 = *pbVar13 == *pbVar18;
          pbVar13 = pbVar13 + 1;
          pbVar18 = pbVar18 + 1;
        } while (bVar21);
        if (bVar21) {
          pcVar4 = (char *)_Memory[1];
          uVar9 = 0xffffffff;
          pcVar19 = pcVar4;
          do {
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            cVar1 = *pcVar19;
            pcVar19 = pcVar19 + 1;
          } while (cVar1 != '\0');
          uVar11 = 0xffffffff;
          pbVar13 = local_3c[1];
          do {
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            cVar1 = *pbVar13;
            pbVar13 = pbVar13 + 1;
          } while (cVar1 != '\0');
          local_8a0 = malloc(~uVar9 + ~uVar11);
          if (local_8a0 != (void *)0x0) {
            uVar9 = 0xffffffff;
            do {
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            uVar11 = 0xffffffff;
            pbVar13 = pbVar12;
            do {
              if (uVar11 == 0) break;
              uVar11 = uVar11 - 1;
              cVar1 = *pbVar13;
              pbVar13 = pbVar13 + 1;
            } while (cVar1 != '\0');
            FUN_0198add0(local_8a0,~uVar9 + ~uVar11,"%s/%s");
            iVar8 = FUN_0050bc30(local_8a0,param_3);
            _Memory[local_894 + 0x15] = iVar8;
            if (iVar8 != 0) {
LAB_0050c4c5:
              free(local_8a0);
              bVar21 = false;
              goto LAB_0050befe;
            }
            free(local_8a0);
            uVar9 = 0xffffffff;
            pbVar13 = pbVar12;
            do {
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              cVar1 = *pbVar13;
              pbVar13 = pbVar13 + 1;
            } while (cVar1 != '\0');
            local_8a0 = malloc(~uVar9 + 0x1e);
            if (local_8a0 != (void *)0x0) {
              uVar9 = 0xffffffff;
              pbVar13 = pbVar12;
              do {
                if (uVar9 == 0) break;
                uVar9 = uVar9 - 1;
                cVar1 = *pbVar13;
                pbVar13 = pbVar13 + 1;
              } while (cVar1 != '\0');
              FUN_0198add0(local_8a0,~uVar9 + 0x1e,"%s/%s");
              iVar8 = FUN_0050bc30(local_8a0,param_3);
              _Memory[local_894 + 0x15] = iVar8;
              if (iVar8 != 0) goto LAB_0050c4c5;
              FUN_0053cca8(0x1e,1,"Can\'t load font bitmap: %s\n",pbVar12);
              free(local_8a0);
            }
          }
          goto LAB_0050c0f9;
        }
      }
    }
    else {
      iVar8 = 7;
      bVar21 = false;
      pcVar4 = local_7c;
      pcVar19 = "[info]";
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        bVar21 = *pcVar4 == *pcVar19;
        pcVar4 = pcVar4 + 1;
        pcVar19 = pcVar19 + 1;
      } while (bVar21);
      if (bVar21) {
        if (local_888 == 2) {
          iVar8 = 5;
          bVar21 = true;
          pbVar12 = &DAT_01c0a3c5;
          do {
            if (iVar8 == 0) break;
            iVar8 = iVar8 + -1;
            bVar21 = *pbVar13 == *pbVar12;
            pbVar13 = pbVar13 + 1;
            pbVar12 = pbVar12 + 1;
          } while (bVar21);
          if (bVar21) {
            pcVar4 = _strdup((char *)local_3c[1]);
            *_Memory = pcVar4;
            bVar21 = false;
            goto LAB_0050befe;
          }
          iVar8 = 0xc;
          bVar21 = false;
          pbVar13 = local_3c[0];
          pbVar12 = (byte *)"descversion";
          do {
            if (iVar8 == 0) break;
            iVar8 = iVar8 + -1;
            bVar21 = *pbVar13 == *pbVar12;
            pbVar13 = pbVar13 + 1;
            pbVar12 = pbVar12 + 1;
          } while (bVar21);
          if (bVar21) {
            atoi((char *)local_3c[1]);
            bVar21 = false;
            goto LAB_0050befe;
          }
          iVar8 = 0xb;
          bVar21 = false;
          pbVar13 = local_3c[0];
          pbVar12 = (byte *)"spacewidth";
          do {
            if (iVar8 == 0) break;
            iVar8 = iVar8 + -1;
            bVar21 = *pbVar13 == *pbVar12;
            pbVar13 = pbVar13 + 1;
            pbVar12 = pbVar12 + 1;
          } while (bVar21);
          if (bVar21) {
            iVar8 = atoi((char *)local_3c[1]);
            _Memory[2] = iVar8;
            bVar21 = false;
            goto LAB_0050befe;
          }
          iVar8 = 10;
          bVar21 = false;
          pbVar13 = local_3c[0];
          pbVar12 = (byte *)"charspace";
          do {
            if (iVar8 == 0) break;
            iVar8 = iVar8 + -1;
            bVar21 = *pbVar13 == *pbVar12;
            pbVar13 = pbVar13 + 1;
            pbVar12 = pbVar12 + 1;
          } while (bVar21);
          if (bVar21) {
            iVar8 = atoi((char *)local_3c[1]);
            _Memory[3] = iVar8;
            bVar21 = false;
            goto LAB_0050befe;
          }
          iVar8 = 7;
          bVar21 = false;
          pbVar13 = local_3c[0];
          pbVar12 = (byte *)"height";
          do {
            if (iVar8 == 0) break;
            iVar8 = iVar8 + -1;
            bVar21 = *pbVar13 == *pbVar12;
            pbVar13 = pbVar13 + 1;
            pbVar12 = pbVar12 + 1;
          } while (bVar21);
          if (bVar21) {
            iVar8 = atoi((char *)local_3c[1]);
            _Memory[4] = iVar8;
            bVar21 = false;
            goto LAB_0050befe;
          }
        }
      }
      else {
        iVar8 = 0xd;
        pcVar4 = local_7c;
        pcVar19 = "[characters]";
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          bVar21 = *pcVar4 == *pcVar19;
          pcVar4 = pcVar4 + 1;
          pcVar19 = pcVar19 + 1;
        } while (bVar21);
        if ((bVar21) && (local_888 == 3)) {
          bVar16 = *local_3c[0];
          uVar9 = (uint)bVar16;
          iVar8 = atoi((char *)local_3c[1]);
          iVar5 = atoi((char *)local_3c[2]);
          if ((DAT_021821b8 == 0) || (uVar9 < 0x80)) {
            iVar10 = -1;
            pbVar12 = pbVar13;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar16 = *pbVar12;
              pbVar12 = pbVar12 + 1;
            } while (bVar16 != 0);
            if (iVar10 != -3) {
              uVar9 = strtol((char *)pbVar13,(char **)0x0,0);
            }
          }
          else {
            uVar9 = (uint)CONCAT11(bVar16,pbVar13[1]);
          }
          if (iVar5 < iVar8) {
            FUN_0053cca8(0x1e,2,"error in font desc: end<start for char \'%c\'\n");
            bVar21 = false;
          }
          else {
            _Memory[uVar9 + 0x8025] = iVar8;
            *(short *)((int)_Memory + uVar9 * 2 + 0x60094) = ((short)iVar5 + 1) - (short)iVar8;
            *(short *)((int)_Memory + uVar9 * 2 + 0x94) = (short)local_894;
            local_8a4 = local_8a4 + 1;
            bVar21 = false;
          }
          goto LAB_0050befe;
        }
      }
    }
  }
  FUN_0053cca8(0x1e,1,"Syntax error in font desc: %s",&local_47c);
LAB_0050c0f9:
  fclose(pFVar3);
  goto LAB_0050c107;
}


