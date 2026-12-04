/* FUN_004d2110 @ 004d2110  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d2110(char *param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  undefined **ppuVar19;
  undefined4 *puVar20;
  char *pcVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  bool bVar24;
  time_t tVar25;
  undefined4 uVar26;
  undefined *puVar27;
  char local_d4 [80];
  undefined4 local_84 [16];
  tm local_44;
  int local_20 [4];
  
  DAT_021821c8 = 1;
  if (DAT_02183c14 == 0) {
    DAT_021821c8 = 1;
    return;
  }
  if (DAT_0214ada0 == 0) {
    DAT_0214adcc = malloc(0x2d);
    DAT_0214ae8c = malloc(0x2d);
    DAT_0214add0 = malloc(0x2d);
    DAT_0214ae90 = malloc(0x2d);
    DAT_0214add4 = malloc(0x2d);
    DAT_0214ae94 = malloc(0x2d);
    DAT_0214add8 = malloc(0x2d);
    DAT_0214ae98 = malloc(0x2d);
    DAT_0214addc = malloc(0x2d);
    DAT_0214ae9c = malloc(0x2d);
    DAT_0214ade0 = malloc(0x2d);
    DAT_0214aea0 = malloc(0x2d);
    DAT_0214ade4 = malloc(0x2d);
    DAT_0214aea4 = malloc(0x2d);
    DAT_0214ade8 = malloc(0x2d);
    DAT_0214aea8 = malloc(0x2d);
    DAT_0214adec = malloc(0x2d);
    DAT_0214aeac = malloc(0x2d);
    DAT_0214adf0 = malloc(0x2d);
    DAT_0214aeb0 = malloc(0x2d);
    DAT_0214adf4 = malloc(0x2d);
    DAT_0214aeb4 = malloc(0x2d);
    DAT_0214adf8 = malloc(0x2d);
    DAT_0214aeb8 = malloc(0x2d);
    puVar22 = DAT_0214adcc;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214adcc[0x2c] = 0;
    puVar22 = DAT_0214ae8c;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214ae8c[0x2c] = 0;
    puVar22 = DAT_0214add0;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214add0[0x2c] = 0;
    puVar22 = DAT_0214ae90;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214ae90[0x2c] = 0;
    puVar22 = DAT_0214add4;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214add4[0x2c] = 0;
    puVar22 = DAT_0214ae94;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214ae94[0x2c] = 0;
    puVar22 = DAT_0214add8;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214add8[0x2c] = 0;
    puVar22 = DAT_0214ae98;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214ae98[0x2c] = 0;
    puVar22 = DAT_0214addc;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214addc[0x2c] = 0;
    puVar22 = DAT_0214ae9c;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214ae9c[0x2c] = 0;
    puVar22 = DAT_0214ade0;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214ade0[0x2c] = 0;
    puVar22 = DAT_0214aea0;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214aea0[0x2c] = 0;
    puVar22 = DAT_0214ade4;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214ade4[0x2c] = 0;
    puVar22 = DAT_0214aea4;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214aea4[0x2c] = 0;
    puVar22 = DAT_0214ade8;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214ade8[0x2c] = 0;
    puVar22 = DAT_0214aea8;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214aea8[0x2c] = 0;
    puVar22 = DAT_0214adec;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214adec[0x2c] = 0;
    puVar22 = DAT_0214aeac;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214aeac[0x2c] = 0;
    puVar22 = DAT_0214adf0;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214adf0[0x2c] = 0;
    puVar22 = DAT_0214aeb0;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214aeb0[0x2c] = 0;
    puVar22 = DAT_0214adf4;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214adf4[0x2c] = 0;
    puVar22 = DAT_0214aeb4;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214aeb4[0x2c] = 0;
    puVar22 = DAT_0214adf8;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214adf8[0x2c] = 0;
    puVar22 = DAT_0214aeb8;
    for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar22 = 0x20;
      puVar22 = puVar22 + 1;
    }
    DAT_0214aeb8[0x2c] = 0;
    _DAT_0214adc0 = 0xc;
    _DAT_0214ae80 = 0xc;
    _DAT_0214af28 = &DAT_0214adc0;
    _DAT_0214af2c = &DAT_0214ae80;
    DAT_0214af30 = 0;
    DAT_0214ada0 = 1;
  }
  iVar12 = DAT_01a94638;
  cVar2 = *param_1;
  if (cVar2 == '\x01') {
    cVar2 = param_1[2];
    uVar7 = (uint)cVar2;
    uVar10 = (uint)param_1[1];
    iVar11 = uVar7 * 0x100 + uVar10;
    if ((uVar10 & 0x60) != 0) {
      if (DAT_01a94638 != -3) {
        FUN_004d1db0();
        FUN_004d1db0();
        if (0 < DAT_01a94638) {
          DAT_0214af30 = 1;
        }
        goto switchD_004d2f22_caseD_22;
      }
      goto LAB_004d214e;
    }
    if ((((param_1[1] & 0x10U) == 0) || (cVar2 < ' ')) || (iVar11 == DAT_0214af34))
    goto switchD_004d2f22_caseD_22;
    iVar4 = (int)(uVar10 & 8) >> 3;
    if (iVar4 == 0) {
      if ((DAT_01a94638 == -3) || (DAT_0214b040 == -1)) goto LAB_004d2bfc;
    }
    else {
      if (DAT_01a94638 != -3) {
        DAT_01a94638 = -3;
        goto LAB_004d214e;
      }
LAB_004d2bfc:
      if (PTR_DAT_01a9463c != &DAT_0214af40) {
        PTR_DAT_01a9463c = &DAT_0214af40;
        puVar22 = &DAT_0214af40;
        for (iVar14 = 0xff; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar22 = 0;
          puVar22 = puVar22 + 1;
        }
      }
      if (iVar4 != 0) {
        cVar2 = *param_1;
        goto LAB_004d2146;
      }
    }
    if ((uVar7 & 0x40) == 0) {
      uVar10 = uVar10 & 7;
      if (uVar10 < 6) {
        if (uVar10 < 4) {
          if (uVar10 == 1) {
            if ((uVar7 & 0x70) == 0x20) {
              if ((uVar7 & 0xe) == 0) {
                DAT_0214b048 = 0;
                *PTR_DAT_01a9463c = 0x20;
                PTR_DAT_01a9463c = PTR_DAT_01a9463c + 1;
              }
              else if ((uVar7 & 0xe) == 0xe) {
                FUN_004d1db0();
                DAT_0214b048 = 1;
              }
            }
            else if ((uVar7 & 0x70) == 0x30) {
              if ((uVar7 & 0xf) == 9) {
                DAT_0214b04c = DAT_0214b04c + 1;
                *PTR_DAT_01a9463c = 0x20;
                PTR_DAT_01a9463c = PTR_DAT_01a9463c + 1;
              }
              else {
                FUN_004d1db0();
              }
            }
          }
        }
        else {
          switch(cVar2) {
          case ' ':
            if (iVar12 != 0) {
              FUN_004d20b0(1);
            }
            DAT_01a94638 = 0;
            break;
          case '!':
            DAT_0214b04c = DAT_0214b04c + -1;
            break;
          case '%':
          case '&':
          case '\'':
            if (iVar12 == 0) {
              FUN_004d20b0(1);
            }
            DAT_01a94638 = uVar7 - 0x23;
            if (DAT_0214b040 < DAT_01a94638) {
              DAT_0214b040 = DAT_01a94638;
            }
            break;
          case ')':
            DAT_01a94638 = 1;
            break;
          case '*':
            FUN_004d1e88();
          case '+':
            DAT_01a94638 = -2;
            break;
          case ',':
            _DAT_0214b050 = 0;
            if ((iVar12 < 1) && (PTR_DAT_01a9463c != &DAT_0214af40)) {
LAB_004d3327:
              FUN_004d20b0(1);
            }
            else {
              FUN_004d20b0(1);
              FUN_004d1e88();
            }
            break;
          case '-':
            FUN_004d1e88();
            iVar4 = DAT_0214b044;
            iVar12 = DAT_01a94638;
            DAT_0214b04c = 1;
            if (DAT_01a94638 < 2) {
              DAT_0214b040 = DAT_0214b040 + 1;
            }
            else {
              iVar14 = DAT_01a94638 + -1;
              iVar5 = (DAT_0214b040 - DAT_01a94638) + 2;
              iVar15 = iVar14 + DAT_0214b044 + iVar5;
              if (((0xc < iVar15) || (iVar15 < 0)) || (0xc < iVar14)) goto LAB_004d3327;
              puVar20 = &DAT_0214adcc + (DAT_0214b040 - DAT_01a94638) + 2 + DAT_0214b044;
              iVar15 = 0;
              do {
                strcpy((char *)puVar20[-1],(char *)*puVar20);
                iVar15 = iVar15 + 1;
                puVar20 = puVar20 + 1;
              } while (iVar15 < iVar14);
              iVar12 = iVar12 + -2 + iVar4 + iVar5;
              puVar23 = (undefined4 *)(&DAT_0214adcc)[iVar12];
              uVar10 = 0x2c;
              bVar24 = ((uint)puVar23 & 1) != 0;
              puVar20 = puVar23;
              if (bVar24) {
                puVar20 = (undefined4 *)((int)puVar23 + 1);
                *(undefined1 *)puVar23 = 0x20;
                uVar10 = 0x2b;
              }
              puVar23 = puVar20;
              if (((uint)puVar20 & 2) != 0) {
                puVar23 = (undefined4 *)((int)puVar20 + 2);
                *(undefined2 *)puVar20 = 0x2020;
                uVar10 = uVar10 - 2;
              }
              for (uVar7 = uVar10 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar23 = 0x20202020;
                puVar23 = puVar23 + 1;
              }
              puVar20 = puVar23;
              if ((uVar10 & 2) != 0) {
                puVar20 = (undefined4 *)((int)puVar23 + 2);
                *(undefined2 *)puVar23 = 0x2020;
              }
              if (bVar24) {
                *(undefined1 *)puVar20 = 0x20;
              }
              *(undefined1 *)((int)(&DAT_0214adcc)[iVar12] + 0x2c) = 0;
            }
            break;
          case '/':
            FUN_004d1e88();
          case '.':
            FUN_004d20b0(1);
            DAT_0214b04c = 1;
            DAT_0214b040 = -1;
            PTR_DAT_01a9463c = &DAT_0214af40;
            puVar22 = &DAT_0214af40;
            for (iVar12 = 0xff; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar22 = 0;
              puVar22 = puVar22 + 1;
            }
          }
        }
      }
      else if (uVar10 == 7) {
        DAT_0214b04c = (uVar7 - 0x20) + DAT_0214b04c;
      }
    }
    else {
      DAT_0214b040 = *(int *)(&DAT_01c03c40 + ((byte)(cVar2 >> 5) & 1 | (uVar10 & 7) << 1) * 4);
      if (DAT_0214b040 - 1U < 4) {
        DAT_0214b044 = 6;
      }
      if (DAT_0214b040 - 5U < 6) {
        DAT_0214b044 = 2;
      }
      if (DAT_0214b040 - 0xcU < 4) {
        DAT_0214b044 = -5;
      }
      puVar22 = &DAT_0214af40;
      if (PTR_DAT_01a9463c != &DAT_0214af40) {
        *PTR_DAT_01a9463c = 10;
        puVar22 = PTR_DAT_01a9463c + 1;
        PTR_DAT_01a9463c = puVar22;
        if (DAT_0214b048 != 0) {
          DAT_0214b048 = 0;
        }
      }
      DAT_0214b04c = 1;
      if (((uVar7 & 0x10) == 0) || (uVar10 = (uVar7 & 0xf) * 2, (uVar7 & 0xf) == 0))
      goto switchD_004d2f22_caseD_22;
      uVar7 = -(int)puVar22 & 3U;
      if (uVar10 < (-(int)puVar22 & 3U)) {
        uVar7 = uVar10;
      }
      puVar13 = puVar22;
      if (uVar7 == 0) {
        uVar8 = 0;
LAB_004d2b87:
        uVar17 = uVar10 - uVar7 >> 2;
        uVar18 = uVar17 * 4;
        if (uVar17 != 0) {
          uVar6 = 0;
          do {
            *(undefined4 *)(puVar22 + uVar6 * 4 + uVar7) = 0x20202020;
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar17);
          uVar8 = uVar8 + uVar18;
          puVar13 = puVar13 + uVar18;
          if (uVar10 - uVar7 == uVar18) goto LAB_004d2be6;
        }
        iVar12 = 0;
        do {
          puVar13[iVar12] = 0x20;
          iVar12 = iVar12 + 1;
        } while ((int)(iVar12 + uVar8) < (int)uVar10);
      }
      else {
        uVar8 = 0;
        do {
          *puVar13 = 0x20;
          puVar13 = puVar13 + 1;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar7);
        if (uVar7 != uVar10) goto LAB_004d2b87;
      }
LAB_004d2be6:
      DAT_0214b04c = uVar10 + 1;
      PTR_DAT_01a9463c = puVar22 + uVar10;
    }
switchD_004d2f22_caseD_22:
    cVar2 = *param_1;
    DAT_0214af34 = iVar11;
  }
LAB_004d2146:
  iVar4 = DAT_0214b05c;
  iVar11 = DAT_0214b058;
  iVar12 = DAT_0214b054;
  if (cVar2 == '\x02') {
    bVar3 = param_1[2];
    bVar1 = param_1[1];
    if ((char)bVar1 < '\x0f') {
      DAT_0214b054 = 0;
      DAT_0214b058 = (int)((char)bVar1 >> 1);
      DAT_0214b05c = (int)(char)bVar3;
      _DAT_0214b060 = CONCAT31(DAT_0214b060_1,bVar1 + bVar3);
    }
    else {
      uVar10 = (uint)bVar3 + (uint)bVar1 + _DAT_0214b060;
      _DAT_0214b060 = CONCAT31(DAT_0214b060_1,(char)uVar10);
      if (bVar1 == 0xf) {
        if ((DAT_0214b054 != 0) && ((uVar10 & 0x7f) == 0)) {
          iVar14 = DAT_0214b05c * 0x22 + DAT_0214b058 * 0x352;
          pcVar16 = &DAT_0214cb20 + iVar14;
          iVar5 = strncmp(pcVar16,&DAT_0214b080 + iVar14,DAT_0214b054 - 1);
          if (iVar5 != 0) {
            (&DAT_0214cb20)[iVar14 + iVar12] = 0;
            pcVar9 = &DAT_0214b080 + iVar14;
            pcVar21 = pcVar16;
            for (; iVar12 != 0; iVar12 = iVar12 + -1) {
              *pcVar21 = *pcVar9;
              pcVar9 = pcVar9 + 1;
              pcVar21 = pcVar21 + 1;
            }
            if (iVar11 == 3) {
              if ((iVar4 != 1) || ((DAT_0214ba9b & 0x20) != 0)) goto LAB_004d29cd;
            }
            else if ((iVar11 != 0) || ((iVar4 != 2 || ((DAT_0214b0c8 & 0x3f) < 2)))) {
LAB_004d29cd:
              FUN_0053cca8(7,8,"%% %s ",(&PTR_s_CURRENT_01c03cc0)[iVar11]);
              local_d4[0] = '\0';
              iVar12 = DAT_0214b05c + 0x100 + DAT_0214b058 * 0x200;
              if (iVar12 == 0x301) {
LAB_004d2fd2:
                ppuVar19 = &PTR_DAT_01c03dc0;
                puVar20 = local_84;
                for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
                  *puVar20 = *ppuVar19;
                  ppuVar19 = ppuVar19 + 1;
                  puVar20 = puVar20 + 1;
                }
                uVar10 = (int)(char)(&DAT_0214cb20)[iVar14] & 0x3f;
                uVar7 = (int)(char)(&DAT_0214cb21)[iVar14] & 0x1f;
                uVar8 = (int)(char)(&DAT_0214cb22)[iVar14] & 0x1f;
                uVar26 = local_84[(int)(char)(&DAT_0214cb23)[iVar14] & 0xf];
                FUN_004d1f1c("AIR DATE: %s %2d %d:%02d:00",uVar26,uVar8,uVar7,uVar10);
                if (((&DAT_0214cb23)[iVar14] & 0x10) != 0) {
                  FUN_004d1f1c(" TAPE",uVar26,uVar8,uVar7,uVar10);
                }
              }
              else if (iVar12 < 0x302) {
                if (iVar12 == 0x105) {
LAB_004d2e54:
                  puVar27 = (&PTR_s__NOT_APPLICABLE__01c03d40)
                            [((int)(char)(&DAT_0214cb20)[iVar14] & 8U) +
                             ((int)(char)(&DAT_0214cb21)[iVar14] & 7U)];
                  sprintf(local_d4,"%sRATING: %s",local_d4,puVar27);
                  if (((&DAT_0214cb20)[iVar14] & 0x20) != 0) {
                    sprintf(local_d4,"%s DIALOGUE",local_d4,puVar27);
                  }
                  bVar3 = (&DAT_0214cb21)[iVar14];
                  if ((bVar3 & 8) != 0) {
                    sprintf(local_d4,"%s LANGUAGE",local_d4,puVar27);
                    bVar3 = (&DAT_0214cb21)[iVar14];
                  }
                  if ((bVar3 & 0x10) != 0) {
                    sprintf(local_d4,"%s SEXUAL",local_d4,puVar27);
                    bVar3 = (&DAT_0214cb21)[iVar14];
                  }
                  if ((bVar3 & 0x20) != 0) {
                    sprintf(local_d4,"%s VIOLENCE",local_d4,puVar27);
                  }
                  goto LAB_004d2e31;
                }
                if (iVar12 < 0x106) {
                  if (iVar12 != 0x102) {
                    if (iVar12 < 0x103) {
                      if (iVar12 == 0x101) goto LAB_004d2fd2;
                    }
                    else {
                      if (iVar12 == 0x103) goto LAB_004d2fbd;
                      if (iVar12 == 0x104) goto LAB_004d2f51;
                    }
                    goto LAB_004d2a63;
                  }
LAB_004d2cd0:
                  FUN_004d1f1c("DURATION: %d:%02d:%02d of %d:%02d:%02d",
                               (&DAT_0214cb23)[iVar14] & 0x3f,(&DAT_0214cb22)[iVar14] & 0x3f,
                               (&DAT_0214cb24)[iVar14] & 0x3f,(&DAT_0214cb21)[iVar14] & 0x3f,
                               (&DAT_0214cb20)[iVar14] & 0x3f,0);
                }
                else if (iVar12 == 0x109) {
LAB_004d2f99:
                  FUN_004d1f1c("ASPECT: %02x %02x",(int)(char)(&DAT_0214cb20)[iVar14],
                               (int)(char)(&DAT_0214cb21)[iVar14]);
                }
                else {
                  if (iVar12 < 0x10a) {
                    if (iVar12 == 0x106) goto LAB_004d2d93;
                  }
                  else if (iVar12 - 0x110U < 8) {
                    FUN_004d1f1c("DESCRIP: %s",pcVar16);
                    goto LAB_004d28c1;
                  }
LAB_004d2a63:
                  FUN_0053cca8(7,8,"UNKNOWN CLASS %d TYPE %d",DAT_0214b058 * 2 + 1,DAT_0214b05c);
                }
              }
              else if (iVar12 == 0x306) {
LAB_004d2d93:
                FUN_004d1f1c("AUDIO: %02x %02x",(int)(char)(&DAT_0214cb20)[iVar14],
                             (int)(char)(&DAT_0214cb21)[iVar14]);
              }
              else if (iVar12 < 0x307) {
                if (iVar12 == 0x303) {
LAB_004d2fbd:
                  FUN_004d1f1c("TITLE: %s",pcVar16);
                }
                else {
                  if (iVar12 < 0x303) goto LAB_004d2cd0;
                  if (iVar12 != 0x304) {
                    if (iVar12 != 0x305) goto LAB_004d2a63;
                    goto LAB_004d2e54;
                  }
LAB_004d2f51:
                  sprintf(local_d4,"%sGENRE:",local_d4);
                  for (iVar12 = 0; iVar12 < DAT_0214b054; iVar12 = iVar12 + 1) {
                    sprintf(local_d4,"%s %02x",local_d4,(int)pcVar16[iVar12]);
                  }
LAB_004d2e31:
                  FUN_004d1f1c(local_d4);
                }
              }
              else if (iVar12 == 0x502) {
                FUN_004d1f1c("CALLSIGN: %s",pcVar16);
              }
              else {
                if (0x502 < iVar12) {
                  if (iVar12 == 0x701) {
                    local_44.tm_min = (int)(char)(&DAT_0214cb20)[iVar14] & 0x3f;
                    local_44.tm_hour = (int)(char)(&DAT_0214cb21)[iVar14] & 0x1f;
                    local_44.tm_mday = (int)(char)(&DAT_0214cb22)[iVar14] & 0x1f;
                    local_44.tm_mon = ((int)(char)(&DAT_0214cb23)[iVar14] & 0x1fU) - 1;
                    local_44.tm_year = ((int)(char)(&DAT_0214cb25)[iVar14] & 0x3fU) + 0x5a;
                    local_44.tm_sec = 0;
                    local_44.tm_wday = 0;
                    local_44.tm_yday = 0;
                    local_44.tm_isdst = 0;
                    tVar25 = mktime(&local_44);
                    local_20[0] = (int)tVar25 +
                                  (((int)((int)(char)DAT_0214d59e & 0x20U) >> 5) -
                                  ((int)(char)DAT_0214d59e & 0x1fU)) * 0xe10;
                    pcVar9 = ctime((time_t *)local_20);
                    uVar10 = 0xffffffff;
                    pcVar16 = pcVar9;
                    do {
                      if (uVar10 == 0) break;
                      uVar10 = uVar10 - 1;
                      cVar2 = *pcVar16;
                      pcVar16 = pcVar16 + 1;
                    } while (cVar2 != '\0');
                    pcVar9[~uVar10 - 2] = '\0';
                    sprintf(local_d4,"%sCUR.TIME: %s ",local_d4,pcVar9);
                    if (DAT_0214d59e == 0) {
                      sprintf(local_d4,"%sUTC",local_d4,pcVar9);
                      goto LAB_004d2e31;
                    }
                    uVar10 = DAT_0214d59e & 0x1f;
                    sprintf(local_d4,"%sUTC-%d",local_d4,uVar10);
                    bVar3 = DAT_0214d59e;
                  }
                  else {
                    if (iVar12 != 0x704) goto LAB_004d2a63;
                    uVar10 = (int)(char)(&DAT_0214cb20)[iVar14] & 0x1f;
                    sprintf(local_d4,"%sTIMEZONE: UTC-%d",local_d4,uVar10);
                    bVar3 = (&DAT_0214cb20)[iVar14];
                  }
                  if ((bVar3 & 0x20) != 0) {
                    sprintf(local_d4,"%s DST",local_d4,uVar10);
                  }
                  goto LAB_004d2e31;
                }
                if (iVar12 == 0x309) goto LAB_004d2f99;
                if (iVar12 != 0x501) goto LAB_004d2a63;
                FUN_004d1f1c("NETWORK: %s",pcVar16);
              }
              goto LAB_004d28c1;
            }
            goto LAB_004d214e;
          }
        }
LAB_004d28c1:
        DAT_0214b058 = 0;
        DAT_0214b05c = 0;
      }
      else if (DAT_0214b054 < 0x22) {
        iVar12 = DAT_0214b058 * 0x352 + DAT_0214b05c * 0x22;
        (&DAT_0214b080)[DAT_0214b054 + iVar12] = bVar1;
        (&DAT_0214b080)[DAT_0214b054 + iVar12 + 1] = bVar3;
        DAT_0214b054 = DAT_0214b054 + 2;
      }
    }
  }
LAB_004d214e:
  if (DAT_01a94644 == -1) {
    if (DAT_0214e5c0 == (char *)0x0) {
      if (DAT_0214e5c4 == (char *)0x0) {
        if (DAT_0214e5c8 == (char *)0x0) {
          if (DAT_0214e5cc == (char *)0x0) {
            if (DAT_0214e5d0 == (char *)0x0) {
              if (DAT_0214e5d4 == (char *)0x0) {
                if (DAT_0214e5d8 == (char *)0x0) {
                  if (DAT_0214e5dc == (char *)0x0) {
                    if (DAT_0214e5e0 == (char *)0x0) {
                      if (DAT_0214e5e4 == (char *)0x0) {
                        if (DAT_0214e5e8 == (char *)0x0) {
                          if (DAT_0214e5ec == (char *)0x0) {
                            if (DAT_0214e5f0 == (char *)0x0) {
                              if (DAT_0214e5f4 == (char *)0x0) {
                                if (DAT_0214e5f8 == (char *)0x0) {
                                  if (DAT_0214e5fc == (char *)0x0) {
                                    DAT_01a94640 = 0;
                                    goto LAB_004d216b;
                                  }
                                  iVar12 = 0xf;
                                  pcVar16 = DAT_0214e5fc;
                                }
                                else {
                                  iVar12 = 0xe;
                                  pcVar16 = DAT_0214e5f8;
                                }
                              }
                              else {
                                iVar12 = 0xd;
                                pcVar16 = DAT_0214e5f4;
                              }
                            }
                            else {
                              iVar12 = 0xc;
                              pcVar16 = DAT_0214e5f0;
                            }
                          }
                          else {
                            iVar12 = 0xb;
                            pcVar16 = DAT_0214e5ec;
                          }
                        }
                        else {
                          iVar12 = 10;
                          pcVar16 = DAT_0214e5e8;
                        }
                      }
                      else {
                        iVar12 = 9;
                        pcVar16 = DAT_0214e5e4;
                      }
                    }
                    else {
                      iVar12 = 8;
                      pcVar16 = DAT_0214e5e0;
                    }
                  }
                  else {
                    iVar12 = 7;
                    pcVar16 = DAT_0214e5dc;
                  }
                }
                else {
                  iVar12 = 6;
                  pcVar16 = DAT_0214e5d8;
                }
              }
              else {
                iVar12 = 5;
                pcVar16 = DAT_0214e5d4;
              }
            }
            else {
              iVar12 = 4;
              pcVar16 = DAT_0214e5d0;
            }
          }
          else {
            iVar12 = 3;
            pcVar16 = DAT_0214e5cc;
          }
        }
        else {
          iVar12 = 2;
          pcVar16 = DAT_0214e5c8;
        }
      }
      else {
        iVar12 = 1;
        pcVar16 = DAT_0214e5c4;
      }
    }
    else {
      iVar12 = 0;
      pcVar16 = DAT_0214e5c0;
    }
    uVar10 = 0xffffffff;
    pcVar9 = pcVar16;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    iVar11 = ~uVar10 - 1;
    pcVar9 = pcVar16;
    pcVar21 = DAT_0214adcc + (0x2c - iVar11);
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pcVar21 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar21 = pcVar21 + 1;
    }
    free(pcVar16);
    (&DAT_0214e5c0)[iVar12] = (char *)0x0;
    DAT_01a94644 = 0;
    DAT_0214af30 = 1;
  }
  else {
    DAT_01a94644 = DAT_01a94644 + 1;
    if (0x77 < DAT_01a94644) {
      puVar22 = DAT_0214adcc;
      for (iVar12 = 0x2c; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar22 = 0x20;
        puVar22 = puVar22 + 1;
      }
      DAT_0214adcc[0x2c] = 0;
      DAT_01a94644 = -1;
      DAT_0214af30 = 1;
      goto LAB_004d25bc;
    }
LAB_004d216b:
    if (DAT_0214af30 == 0) {
      return;
    }
  }
LAB_004d25bc:
  DAT_021821cc = &DAT_0214adc0;
  FUN_00515e40(2);
  DAT_0214af30 = 0;
  return;
}


