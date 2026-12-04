/* FUN_005d2924 @ 005d2924  depth=1 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005d2924(longlong *param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  dVar1 = _DAT_02809358;
  if (DAT_021ba3f0 == 0) {
    return 1;
  }
  if (0 < DAT_02809548) {
    if (*(int *)(*DAT_021ba43c + 0x38) == 0) {
      if (_DAT_02809530 + 2.0 <= _DAT_02809358) goto LAB_005d29be;
      bVar6 = 0xffe00000 < DAT_02809520;
      uVar2 = DAT_02809520 + 0x1fffff;
    }
    else {
      iVar3 = DAT_021ba43c[0x19];
      if ((((iVar3 != 3) && (iVar3 != 7)) && (iVar3 != 0x31)) && (iVar3 != 0x30)) {
        iVar3 = DAT_0280953c + (uint)(0xfffff830 < DAT_02809538);
        if (DAT_02809364 < iVar3) {
          return 1;
        }
        if ((DAT_02809364 <= iVar3) && (DAT_02809360 <= DAT_02809538 + 1999)) {
          return 1;
        }
        goto LAB_005d29be;
      }
      bVar6 = 0xffffffce < DAT_02809520;
      uVar2 = DAT_02809520 + 0x31;
    }
    if (DAT_0280934c < (int)(DAT_02809524 + (uint)bVar6)) {
      return 1;
    }
    if ((DAT_0280934c <= (int)(DAT_02809524 + (uint)bVar6)) && (DAT_02809348 <= uVar2)) {
      return 1;
    }
  }
LAB_005d29be:
  if (DAT_02809370 != -1) {
    puVar4 = &DAT_02809348;
    puVar5 = &DAT_028091e0;
    for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  *param_1 = (longlong)ROUND(dVar1 * 1000.0);
  return 0;
}


