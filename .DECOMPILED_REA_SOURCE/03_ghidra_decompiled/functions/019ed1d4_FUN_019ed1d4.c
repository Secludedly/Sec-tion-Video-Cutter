/* FUN_019ed1d4 @ 019ed1d4  depth=2 */

undefined4 FUN_019ed1d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x60) < 2) {
    return 0;
  }
  iVar3 = 0;
  while( true ) {
    iVar1 = FUN_01a046ec(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar3 * 4),DAT_01bd51a8);
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 1;
    if (*(int *)(param_1 + 0x60) <= iVar3) {
      return 0;
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x54) + iVar3 * 4);
  if (param_2 == 0xff52) {
    while( true ) {
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 4) != 0) {
          return 0;
        }
        iVar3 = *(int *)(param_1 + 0x60);
      }
      iVar3 = iVar3 + -1;
      iVar2 = *(int *)(*(int *)(param_1 + 0x54) + iVar3 * 4);
      if (iVar2 == iVar1) break;
      if (((*(int *)(iVar2 + 0x10) < *(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0x18)) &&
          (*(int *)(iVar1 + 0x10) < *(int *)(iVar2 + 0x10) + *(int *)(iVar2 + 0x18))) &&
         (iVar2 = FUN_019fbce0(iVar2), iVar2 != 0)) {
        return 1;
      }
    }
    return 0;
  }
  if (param_2 == 0xff54) {
    while( true ) {
      iVar3 = iVar3 + 1;
      if (iVar3 < *(int *)(param_1 + 0x60)) {
        iVar2 = iVar3 * 4;
      }
      else {
        if (*(int *)(param_1 + 4) != 0) {
          return 0;
        }
        iVar2 = 0;
        iVar3 = 0;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x54) + iVar2);
      if (iVar2 == iVar1) break;
      if (((*(int *)(iVar2 + 0x10) < *(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0x18)) &&
          (*(int *)(iVar1 + 0x10) < *(int *)(iVar2 + 0x10) + *(int *)(iVar2 + 0x18))) &&
         (iVar2 = FUN_019fbce0(iVar2), iVar2 != 0)) {
        return 1;
      }
    }
    return 0;
  }
  if (0xff52 < param_2) {
    while( true ) {
      if (param_2 < 0xff51) {
        return 0;
      }
      if (0xff54 < param_2) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      if (iVar3 < *(int *)(param_1 + 0x60)) {
        iVar2 = iVar3 * 4;
      }
      else {
        if (*(int *)(param_1 + 4) != 0) {
          return 0;
        }
        iVar2 = 0;
        iVar3 = 0;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x54) + iVar2);
      if (iVar2 == iVar1) break;
      iVar2 = FUN_019fbce0(iVar2);
      if (iVar2 != 0) {
        return 1;
      }
    }
    return 0;
  }
  if (param_2 < 0xff51) {
    return 0;
  }
  do {
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 4) != 0) {
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0x60);
    }
    iVar3 = iVar3 + -1;
    iVar2 = *(int *)(*(int *)(param_1 + 0x54) + iVar3 * 4);
    if (iVar2 == iVar1) {
      return 0;
    }
    iVar2 = FUN_019fbce0(iVar2);
    if (iVar2 != 0) {
      return 1;
    }
  } while (0xff50 < param_2);
  return 0;
}


