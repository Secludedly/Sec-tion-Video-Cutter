/* FUN_019f77d4 @ 019f77d4  depth=1 */

undefined4 FUN_019f77d4(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_24;
  int local_20;
  
  DAT_01bd5208 = 0;
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar3 = *(int *)(param_1 + 0x5c);
  local_20 = param_2;
  if (iVar3 < param_2) {
    local_20 = iVar3;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  local_24 = param_3;
  if (iVar3 < param_3) {
    local_24 = iVar3;
  }
  iVar6 = local_20;
  if (((local_20 < *(int *)(param_1 + 100)) && (0 < local_20)) && (0 < iVar3 - local_20)) {
    do {
      iVar3 = FUN_01a06c54((int)*(char *)(*(int *)(param_1 + 0x54) + iVar6));
      if (0 < iVar3) goto LAB_019f7868;
      iVar6 = iVar6 + -1;
    } while (((iVar6 < *(int *)(param_1 + 100)) && (0 < iVar6)) &&
            (0 < *(int *)(param_1 + 0x5c) - iVar6));
  }
LAB_019f7868:
  cVar1 = *(char *)(*(int *)(param_1 + 0x54) + iVar6);
  while( true ) {
    iVar3 = FUN_01a06c54((int)cVar1);
    if (((*(int *)(param_1 + 0x5c) <= iVar6) || (iVar6 <= *(int *)(param_1 + 100))) || (-1 < iVar3))
    break;
    iVar6 = iVar6 + 1;
    cVar1 = *(char *)(*(int *)(param_1 + 0x54) + iVar6);
  }
  iVar3 = local_24;
  if (((local_24 < *(int *)(param_1 + 0x68)) && (0 < local_24)) &&
     (0 < *(int *)(param_1 + 0x5c) - local_24)) {
    do {
      iVar4 = FUN_01a06c54((int)*(char *)(*(int *)(param_1 + 0x54) + iVar3));
      if (0 < iVar4) goto LAB_019f78e4;
      iVar3 = iVar3 + -1;
    } while (((iVar3 < *(int *)(param_1 + 0x68)) && (0 < iVar3)) &&
            (0 < *(int *)(param_1 + 0x5c) - iVar3));
  }
LAB_019f78e4:
  iVar4 = FUN_01a06c54((int)*(char *)(*(int *)(param_1 + 0x54) + iVar3));
  if ((iVar3 < *(int *)(param_1 + 0x5c)) && (*(int *)(param_1 + 0x68) < iVar3)) {
    while (iVar4 < 0) {
      iVar3 = iVar3 + 1;
      iVar4 = FUN_01a06c54((int)*(char *)(*(int *)(param_1 + 0x54) + iVar3));
      if ((*(int *)(param_1 + 0x5c) <= iVar3) || (iVar3 <= *(int *)(param_1 + 0x68))) break;
    }
  }
  if (local_20 == local_24) {
    iVar3 = iVar6;
  }
  iVar4 = *(int *)(param_1 + 100);
  if ((iVar4 == iVar6) && (*(int *)(param_1 + 0x68) == iVar3)) {
    return 0;
  }
  if (iVar6 == iVar3) {
    iVar5 = *(int *)(param_1 + 0x68);
    if (iVar4 == iVar5) {
      if ((param_1 == DAT_01bd51a8) && ((*(byte *)(param_1 + 0x4d) & 2) == 0)) {
        if (-1 < (char)*(byte *)(param_1 + 0x4d)) {
          *(int *)(param_1 + 0x78) = iVar4;
          FUN_019fc4a4(param_1,2);
        }
        *(undefined1 *)(param_1 + 0x84) = 1;
      }
      goto LAB_019f798c;
    }
    if ((char)*(byte *)(param_1 + 0x4d) < '\0') goto LAB_019f798c;
    if (iVar4 < iVar5) {
      iVar5 = iVar4;
    }
    if (((*(byte *)(param_1 + 0x4d) & 2) == 0) || (iVar5 < *(int *)(param_1 + 0x78))) {
      *(int *)(param_1 + 0x78) = iVar5;
    }
  }
  else {
    if ((iVar6 != iVar4) && (bVar2 = *(byte *)(param_1 + 0x4d), -1 < (char)bVar2)) {
      if (iVar4 < iVar6) {
        if ((bVar2 & 2) != 0) goto LAB_019f7a50;
LAB_019f7937:
        *(int *)(param_1 + 0x78) = iVar4;
      }
      else {
        iVar4 = iVar6;
        if ((bVar2 & 2) == 0) goto LAB_019f7937;
LAB_019f7a50:
        if (iVar4 < *(int *)(param_1 + 0x78)) goto LAB_019f7937;
      }
      FUN_019fc4a4(param_1,2);
      *(undefined1 *)(param_1 + 0x84) = 0;
    }
    iVar4 = *(int *)(param_1 + 0x68);
    if ((iVar4 == iVar3) || ((char)*(byte *)(param_1 + 0x4d) < '\0')) goto LAB_019f798c;
    if (iVar3 <= iVar4) {
      iVar4 = iVar3;
    }
    if (((*(byte *)(param_1 + 0x4d) & 2) == 0) || (iVar4 < *(int *)(param_1 + 0x78))) {
      *(int *)(param_1 + 0x78) = iVar4;
    }
  }
  FUN_019fc4a4(param_1,2);
  *(undefined1 *)(param_1 + 0x84) = 0;
LAB_019f798c:
  *(int *)(param_1 + 100) = iVar6;
  *(int *)(param_1 + 0x68) = iVar3;
  return 1;
}


