/* FUN_00544904 @ 00544904  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00544904(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  bool bVar15;
  int *local_50;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_2f [15];
  char *local_20 [4];
  
  *(undefined4 *)(param_1 + 8) = 1;
  DAT_02183d60 = 0;
  piVar4 = (int *)FUN_00545814();
  iVar11 = _DAT_02183d64;
  _DAT_02183d64 = _DAT_02183d64 + 1;
  if (param_2 < 2) {
    _DAT_02183d64 = iVar11;
  }
  else {
    bVar3 = false;
    bVar2 = false;
    local_44 = 1;
    piVar12 = (int *)0x0;
    local_50 = piVar4;
LAB_00544998:
    do {
      while( true ) {
        puVar13 = (undefined4 *)(param_3 + local_44 * 4);
        pcVar5 = (char *)*puVar13;
        cVar1 = *pcVar5;
        if (cVar1 == '-') break;
        if (cVar1 == '{') {
          if (pcVar5[1] != '\0') goto LAB_005449b1;
          piVar6 = (int *)FUN_00545814();
          DAT_02183d60 = 1;
          if ((*(byte *)(local_50 + 8) & 1) != 0) {
            piVar6[8] = piVar6[8] | 1;
          }
          if (piVar12 == (int *)0x0) {
            FUN_00545ac8(local_50,piVar6);
            local_50 = piVar6;
          }
          else {
            FUN_005459b4(piVar12,piVar6);
            piVar12 = (int *)0x0;
            local_50 = piVar6;
          }
        }
        else {
          if ((cVar1 != '}') || (pcVar5[1] != '\0')) goto LAB_005449b1;
          if ((local_50 == (int *)0x0) || ((int *)*local_50 == (int *)0x0)) {
            FUN_0053cca8(0xb,1,"too much }-\n");
            goto LAB_00544d38;
          }
          piVar12 = local_50;
          local_50 = (int *)*local_50;
        }
LAB_00544989:
        local_44 = local_44 + 1;
        if (param_2 <= local_44) goto LAB_00544b0e;
      }
      if ((pcVar5[1] == '-') && (pcVar5[2] == '\0')) {
        local_44 = local_44 + 1;
        if (param_2 <= local_44) {
          FUN_0053cca8(0xb,1,
                       "\'--\' indicates no more options, but no filename was given on the command line.\n"
                      );
          goto LAB_00544d38;
        }
        bVar2 = true;
        goto LAB_00544998;
      }
LAB_005449b1:
      if (((!bVar2) && (cVar1 == '-')) && (pcVar7 = pcVar5 + 1, pcVar5[1] != '\0')) {
        FUN_0053cca8(0xb,8,"this_opt = option: %s\n",pcVar7);
        iVar11 = _stricmp(pcVar7,"loop");
        if ((iVar11 == 0) && ((piVar12 == (int *)0x0 || (piVar12[1] != 0)))) {
          local_20[0] = (char *)0x0;
          iVar11 = local_44 + 1;
          if (iVar11 < param_2) {
            puVar13 = (undefined4 *)(param_3 + iVar11 * 4);
            iVar11 = strtol((char *)*puVar13,local_20,0);
            if ((local_20[0] != (char *)0x0) && (*local_20[0] == '\0')) {
              if (piVar12 == (int *)0x0) {
                piVar6 = local_50;
              }
              else {
                piVar6 = piVar12;
              }
              if (iVar11 < 1) {
                iVar11 = -1;
              }
              piVar6[5] = iVar11;
              iVar11 = 1;
              goto LAB_00544e90;
            }
          }
          else {
            puVar13 = (undefined4 *)(param_3 + iVar11 * 4);
          }
          FUN_0053cca8(0xb,1,"The loop option must be an integer: %s\n",*puVar13);
          goto LAB_00544d18;
        }
        iVar11 = _stricmp(pcVar7,"shuffle");
        if (iVar11 == 0) {
          if ((piVar12 == (int *)0x0) || (piVar12[1] == 0)) {
            local_50[8] = local_50[8] | 1;
            iVar11 = 0;
          }
          else {
            piVar12[8] = piVar12[8] | 1;
            iVar11 = 0;
          }
        }
        else {
          iVar11 = _stricmp(pcVar7,"noshuffle");
          if (iVar11 != 0) {
            iVar14 = local_44 + 1;
            if (iVar14 < param_2) {
              iVar11 = *(int *)(param_3 + iVar14 * 4);
            }
            else {
              iVar11 = 0;
            }
            iVar9 = _stricmp(pcVar7,"playlist");
            if (iVar9 == 0) {
              if ((iVar11 != 0) && (piVar6 = (int *)FUN_00548efc(iVar11), piVar6 != (int *)0x0)) {
                if (piVar12 == (int *)0x0) {
                  FUN_00545ac8(local_50,piVar6);
                }
                else {
                  FUN_005459b4(piVar12,piVar6);
                }
                if (((*(byte *)(local_50 + 8) & 1) != 0) && (piVar6[1] != 0)) {
                  piVar6[8] = piVar6[8] | 1;
                }
                DAT_02183d60 = 1;
                iVar11 = 1;
                piVar12 = piVar6;
                goto LAB_00544e90;
              }
            }
            else {
              iVar11 = FUN_0052f540(param_1,pcVar7);
              if (iVar11 == 0) {
                FUN_0053cca8(0xb,1,"Unknown option on the command line: -%s\n",pcVar7);
                goto LAB_00544d18;
              }
              if ((DAT_02183d60 == 0) || ((*(byte *)(iVar11 + 0xc) & 0x10) != 0)) {
                if (iVar14 < param_2) {
                  iVar11 = FUN_0052f478(param_1,pcVar7,*(undefined4 *)(param_3 + iVar14 * 4));
                }
                else {
                  iVar11 = FUN_0052f478(param_1,pcVar7,0);
                }
LAB_00545119:
                if (iVar11 < -5) {
                  iVar11 = -6 - iVar11;
                  bVar3 = true;
                  goto LAB_00544e90;
                }
              }
              else {
                uVar10 = 0;
                if (iVar14 < param_2) {
                  uVar10 = *(undefined4 *)(param_3 + iVar14 * 4);
                }
                iVar11 = FUN_0052f4c8(param_1,pcVar7,uVar10);
                if (iVar11 < 0) goto LAB_00545119;
                if (DAT_02183d60 != 2) {
                  piVar6 = local_50;
                  if (piVar12 != (int *)0x0) {
                    piVar6 = piVar12;
                  }
                  FUN_00545d58(piVar6,pcVar7,*(undefined4 *)(param_3 + iVar14 * 4));
                }
              }
              if (-1 < iVar11) goto LAB_00544e90;
            }
LAB_00544d18:
            FUN_0053cca8(0xb,0,"Error parsing option on the command line: -%s\n",pcVar7);
            goto LAB_00544d38;
          }
          if ((piVar12 == (int *)0x0) || (piVar12[1] == 0)) {
            local_50[8] = local_50[8] & 0xfffffffe;
            iVar11 = 0;
          }
          else {
            piVar12[8] = piVar12[8] & 0xfffffffe;
            iVar11 = 0;
          }
        }
LAB_00544e90:
        local_44 = local_44 + iVar11;
        goto LAB_00544989;
      }
      pcVar5 = strstr(pcVar5,"dvdnav://");
      bVar15 = pcVar5 != (char *)0x0;
      piVar6 = (int *)FUN_00545814();
      FUN_0053cca8(0xb,7,"Adding file %s\n",*puVar13);
      pcVar5 = (char *)*puVar13;
      pcVar7 = strstr(pcVar5,"dvd://");
      if (pcVar7 == (char *)0x0) {
        if (bVar15) {
          iVar11 = 9;
          goto LAB_00544a2e;
        }
        FUN_00545b60(piVar6,pcVar5);
      }
      else {
        iVar11 = (-(uint)!bVar15 & 0xfffffffd) + 9;
LAB_00544a2e:
        pcVar7 = strchr(pcVar5 + iVar11,0x2d);
        if (pcVar7 == (char *)0x0) {
          FUN_00545b60(piVar6,pcVar5);
        }
        else {
          local_40 = strtol(pcVar5 + iVar11,(char **)0x0,10);
          if (local_40 < 0) {
            local_48 = -local_40;
            local_40 = 1;
LAB_00544b78:
            if ((local_48 - 1U < 0xff) && (local_40 < local_48)) {
              if (bVar15) {
                piVar8 = piVar6;
                iVar11 = local_40;
                while( true ) {
                  piVar6 = piVar8;
                  FUN_0198add0(local_2f,0xf,"dvdnav://%d",iVar11);
                  FUN_00545b60(piVar6,local_2f);
                  if (piVar12 == (int *)0x0) {
                    FUN_00545ac8(local_50,piVar6);
                  }
                  else {
                    FUN_005459b4(piVar12,piVar6);
                  }
                  iVar11 = iVar11 + 1;
                  if (local_48 < iVar11) break;
                  if (iVar11 == local_40) {
                    piVar8 = piVar6;
                  }
                  else {
                    piVar8 = (int *)FUN_00545814();
                  }
                  piVar12 = piVar6;
                }
              }
              else {
                piVar8 = piVar6;
                iVar11 = local_40;
                while( true ) {
                  piVar6 = piVar8;
                  FUN_0198add0(local_2f,0xf,"dvd://%d",iVar11);
                  FUN_00545b60(piVar6,local_2f);
                  if (piVar12 == (int *)0x0) {
                    FUN_00545ac8(local_50,piVar6);
                  }
                  else {
                    FUN_005459b4(piVar12,piVar6);
                  }
                  iVar11 = iVar11 + 1;
                  if (local_48 < iVar11) break;
                  if (iVar11 == local_40) {
                    piVar8 = piVar6;
                  }
                  else {
                    piVar8 = (int *)FUN_00545814();
                  }
                  piVar12 = piVar6;
                }
              }
              piVar12 = piVar6;
              goto LAB_00544ac5;
            }
          }
          else {
            local_48 = strtol(pcVar7 + 1,(char **)0x0,10);
            if (local_40 - 1U < 0xff) goto LAB_00544b78;
          }
          FUN_0053cca8(0xb,1,"Invalid play entry %s\n",*puVar13);
        }
      }
LAB_00544ac5:
      iVar11 = _stricmp((char *)*puVar13,"-");
      if (iVar11 == 0) {
        FUN_0052f478(param_1,"noconsolecontrols",0);
        if (piVar12 == (int *)0x0) goto LAB_00544c73;
LAB_00544ae7:
        FUN_005459b4(piVar12,piVar6);
      }
      else {
        if (piVar12 != (int *)0x0) goto LAB_00544ae7;
LAB_00544c73:
        FUN_00545ac8(local_50,piVar6);
      }
      DAT_02183d60 = 1;
      local_44 = local_44 + 1;
      piVar12 = piVar6;
    } while (local_44 < param_2);
LAB_00544b0e:
    if (bVar3) {
LAB_00544d38:
      _DAT_02183d64 = _DAT_02183d64 + -1;
      FUN_00545868(piVar4,1);
      return 0;
    }
    _DAT_02183d64 = _DAT_02183d64 + -1;
    if (piVar4 != local_50) {
      FUN_0053cca8(0xb,1,"Missing }- ?\n");
    }
  }
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  FUN_00545868(piVar4,1);
  return 0;
}


