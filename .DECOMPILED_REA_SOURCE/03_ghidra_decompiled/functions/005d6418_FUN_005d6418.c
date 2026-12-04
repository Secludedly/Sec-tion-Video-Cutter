/* FUN_005d6418 @ 005d6418  depth=1 */

void FUN_005d6418(int param_1,int param_2,uint param_3)

{
  uint uVar2;
  uint uVar1;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint local_1c;
  uint local_18;
  
  uVar1 = DAT_02809654;
  iVar4 = param_2 * 8;
  if ((&DAT_028097c0)[param_2 * 0x50] != param_1) {
    if ((&DAT_028097c0)[param_2 * 0x50] == -1) {
      return;
    }
    iVar5 = iVar4 + 1;
    if ((&DAT_028097c0)[(iVar4 + 1) * 10] != param_1) {
      if ((&DAT_028097c0)[(iVar4 + 1) * 10] == -1) {
        return;
      }
      iVar5 = iVar4 + 2;
      if ((&DAT_028097c0)[(iVar4 + 2) * 10] != param_1) {
        if ((&DAT_028097c0)[(iVar4 + 2) * 10] == -1) {
          return;
        }
        iVar5 = iVar4 + 3;
        if ((&DAT_028097c0)[(iVar4 + 3) * 10] != param_1) {
          if ((&DAT_028097c0)[(iVar4 + 3) * 10] == -1) {
            return;
          }
          iVar5 = iVar4 + 4;
          if ((&DAT_028097c0)[(iVar4 + 4) * 10] != param_1) {
            if ((&DAT_028097c0)[(iVar4 + 4) * 10] == -1) {
              return;
            }
            iVar5 = iVar4 + 5;
            if ((&DAT_028097c0)[(iVar4 + 5) * 10] != param_1) {
              if ((&DAT_028097c0)[(iVar4 + 5) * 10] == -1) {
                return;
              }
              iVar5 = iVar4 + 6;
              if ((&DAT_028097c0)[(iVar4 + 6) * 10] != param_1) {
                if ((&DAT_028097c0)[(iVar4 + 6) * 10] == -1) {
                  return;
                }
                iVar4 = iVar4 + 7;
                if ((&DAT_028097c0)[iVar4 * 10] != param_1) {
                  return;
                }
                goto LAB_005d64de;
              }
            }
          }
        }
      }
    }
    iVar4 = iVar5;
  }
LAB_005d64de:
  if (param_2 == 0) {
    iVar5 = *(int *)((int)&DAT_028097c5 + iVar4 * 0x28 + 3);
    iVar8 = DAT_021ba510 - iVar5;
    if (iVar8 < DAT_021ba510) {
      if (DAT_021ba510 == iVar5) {
        puVar7 = &DAT_02809650;
      }
      else {
        puVar7 = &DAT_02809650;
        iVar5 = 0;
        do {
          puVar7 = (undefined4 *)puVar7[2];
          if (puVar7 == (undefined4 *)0x0) goto LAB_005d65a0;
          iVar5 = iVar5 + 1;
        } while (iVar8 != iVar5);
      }
      local_1c = *puVar7;
      local_18 = puVar7[1];
    }
    else {
LAB_005d65a0:
      local_1c = 0xffffffff;
      local_18 = 0xffffffff;
    }
    uVar1 = *DAT_02809a40;
    uVar2 = *DAT_02809a40;
    uVar3 = DAT_02809a40[1];
    (&DAT_028097d8)[iVar4 * 10] = local_1c;
    (&DAT_028097dc)[iVar4 * 10] = local_18;
    *(uint *)((int)&DAT_028097cd + iVar4 * 0x28 + 3) = param_3 + uVar2;
    (&DAT_028097d4)[iVar4 * 10] = ((int)param_3 >> 0x1f) + uVar3 + (uint)CARRY4(param_3,uVar1);
    return;
  }
  iVar5 = *(int *)((int)&DAT_028097c5 + iVar4 * 0x28 + 3);
  iVar8 = iVar5 + -1;
  if (iVar8 < DAT_021ba510) {
    if (iVar5 == 1) {
      local_18 = DAT_02809654;
      local_1c = DAT_02809650;
    }
    else {
      puVar6 = &DAT_02809650;
      iVar5 = 0;
      do {
        puVar6 = (uint *)puVar6[2];
        if (puVar6 == (uint *)0x0) goto LAB_005d6528;
        iVar5 = iVar5 + 1;
      } while (iVar8 != iVar5);
      local_18 = puVar6[1];
      local_1c = *puVar6;
    }
  }
  else {
LAB_005d6528:
    local_1c = 0xffffffff;
    local_18 = 0xffffffff;
  }
  *(uint *)((int)&DAT_028097cd + iVar4 * 0x28 + 3) = DAT_02809650;
  (&DAT_028097d4)[iVar4 * 10] = uVar1;
  (&DAT_028097d8)[iVar4 * 10] = param_3 + local_1c;
  (&DAT_028097dc)[iVar4 * 10] = ((int)param_3 >> 0x1f) + local_18 + (uint)CARRY4(param_3,local_1c);
  return;
}


