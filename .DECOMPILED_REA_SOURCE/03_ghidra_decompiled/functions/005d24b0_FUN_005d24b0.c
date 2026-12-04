/* FUN_005d24b0 @ 005d24b0  depth=1 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005d24b0(longlong *param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  dVar1 = _DAT_02809358;
  if (DAT_021ba3f0 == 0) {
    return 1;
  }
  if (0 < DAT_02809208) {
    if (*(int *)(*DAT_021ba43c + 0x38) == 0) {
      if (_DAT_02809358 <= _DAT_028091f0 - 2.0) goto LAB_005d254a;
      uVar2 = DAT_028091e0 - 0x1fffff;
      iVar3 = DAT_028091e4 + -1 + (uint)(0x1ffffe < DAT_028091e0);
    }
    else {
      iVar3 = DAT_021ba43c[0x19];
      if ((((iVar3 != 3) && (iVar3 != 7)) && (iVar3 != 0x31)) && (iVar3 != 0x30)) {
        iVar3 = DAT_028091fc + -1 + (uint)(0x7ce < DAT_028091f8);
        if (iVar3 < DAT_02809364) {
          return 1;
        }
        if ((iVar3 <= DAT_02809364) && (DAT_028091f8 - 1999 <= DAT_02809360)) {
          return 1;
        }
        goto LAB_005d254a;
      }
      uVar2 = DAT_028091e0 - 0x31;
      iVar3 = DAT_028091e4 + -1 + (uint)(0x30 < DAT_028091e0);
    }
    if (iVar3 < DAT_0280934c) {
      return 1;
    }
    if ((iVar3 <= DAT_0280934c) && (uVar2 <= DAT_02809348)) {
      return 1;
    }
  }
LAB_005d254a:
  if (DAT_02809370 != -1) {
    puVar4 = &DAT_02809348;
    puVar5 = &DAT_02809520;
    for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  *param_1 = (longlong)ROUND(dVar1 * 1000.0);
  return 0;
}


