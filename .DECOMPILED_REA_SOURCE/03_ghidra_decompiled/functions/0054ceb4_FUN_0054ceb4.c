/* FUN_0054ceb4 @ 0054ceb4  depth=1 */

/* WARNING: Removing unreachable block (ram,0x0054d1ee) */
/* WARNING: Removing unreachable block (ram,0x0054d1fc) */
/* WARNING: Removing unreachable block (ram,0x0054d214) */
/* WARNING: Removing unreachable block (ram,0x0054d216) */

undefined4 FUN_0054ceb4(char *param_1,undefined4 *param_2)

{
  char cVar1;
  float *pfVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;
  float fVar6;
  char *pcVar7;
  uint uVar8;
  size_t _MaxCount;
  int iVar9;
  uint uVar10;
  size_t _MaxCount_00;
  bool bVar11;
  float10 fVar12;
  char local_41;
  uint local_40;
  undefined4 *local_38;
  char *local_34;
  char *local_20 [4];
  
  if (param_1 != (char *)0x0) {
    local_41 = *param_1;
    local_40 = 0;
    bVar3 = false;
    local_34 = param_1;
LAB_0054cee4:
    if (local_41 != '\0') {
      do {
        if (bVar3) goto LAB_0054d24a;
        for (local_38 = param_2; pcVar7 = (char *)*local_38, pcVar7 != (char *)0x0;
            local_38 = local_38 + 4) {
          uVar8 = 0xffffffff;
          pcVar4 = pcVar7;
          do {
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          _MaxCount = ~uVar8 - 1;
          pcVar4 = strchr(local_34,0x3a);
          pcVar5 = strchr(local_34,0x3d);
          if (pcVar4 == (char *)0x0) {
            if (pcVar5 != (char *)0x0) goto LAB_0054cf88;
            uVar10 = 0xffffffff;
            pcVar4 = local_34;
            do {
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            _MaxCount_00 = ~uVar10 - 1;
          }
          else {
            if ((pcVar5 != (char *)0x0) && (pcVar5 < pcVar4)) {
LAB_0054cf88:
              pcVar4 = pcVar5;
            }
            _MaxCount_00 = (int)pcVar4 - (int)local_34;
          }
          if (_MaxCount_00 == _MaxCount) {
            iVar9 = strncmp(local_34,pcVar7,_MaxCount_00);
            if (iVar9 == 0) {
              pfVar2 = (float *)local_38[2];
              if (pfVar2 == (float *)0x0) {
                    /* WARNING: Subroutine does not return */
                assert("opts[idx].valp && \"Need a pointer to store the arg!\"",
                       "mplayer/subopt-helper.c",0x75);
              }
              iVar9 = local_38[1];
              if (iVar9 != 0) {
                local_40 = local_40 + _MaxCount_00;
                if (param_1[local_40] == '=') {
                  local_40 = local_40 + 1;
                  if (iVar9 == 2) {
                    pcVar7 = (char *)FUN_0054cdd8();
                  }
                  else if (iVar9 < 3) {
                    if (iVar9 != 1) {
LAB_0054d0c0:
                    /* WARNING: Subroutine does not return */
                      assert("0 && \"Arg type of suboption doesn\'t exist!\"",
                             "mplayer/subopt-helper.c",0xb6);
                    }
                    local_34 = param_1 + local_40;
                    if (local_34 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                      assert("str && \"parse_int(): str == NULL\"","mplayer/subopt-helper.c",0x100);
                    }
                    fVar6 = (float)strtol(local_34,local_20,0);
                    *pfVar2 = fVar6;
                    pcVar7 = local_20[0];
                    if (local_34 == local_20[0]) goto LAB_0054d18d;
                  }
                  else if (iVar9 == 3) {
                    pcVar7 = (char *)FUN_0054cdd8();
                    if ((void *)*pfVar2 != (void *)0x0) {
                      free((void *)*pfVar2);
                    }
                    *pfVar2 = 0.0;
                  }
                  else {
                    if (iVar9 != 4) goto LAB_0054d0c0;
                    local_34 = param_1 + local_40;
                    if (local_34 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                      assert("str && \"parse_float(): str == NULL\"","mplayer/subopt-helper.c",0x10e
                            );
                    }
                    fVar12 = (float10)FUN_0198b130(local_34,local_20);
                    *pfVar2 = (float)fVar12;
                    pcVar7 = local_20[0];
                    if (local_34 == local_20[0]) goto LAB_0054d18d;
                  }
                  local_34 = param_1 + local_40;
                  if ((pcVar7 != (char *)0x0) &&
                     (((code *)local_38[3] == (code *)0x0 ||
                      (iVar9 = (*(code *)local_38[3])(local_38[2]), iVar9 != 0)))) {
                    local_40 = (int)pcVar7 - (int)param_1;
                    goto LAB_0054cfc8;
                  }
                }
                else {
                  local_34 = param_1 + local_40;
                }
LAB_0054d18d:
                local_41 = param_1[local_40];
                bVar3 = true;
                goto LAB_0054cfe7;
              }
              *pfVar2 = 1.4013e-45;
              local_40 = local_40 + _MaxCount_00;
LAB_0054cfc8:
              local_41 = param_1[local_40];
              break;
            }
          }
          else if ((_MaxCount_00 == ~uVar8 + 1) && (local_38[1] == 0)) {
            iVar9 = 2;
            bVar11 = true;
            pcVar4 = local_34;
            pcVar5 = "no";
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              bVar11 = *pcVar4 == *pcVar5;
              pcVar4 = pcVar4 + 1;
              pcVar5 = pcVar5 + 1;
            } while (bVar11);
            if ((bVar11) && (iVar9 = strncmp(param_1 + local_40 + 2,pcVar7,_MaxCount), iVar9 == 0))
            {
              *(undefined4 *)local_38[2] = 0;
              local_40 = local_40 + 2 + _MaxCount;
              goto LAB_0054cfc8;
            }
          }
        }
        if (local_41 == ':') {
          local_40 = local_40 + 1;
          local_41 = param_1[local_40];
          local_34 = param_1 + local_40;
          goto LAB_0054cee4;
        }
        local_34 = param_1 + local_40;
LAB_0054cfe7:
        if (local_41 == '\0') goto LAB_0054cee4;
        bVar3 = true;
        if (local_41 == '\0') break;
      } while( true );
    }
    if (bVar3) {
LAB_0054d24a:
      FUN_0053cca8(3,0,"Could not parse arguments at the position indicated below:\n%s\n",param_1);
      if (local_40 != 0) {
        uVar8 = 0;
        do {
          FUN_0053cca8(3,0,&DAT_01c92aa7,param_1);
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_40);
      }
      FUN_0053cca8(3,0,&DAT_01c92aa9,param_1);
      return 0xffffffff;
    }
  }
  return 0;
}


