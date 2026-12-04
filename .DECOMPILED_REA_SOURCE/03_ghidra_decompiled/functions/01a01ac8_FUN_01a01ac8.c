/* FUN_01a01ac8 @ 01a01ac8  depth=2 */

int * FUN_01a01ac8(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  int *param_6,int param_7,undefined4 param_8,int param_9)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined ***pppuVar4;
  int **ppiVar5;
  int iVar6;
  uint uVar7;
  undefined ***pppuVar8;
  int *piVar9;
  undefined **ppuVar10;
  int iVar11;
  int *piVar12;
  undefined **ppuVar13;
  int local_16c;
  int local_168;
  int local_160;
  undefined **local_15c [41];
  int *local_b8;
  undefined **local_ac;
  int *local_a0;
  int *local_9c;
  int local_98;
  undefined **local_94;
  undefined ***local_90 [20];
  int local_40;
  int local_3c;
  int local_38;
  undefined ***local_34;
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  int local_20 [4];
  
  FUN_019ee3b4(0);
  FUN_019c787c(local_20,param_7);
  DAT_01bd3b38 = param_7;
  if ((param_7 == 0) || (iVar6 = FUN_01a0469c(param_7), iVar6 == 0)) {
    param_2 = (param_2 + DAT_01bd51d8) - DAT_01bd5184;
    param_3 = (param_3 + DAT_01bd51dc) - DAT_01bd5188;
  }
  else {
    iVar6 = FUN_01a0469c(param_7);
    if (iVar6 != 0) {
      do {
        param_2 = param_2 + *(int *)(iVar6 + 0x10);
        param_3 = param_3 + *(int *)(iVar6 + 0x14);
        iVar6 = FUN_01a0469c(iVar6);
      } while (iVar6 != 0);
    }
  }
  FUN_019b1c5c(local_15c,param_1,param_2,param_3,param_4,param_5,param_6,param_8,param_9,0,0);
  FUN_019d1e5c(local_15c);
  DAT_01bd39ac = &local_9c;
  local_90[0] = local_15c;
  local_40 = 1;
  local_3c = param_9;
  local_38 = 0;
  local_34 = (undefined ***)0x0;
  if ((param_6 == (int *)0x0) || ((int)local_ac < 0)) {
    local_9c = (int *)0x0;
    local_98 = 0;
    local_94 = (undefined **)0xffffffff;
    if (param_9 == 0) goto LAB_01a01f7b;
    iVar6 = FUN_019b0f60(local_15c,5);
    if (iVar6 == 0) {
      FUN_019d1e5c(0);
      piVar12 = (int *)0x0;
LAB_01a0226a:
      local_15c[0] = &PTR_FUN_0213c648;
      FUN_019bd5c8(local_15c);
      if (local_b8 != (int *)0x0) {
        (**(code **)(*local_b8 + 4))(local_b8);
      }
      FUN_019bd6bc(local_15c);
      FUN_019c78f4(local_20);
      return piVar12;
    }
    if (local_9c == (int *)0x0) goto LAB_01a01f7b;
    pppuVar8 = local_90[local_98];
    local_ac = pppuVar8[0x2c];
    uVar7 = local_9c[4];
    param_6 = local_9c;
    goto joined_r0x01a01c5f;
  }
  uVar7 = local_a0[4];
  if ((uVar7 & 0x10) == 0) {
    if (local_ac != (undefined **)0x0) {
      ppuVar10 = local_ac;
      goto LAB_01a01c00;
    }
  }
  else {
    ppuVar10 = (undefined **)((int)local_ac + 1);
LAB_01a01c00:
    do {
      iVar6 = 0;
LAB_01a01c0c:
      do {
        piVar12 = local_a0 + 10;
        if (*local_a0 == 0) {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
        }
        else if ((*(byte *)(local_a0 + 4) & 0x40) != 0) {
          iVar6 = iVar6 + 1;
          local_a0 = piVar12;
          goto LAB_01a01c0c;
        }
        local_a0 = piVar12;
      } while (iVar6 != 0);
      uVar7 = local_a0[4];
      if (((uVar7 & 0x10) == 0) || (*local_a0 == 0)) {
        ppuVar10 = (undefined **)((int)ppuVar10 + -1);
      }
    } while (ppuVar10 != (undefined **)0x0);
  }
  local_9c = local_a0;
  local_98 = 0;
  local_94 = local_ac;
  pppuVar8 = local_15c;
joined_r0x01a01c5f:
  if ((uVar7 & 0x11) == 0) {
    do {
      piVar12 = local_9c;
      if (local_94 != local_ac) {
        pppuVar8[0x2c] = local_94;
        FUN_019fc4a4(pppuVar8,1);
        uVar7 = piVar12[4];
      }
      if (piVar12 == param_6) {
        param_6 = (int *)0x0;
      }
      if ((uVar7 & 0x60) == 0) {
        do {
          do {
            if (local_40 <= local_98 + 1) {
              if ((local_98 == 0) && (local_3c != 0)) {
                FUN_019b166c(pppuVar8,local_94);
                ppuVar10 = pppuVar8[7];
                ppuVar13 = pppuVar8[5];
                pppuVar8 = (undefined ***)FUN_01980688(0xc0);
                FUN_019b2434((int)ppuVar10 + (int)ppuVar13,0,0,piVar12,1,0);
                local_34 = pppuVar8;
                (**(code **)(*pppuVar8[0x29] + 0x14))(pppuVar8[0x29]);
              }
              goto LAB_01a01f7b;
            }
            local_40 = local_40 + -1;
            pppuVar4 = local_90[local_40];
          } while (pppuVar4 == (undefined ***)0x0);
          (*(code *)(*pppuVar4)[1])(pppuVar4);
        } while( true );
      }
      if ((uVar7 & 0x40) == 0) {
        ppuVar10 = (undefined **)piVar12[3];
      }
      else {
        ppuVar10 = (undefined **)(piVar12 + 10);
      }
      if ((local_98 == 0) && (local_3c != 0)) {
        FUN_019b166c(pppuVar8,local_94);
        ppuVar13 = (undefined **)((int)pppuVar8[7] + (int)pppuVar8[5]);
LAB_01a021c1:
        if ((local_98 + 1 < local_40) && (local_90[local_98 + 1][0x2f] == ppuVar10)) {
          do {
            do {
              if (local_40 <= local_98 + 2) {
                pppuVar8 = local_90[local_40 + -1];
                ppuVar10 = pppuVar8[0x2c];
                goto joined_r0x01a02452;
              }
              local_40 = local_40 + -1;
              pppuVar8 = local_90[local_40];
            } while (pppuVar8 == (undefined ***)0x0);
            (*(code *)(*pppuVar8)[1])(pppuVar8);
          } while( true );
        }
        do {
          do {
            if (local_40 <= local_98 + 1) {
              ppuVar10 = (undefined **)0x0;
              if (piVar12 == (int *)0x0) {
                ppuVar10 = pppuVar8[4];
              }
              pppuVar8 = (undefined ***)FUN_01980688(0xc0);
              FUN_019b2434(ppuVar13,piVar12 != (int *)0x0,0,piVar12,param_9,ppuVar10);
              local_90[local_40] = pppuVar8;
              local_40 = local_40 + 1;
              goto LAB_01a01f7b;
            }
            local_40 = local_40 + -1;
            pppuVar4 = local_90[local_40];
          } while (pppuVar4 == (undefined ***)0x0);
          (*(code *)(*pppuVar4)[1])(pppuVar4);
        } while( true );
      }
      ppuVar1 = pppuVar8[4];
      ppuVar2 = pppuVar8[6];
      ppuVar13 = (undefined **)((int)pppuVar8[0x2a] * (int)local_94 + (int)pppuVar8[5]);
      if (param_6 == (int *)0x0) {
        piVar12 = (int *)0x0;
        goto LAB_01a021c1;
      }
      pppuVar8 = (undefined ***)FUN_01980688(0xc0);
      FUN_019b1c5c(pppuVar8,ppuVar10,param_2,param_3,param_4,param_5,param_6,0,0,0,ppuVar1);
      local_90[local_40] = pppuVar8;
      local_40 = local_40 + 1;
      if ((int)pppuVar8[0x2c] < 0) goto LAB_01a01f7b;
      ppuVar10 = pppuVar8[5];
      ppuVar3 = pppuVar8[4];
      FUN_019d08a0(&local_24,&local_28,local_2c,local_30,param_2,param_3);
      if (-1 < local_98) {
        local_168 = (int)ppuVar10 - (int)ppuVar13;
        local_16c = (int)ppuVar3 - ((int)ppuVar2 + (int)ppuVar1);
        local_160 = 0;
        do {
          pppuVar4 = local_90[local_160];
          iVar6 = local_16c + (int)pppuVar4[4];
          if (iVar6 < local_24) {
            local_16c = local_24 - (int)pppuVar4[4];
            iVar6 = local_24;
          }
          ppuVar10 = pppuVar4[5];
          iVar11 = local_168 + (int)ppuVar10;
          if (local_168 + (int)ppuVar10 < local_28) {
            local_168 = local_28 - (int)ppuVar10;
            iVar11 = local_28;
          }
          ppuVar13 = pppuVar4[0x29];
          if (ppuVar13 != (undefined **)0x0) {
            (**(code **)(*ppuVar13 + 0x10))
                      (ppuVar13,iVar6,ppuVar13[5] + (iVar11 - (int)ppuVar10),ppuVar13[6],ppuVar13[7]
                      );
          }
          (*(code *)(*pppuVar4)[4])(pppuVar4,iVar6,iVar11,pppuVar4[6],pppuVar4[7]);
          local_160 = local_160 + 1;
        } while (local_160 <= local_98);
      }
      ppiVar5 = DAT_01bd39ac;
      ppuVar10 = pppuVar8[0x2c];
      if ((int)ppuVar10 < 0) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)DAT_01bd39ac[local_40 + 2][0x2f];
        if ((*(byte *)(piVar12 + 4) & 0x10) == 0) {
          if (ppuVar10 == (undefined **)0x0) goto LAB_01a01f11;
          ppuVar13 = ppuVar10;
        }
        else {
          ppuVar13 = (undefined **)((int)ppuVar10 + 1);
        }
        do {
          iVar6 = 0;
LAB_01a01ee0:
          do {
            piVar9 = piVar12 + 10;
            if (*piVar12 == 0) {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
            }
            else if ((*(byte *)(piVar12 + 4) & 0x40) != 0) {
              iVar6 = iVar6 + 1;
              piVar12 = piVar9;
              goto LAB_01a01ee0;
            }
            piVar12 = piVar9;
          } while (iVar6 != 0);
          if (((*(byte *)(piVar12 + 4) & 0x10) == 0) || (*piVar12 == 0)) {
            ppuVar13 = (undefined **)((int)ppuVar13 + -1);
          }
        } while (ppuVar13 != (undefined **)0x0);
      }
LAB_01a01f11:
      *DAT_01bd39ac = piVar12;
      ppiVar5[1] = (int *)(local_40 + -1);
      ppiVar5[2] = (int *)ppuVar10;
      pppuVar8 = local_90[local_98];
      uVar7 = local_9c[4];
      if ((uVar7 & 0x11) != 0) goto LAB_01a020e8;
      local_ac = pppuVar8[0x2c];
    } while( true );
  }
  goto LAB_01a02036;
LAB_01a020e8:
  local_ac = pppuVar8[0x2c];
LAB_01a02036:
  if (local_ac != (undefined **)0xffffffff) {
    pppuVar8[0x2c] = (undefined **)0xffffffff;
    FUN_019fc4a4(pppuVar8,1);
  }
LAB_01a01f7b:
  do {
    iVar6 = local_40;
    iVar11 = param_9;
    if (param_9 < local_40) {
      do {
        pppuVar8 = local_90[iVar11];
        if (pppuVar8[0x1a] == (undefined **)0x0) {
          ppuVar10 = pppuVar8[0x29];
          if (ppuVar10 != (undefined **)0x0) {
            (**(code **)(*ppuVar10 + 0x14))(ppuVar10);
            pppuVar8 = local_90[iVar11];
          }
          (*(code *)(*pppuVar8)[5])(pppuVar8);
          iVar6 = local_40;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar6);
    }
    piVar12 = local_9c;
    FUN_019d1f98();
    if ((param_7 != 0) && (local_20[0] == 0)) {
      piVar12 = (int *)0x0;
LAB_01a0215e:
      pppuVar8 = local_34;
      if (local_34 == (undefined ***)0x0) goto LAB_01a02170;
      goto LAB_01a02165;
    }
    if (local_38 == 2) {
      if ((param_7 == 0) || (piVar12 = (int *)0x0, local_20[0] != 0)) {
        piVar12 = local_9c;
      }
      goto LAB_01a0215e;
    }
  } while (local_9c == piVar12);
  if (local_34 != (undefined ***)0x0) {
    (*(code *)(*local_34)[1])(local_34);
    local_34 = (undefined ***)0x0;
  }
  if (local_9c == (int *)0x0) {
    pppuVar8 = local_90[local_40 + -1];
    ppuVar10 = pppuVar8[0x2c];
joined_r0x01a02452:
    if (ppuVar10 != (undefined **)0xffffffff) {
      pppuVar8[0x2c] = (undefined **)0xffffffff;
      FUN_019fc4a4(pppuVar8,1);
    }
    goto LAB_01a01f7b;
  }
  FUN_019b0a74(local_90[local_98],local_94);
  pppuVar8 = local_90[local_98];
  local_ac = pppuVar8[0x2c];
  uVar7 = local_9c[4];
  param_6 = (int *)0x0;
  goto joined_r0x01a01c5f;
LAB_01a02165:
  (*(code *)(*pppuVar8)[1])(pppuVar8);
LAB_01a02170:
  do {
    if (local_40 < 2) {
      FUN_019bd5c8(local_15c);
      FUN_019d1e5c(0);
      goto LAB_01a0226a;
    }
    local_40 = local_40 + -1;
    pppuVar8 = local_90[local_40];
  } while (pppuVar8 == (undefined ***)0x0);
  goto LAB_01a02165;
}


