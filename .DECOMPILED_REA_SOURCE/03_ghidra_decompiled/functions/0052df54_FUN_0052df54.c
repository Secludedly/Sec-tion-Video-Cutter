/* FUN_0052df54 @ 0052df54  depth=2 */

void FUN_0052df54(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_28;
  int local_20;
  
  if ((param_1 == (int *)0x0) || (param_1[3] == 0)) {
    return;
  }
  iVar1 = *param_1;
  if (DAT_02182ce0 != param_1) {
    DAT_02182ce0 = param_1;
    DAT_01a95c80 = 0xffffffff;
    DAT_01a95c84 = 0xffffffff;
  }
  if (DAT_021821cc == 0) {
    if (((int)DAT_01a95c80 < (int)param_2) && ((int)param_2 < (int)DAT_01a95c84)) {
      return;
    }
  }
  else if ((*(uint *)(DAT_021821cc + 4) <= param_2) && (param_2 <= *(uint *)(DAT_021821cc + 8))) {
    return;
  }
  FUN_00515e40(2);
  if ((int)param_2 < 1) goto LAB_0052e112;
  local_20 = DAT_02182ce4;
  if (DAT_02182ce4 < 0) {
    local_28 = param_1[3];
    iVar7 = 0;
  }
  else {
    iVar4 = DAT_02182ce4 + 1;
    local_28 = param_1[3];
    if (iVar4 < local_28) {
      uVar8 = *(uint *)(iVar1 + 8 + DAT_02182ce4 * 0xa8);
      if ((uVar8 < param_2) && (uVar5 = *(uint *)(iVar1 + 4 + iVar4 * 0xa8), param_2 < uVar5)) {
        DAT_01a95c80 = uVar8;
        DAT_01a95c84 = uVar5;
        goto LAB_0052e112;
      }
      iVar7 = iVar1 + iVar4 * 0xa8;
      if ((*(uint *)(iVar7 + 4) <= param_2) &&
         (DAT_02182ce4 = iVar4, param_2 <= *(uint *)(iVar7 + 8))) goto LAB_0052e112;
      local_20 = iVar4;
    }
    else {
      iVar7 = 0;
    }
  }
  iVar4 = local_28 + -1;
  if (iVar4 < 0) {
    uVar8 = *(uint *)(iVar7 + 4);
  }
  else {
    iVar6 = 0;
    do {
      while( true ) {
        local_20 = (iVar6 + 1 + iVar4) / 2;
        iVar7 = iVar1 + local_20 * 0xa8;
        uVar8 = *(uint *)(iVar7 + 4);
        if (param_2 < uVar8) break;
        if (param_2 <= *(uint *)(iVar7 + 8)) {
          DAT_02182ce4 = local_20;
          goto LAB_0052e112;
        }
        iVar6 = local_20 + 1;
        if (iVar4 < iVar6) goto LAB_0052e040;
      }
      iVar4 = local_20 + -1;
    } while (iVar6 <= iVar4);
  }
LAB_0052e040:
  if (param_2 < uVar8) {
    if (local_20 < 1) {
      DAT_01a95c80 = param_2 - 1;
      DAT_01a95c84 = uVar8;
      DAT_02182ce4 = local_20;
      goto LAB_0052e112;
    }
    DAT_02182ce4 = local_20 + -1;
    uVar8 = *(uint *)(iVar1 + 8 + DAT_02182ce4 * 0xa8);
    if ((uVar8 < param_2) && (uVar5 = *(uint *)(iVar1 + 4 + local_20 * 0xa8), param_2 < uVar5)) {
      DAT_01a95c80 = uVar8;
      DAT_01a95c84 = uVar5;
      goto LAB_0052e112;
    }
    printf("HEH????  ");
    local_20 = DAT_02182ce4;
    uVar5 = *(uint *)(iVar7 + 8);
    uVar8 = *(uint *)(iVar7 + 4);
  }
  else {
    uVar5 = *(uint *)(iVar7 + 8);
    if (uVar5 < param_2) {
      if (local_28 <= local_20 + 1) {
        DAT_01a95c84 = 0x7fffffff;
        DAT_01a95c80 = uVar5;
        DAT_02182ce4 = local_20;
        goto LAB_0052e112;
      }
      uVar2 = *(uint *)(iVar1 + 8 + local_20 * 0xa8);
      if ((uVar2 < param_2) &&
         (uVar3 = *(uint *)(iVar1 + 4 + (local_20 + 1) * 0xa8), param_2 < uVar3)) {
        DAT_01a95c80 = uVar2;
        DAT_01a95c84 = uVar3;
        DAT_02182ce4 = local_20;
        goto LAB_0052e112;
      }
    }
    else {
      DAT_02182ce4 = local_20;
      printf("JAJJ!  ");
      local_20 = DAT_02182ce4;
      uVar5 = *(uint *)(iVar7 + 8);
      uVar8 = *(uint *)(iVar7 + 4);
    }
  }
  DAT_02182ce4 = local_20;
  FUN_0053cca8(0,1,"SUB ERROR:  %d  ?  %d --- %d  [%d]  \n",param_2,uVar8,uVar5,local_20);
LAB_0052e112:
  FUN_0053f9a4();
  return;
}


