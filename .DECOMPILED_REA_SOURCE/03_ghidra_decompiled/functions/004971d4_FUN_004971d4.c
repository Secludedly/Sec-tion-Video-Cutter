/* FUN_004971d4 @ 004971d4  depth=1 */

int FUN_004971d4(uint param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_1c;
  int local_18;
  
  if ((DAT_0214abc0 == 0) || (DAT_0214abc8 == 0)) {
    return 0;
  }
  if (((int)DAT_0214abc8 >> 0x1f < param_2) ||
     (((int)DAT_0214abc8 >> 0x1f <= param_2 && (DAT_0214abc8 <= param_1)))) {
    local_1c = 0;
    local_18 = 0;
  }
  else {
    local_1c = param_1;
    local_18 = param_2;
  }
  *param_4 = local_1c;
  uVar3 = local_1c;
  if (DAT_0214abd0 == 0) goto LAB_0049724f;
  if (DAT_0214abd0 < 1) {
    iVar2 = 0;
    iVar1 = 0;
LAB_0049723c:
    uVar3 = *(uint *)((int)DAT_0214abcc + iVar2);
    if ((0 < local_18) || ((-1 < local_18 && (uVar3 <= local_1c)))) goto LAB_0049724f;
    if (iVar1 < 1) {
      uVar3 = DAT_0214abcc[iVar1];
      goto LAB_0049724f;
    }
  }
  else {
    if ((local_18 < 0) || ((local_18 < 1 && (local_1c <= *DAT_0214abcc)))) {
      iVar2 = 0;
      iVar1 = 0;
      goto LAB_0049723c;
    }
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if ((DAT_0214abd0 <= iVar1) || (local_18 < 0)) break;
    } while ((0 < local_18) || (DAT_0214abcc[iVar1] < local_1c));
    if (DAT_0214abd0 != iVar1) {
      iVar2 = iVar1 * 4;
      goto LAB_0049723c;
    }
  }
  uVar3 = DAT_0214abcc[iVar1 + -1];
LAB_0049724f:
  *param_3 = uVar3;
  return (*param_4 + 1) - uVar3;
}


