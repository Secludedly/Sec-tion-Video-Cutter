/* FUN_006095a4 @ 006095a4  depth=1 */

void FUN_006095a4(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *local_40;
  int *local_28;
  int local_24;
  int *local_20;
  
  uVar7 = param_1 & 0x10;
  if (param_5 <= param_4) {
    return;
  }
  uVar6 = param_1 & 0xffffffef;
  do {
    piVar1 = (int *)(param_3 + param_4 * 4);
    iVar9 = param_4;
    iVar10 = param_5;
    do {
      if (uVar6 == 2) {
        if (uVar7 == 0) {
          piVar8 = (int *)(param_3 + iVar9 * 4);
          uVar2 = *(uint *)(*piVar1 + 0xc0);
          iVar5 = *(int *)(*piVar1 + 0xc4);
          iVar4 = *(int *)(*piVar8 + 0xc4);
          if ((iVar4 < iVar5) || ((iVar4 <= iVar5 && (*(uint *)(*piVar8 + 0xc0) < uVar2)))) {
            iVar9 = iVar9 + 1;
            piVar8 = (int *)(param_3 + iVar9 * 4);
            while( true ) {
              iVar4 = *(int *)(*piVar8 + 0xc4);
              if ((iVar5 <= iVar4) && ((iVar5 < iVar4 || (uVar2 <= *(uint *)(*piVar8 + 0xc0)))))
              break;
              iVar9 = iVar9 + 1;
              piVar8 = piVar8 + 1;
            }
          }
          local_20 = (int *)(param_3 + iVar10 * 4);
          iVar4 = *(int *)(*local_20 + 0xc4);
          if ((iVar5 <= iVar4) && ((iVar5 < iVar4 || (uVar2 < *(uint *)(*local_20 + 0xc0))))) {
            iVar10 = iVar10 + -1;
            local_20 = (int *)(param_3 + iVar10 * 4);
            while( true ) {
              iVar4 = *(int *)(*local_20 + 0xc4);
              if ((iVar4 <= iVar5) &&
                 ((local_40 = piVar8, iVar4 < iVar5 || (*(uint *)(*local_20 + 0xc0) <= uVar2))))
              break;
              iVar10 = iVar10 + -1;
              local_20 = local_20 + -1;
            }
            goto LAB_00609864;
          }
        }
        else {
          piVar8 = (int *)(param_3 + iVar9 * 4);
          uVar2 = *(uint *)(*piVar1 + 0xc0);
          iVar4 = *(int *)(*piVar1 + 0xc4);
          iVar5 = *(int *)(*piVar8 + 0xc4);
          if ((iVar4 <= iVar5) && ((iVar4 < iVar5 || (uVar2 < *(uint *)(*piVar8 + 0xc0))))) {
            iVar9 = iVar9 + 1;
            piVar8 = (int *)(param_3 + iVar9 * 4);
            while( true ) {
              iVar5 = *(int *)(*piVar8 + 0xc4);
              if ((iVar5 <= iVar4) && ((iVar5 < iVar4 || (*(uint *)(*piVar8 + 0xc0) <= uVar2))))
              break;
              iVar9 = iVar9 + 1;
              piVar8 = piVar8 + 1;
            }
          }
          local_20 = (int *)(param_3 + iVar10 * 4);
          iVar5 = *(int *)(*local_20 + 0xc4);
          if ((iVar5 <= iVar4) && ((iVar5 < iVar4 || (*(uint *)(*local_20 + 0xc0) < uVar2)))) {
            iVar10 = iVar10 + -1;
            local_20 = (int *)(param_3 + iVar10 * 4);
            while( true ) {
              iVar5 = *(int *)(*local_20 + 0xc4);
              if ((iVar4 <= iVar5) &&
                 ((local_40 = piVar8, iVar4 < iVar5 || (uVar2 <= *(uint *)(*local_20 + 0xc0)))))
              break;
              iVar10 = iVar10 + -1;
              local_20 = local_20 + -1;
            }
LAB_00609864:
            piVar8 = local_40;
          }
        }
LAB_006096b8:
        if (iVar10 < iVar9) break;
      }
      else {
        if (2 < (int)uVar6) {
          if (uVar6 == 4) {
            if (uVar7 == 0) {
              pcVar3 = *(char **)(*piVar1 + 0xa8);
              piVar8 = (int *)(param_3 + iVar9 * 4);
              while( true ) {
                iVar5 = strcmp(*(char **)(*piVar8 + 0xa8),pcVar3);
                if (-1 < iVar5) break;
                iVar9 = iVar9 + 1;
                piVar8 = piVar8 + 1;
              }
              local_20 = (int *)(param_3 + iVar10 * 4);
              while( true ) {
                iVar5 = strcmp(*(char **)(*local_20 + 0xa8),pcVar3);
                if (iVar5 < 1) break;
                iVar10 = iVar10 + -1;
                local_20 = local_20 + -1;
              }
            }
            else {
              pcVar3 = *(char **)(*piVar1 + 0xa8);
              piVar8 = (int *)(param_3 + iVar9 * 4);
              while( true ) {
                iVar5 = strcmp(*(char **)(*piVar8 + 0xa8),pcVar3);
                if (iVar5 < 1) break;
                iVar9 = iVar9 + 1;
                piVar8 = piVar8 + 1;
              }
              local_20 = (int *)(param_3 + iVar10 * 4);
              while( true ) {
                iVar5 = strcmp(*(char **)(*local_20 + 0xa8),pcVar3);
                if (-1 < iVar5) break;
                iVar10 = iVar10 + -1;
                local_20 = local_20 + -1;
              }
            }
          }
          else {
            if (uVar6 != 8) goto LAB_006095ee;
            if (uVar7 == 0) {
              piVar8 = (int *)(param_3 + iVar9 * 4);
              uVar2 = *(uint *)(*piVar1 + 0xbc);
              if (*(uint *)(*piVar8 + 0xbc) < uVar2) {
                iVar9 = iVar9 + 1;
                for (piVar8 = (int *)(param_3 + iVar9 * 4); *(uint *)(*piVar8 + 0xbc) < uVar2;
                    piVar8 = piVar8 + 1) {
                  iVar9 = iVar9 + 1;
                }
              }
              local_20 = (int *)(param_3 + iVar10 * 4);
              if (uVar2 < *(uint *)(*local_20 + 0xbc)) {
                iVar10 = iVar10 + -1;
                for (local_20 = (int *)(param_3 + iVar10 * 4); uVar2 < *(uint *)(*local_20 + 0xbc);
                    local_20 = local_20 + -1) {
                  iVar10 = iVar10 + -1;
                }
              }
            }
            else {
              piVar8 = (int *)(param_3 + iVar9 * 4);
              uVar2 = *(uint *)(*piVar1 + 0xbc);
              if (uVar2 < *(uint *)(*piVar8 + 0xbc)) {
                iVar9 = iVar9 + 1;
                for (piVar8 = (int *)(param_3 + iVar9 * 4); uVar2 < *(uint *)(*piVar8 + 0xbc);
                    piVar8 = piVar8 + 1) {
                  iVar9 = iVar9 + 1;
                }
              }
              local_20 = (int *)(param_3 + iVar10 * 4);
              if (*(uint *)(*local_20 + 0xbc) < uVar2) {
                iVar10 = iVar10 + -1;
                for (local_20 = (int *)(param_3 + iVar10 * 4); *(uint *)(*local_20 + 0xbc) < uVar2;
                    local_20 = local_20 + -1) {
                  iVar10 = iVar10 + -1;
                }
              }
            }
          }
          goto LAB_006096b8;
        }
        if (uVar6 == 1) {
          if (uVar7 == 0) {
            if (DAT_021bd75c == (code *)0x0) {
              if (param_2 == 0) {
                piVar8 = (int *)(param_3 + iVar9 * 4);
                while( true ) {
                  iVar5 = FUN_00662e64(*piVar8 + 0x98,*piVar1 + 0x98);
                  if (-1 < iVar5) break;
                  iVar9 = iVar9 + 1;
                  piVar8 = piVar8 + 1;
                }
                local_20 = (int *)(param_3 + iVar10 * 4);
                while( true ) {
                  iVar5 = FUN_00662e64(*local_20 + 0x98,*piVar1 + 0x98);
                  if (iVar5 < 1) break;
                  iVar10 = iVar10 + -1;
                  local_20 = local_20 + -1;
                }
              }
              else {
                pcVar3 = *(char **)(*piVar1 + 0x98);
                piVar8 = (int *)(param_3 + iVar9 * 4);
                while( true ) {
                  iVar5 = strcmp(*(char **)(*piVar8 + 0x98),pcVar3);
                  if (-1 < iVar5) break;
                  iVar9 = iVar9 + 1;
                  piVar8 = piVar8 + 1;
                }
                local_20 = (int *)(param_3 + iVar10 * 4);
                while( true ) {
                  iVar5 = strcmp(*(char **)(*local_20 + 0x98),pcVar3);
                  if (iVar5 < 1) break;
                  iVar10 = iVar10 + -1;
                  local_20 = local_20 + -1;
                }
              }
            }
            else {
              piVar8 = (int *)(param_3 + iVar9 * 4);
              while( true ) {
                iVar5 = (*DAT_021bd75c)(*(undefined4 *)(*piVar8 + 0x98),
                                        *(undefined4 *)(*piVar1 + 0x98));
                if (-1 < iVar5) break;
                iVar9 = iVar9 + 1;
                piVar8 = piVar8 + 1;
              }
              local_20 = (int *)(param_3 + iVar10 * 4);
              while( true ) {
                iVar5 = (*DAT_021bd75c)(*(undefined4 *)(*local_20 + 0x98),
                                        *(undefined4 *)(*piVar1 + 0x98));
                if (iVar5 < 1) break;
                iVar10 = iVar10 + -1;
                local_20 = local_20 + -1;
              }
            }
          }
          else if (DAT_021bd75c == (code *)0x0) {
            if (param_2 == 0) {
              piVar8 = (int *)(param_3 + iVar9 * 4);
              while( true ) {
                iVar5 = FUN_00662e64(*piVar8 + 0x98,*piVar1 + 0x98);
                if (iVar5 < 1) break;
                iVar9 = iVar9 + 1;
                piVar8 = piVar8 + 1;
              }
              local_20 = (int *)(param_3 + iVar10 * 4);
              while( true ) {
                iVar5 = FUN_00662e64(*local_20 + 0x98,*piVar1 + 0x98);
                if (-1 < iVar5) break;
                iVar10 = iVar10 + -1;
                local_20 = local_20 + -1;
              }
            }
            else {
              pcVar3 = *(char **)(*piVar1 + 0x98);
              piVar8 = (int *)(param_3 + iVar9 * 4);
              while( true ) {
                iVar5 = strcmp(*(char **)(*piVar8 + 0x98),pcVar3);
                if (iVar5 < 1) break;
                iVar9 = iVar9 + 1;
                piVar8 = piVar8 + 1;
              }
              local_20 = (int *)(param_3 + iVar10 * 4);
              while( true ) {
                iVar5 = strcmp(*(char **)(*local_20 + 0x98),pcVar3);
                if (-1 < iVar5) break;
                iVar10 = iVar10 + -1;
                local_20 = local_20 + -1;
              }
            }
          }
          else {
            piVar8 = (int *)(param_3 + iVar9 * 4);
            while( true ) {
              iVar5 = (*DAT_021bd75c)(*(undefined4 *)(*piVar8 + 0x98),
                                      *(undefined4 *)(*piVar1 + 0x98));
              if (iVar5 < 1) break;
              iVar9 = iVar9 + 1;
              piVar8 = piVar8 + 1;
            }
            local_20 = (int *)(param_3 + iVar10 * 4);
            while( true ) {
              iVar5 = (*DAT_021bd75c)(*(undefined4 *)(*local_20 + 0x98),
                                      *(undefined4 *)(*piVar1 + 0x98));
              if (-1 < iVar5) break;
              iVar10 = iVar10 + -1;
              local_20 = local_20 + -1;
            }
          }
          goto LAB_006096b8;
        }
LAB_006095ee:
        local_20 = (int *)(param_3 + iVar10 * 4);
        piVar8 = (int *)(param_3 + iVar9 * 4);
      }
      iVar5 = *piVar8;
      *piVar8 = *local_20;
      *local_20 = iVar5;
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar9 <= iVar10);
    FUN_006095a4(param_1,param_2,param_3,param_4,iVar10);
    if (param_5 <= iVar9) {
      return;
    }
    param_4 = iVar9;
  } while( true );
}


