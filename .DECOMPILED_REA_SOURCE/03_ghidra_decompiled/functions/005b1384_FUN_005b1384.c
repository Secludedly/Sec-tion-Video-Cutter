/* FUN_005b1384 @ 005b1384  depth=0 */
/*   str: too early to call me */

undefined4 FUN_005b1384(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  double *pdVar7;
  bool bVar8;
  
  uVar1 = DAT_021ba35c;
  pdVar7 = DAT_021ba308;
  puVar3 = DAT_021ba300;
  if (DAT_01a9b9ac - 1U < 2) {
    if (DAT_01a9b9a8 == 1) {
      if (DAT_021ba308 == (double *)0x0) {
        return 1;
      }
      *(longlong *)param_1 = (longlong)ROUND((float)*DAT_021ba308 * 90000.0);
      uVar1 = DAT_021ba364;
      *param_2 = DAT_021ba360;
      param_2[1] = uVar1;
      puVar3 = DAT_021ba300;
      if (DAT_021ba300 != (uint *)0x0) {
        uVar1 = *DAT_021ba300;
        if (DAT_021ba300 == DAT_021ba304) {
          free(DAT_021ba300);
          DAT_021ba304 = (uint *)0x0;
          DAT_021ba300 = (uint *)0x0;
        }
        else {
          DAT_021ba300 = (uint *)DAT_021ba300[1];
          free(puVar3);
        }
        if (uVar1 == 0) {
          return 0;
        }
        pdVar7 = DAT_021ba308;
      }
      DAT_021ba308 = *(double **)((int)pdVar7 + 0x24);
joined_r0x005b1557:
      if (param_3 == 0) {
        return 0;
      }
      bVar8 = CARRY4(DAT_021ba360,DAT_021ba310);
      DAT_021ba360 = DAT_021ba360 + DAT_021ba310;
      DAT_021ba364 = DAT_021ba364 + DAT_021ba314 + (uint)bVar8;
      return 0;
    }
    if (DAT_01a9b9a8 == 0) {
      if (DAT_021ba300 == (uint *)0x0) {
        return 1;
      }
      uVar1 = *DAT_021ba300;
      if (DAT_021ba300 == DAT_021ba304) {
        free(DAT_021ba300);
        DAT_021ba304 = (uint *)0x0;
        DAT_021ba300 = (uint *)0x0;
      }
      else {
        DAT_021ba300 = (uint *)DAT_021ba300[1];
        free(puVar3);
      }
      iVar5 = DAT_021ba314;
      uVar4 = DAT_021ba310;
      if ((int)uVar1 < 0) {
        return 1;
      }
      uVar6 = (uint)((ulonglong)DAT_021ba310 * (ulonglong)uVar1);
      bVar8 = CARRY4(uVar6,DAT_021ba358);
      iVar2 = (int)((ulonglong)DAT_021ba310 * (ulonglong)uVar1 >> 0x20) +
              DAT_021ba310 * ((int)uVar1 >> 0x1f) + DAT_021ba314 * uVar1 + DAT_021ba35c;
      *param_1 = uVar6 + DAT_021ba358;
      param_1[1] = iVar2 + (uint)bVar8;
      uVar1 = DAT_021ba364;
      *param_2 = DAT_021ba360;
      param_2[1] = uVar1;
      bVar8 = CARRY4(DAT_021ba360,uVar4);
      DAT_021ba360 = DAT_021ba360 + uVar4;
      DAT_021ba364 = DAT_021ba364 + iVar5 + (uint)bVar8;
      return 0;
    }
  }
  else if (DAT_01a9b9ac == 0) {
    if (DAT_01a9b9a8 == 1) {
      if (DAT_021ba308 == (double *)0x0) {
        return 1;
      }
      *(longlong *)param_1 = (longlong)ROUND((float)*DAT_021ba308 * 90000.0);
      uVar1 = DAT_021ba364;
      *param_2 = DAT_021ba360;
      param_2[1] = uVar1;
      DAT_021ba308 = *(double **)((int)DAT_021ba308 + 0x24);
      goto joined_r0x005b1557;
    }
    if (DAT_01a9b9a8 == 0) {
      *param_1 = DAT_021ba358;
      param_1[1] = uVar1;
      uVar1 = DAT_021ba364;
      *param_2 = DAT_021ba360;
      param_2[1] = uVar1;
      bVar8 = CARRY4(DAT_021ba358,DAT_021ba310);
      DAT_021ba358 = DAT_021ba358 + DAT_021ba310;
      DAT_021ba35c = DAT_021ba35c + DAT_021ba314 + (uint)bVar8;
      bVar8 = CARRY4(DAT_021ba360,DAT_021ba310);
      DAT_021ba360 = DAT_021ba360 + DAT_021ba310;
      DAT_021ba364 = DAT_021ba364 + DAT_021ba314 + (uint)bVar8;
      return 0;
    }
  }
  puts("too early to call me");
  return 1;
}


