/* FUN_019f58c4 @ 019f58c4  depth=2 */

undefined4 FUN_019f58c4(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20;
  
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff7f;
  if (DAT_01bd2448 == param_1) {
    DAT_01bd2448 = 0;
    pcVar1 = *(char **)(param_1 + 0x54);
  }
  else {
    pcVar1 = *(char **)(param_1 + 0x54);
  }
  if ((pcVar1 == param_2) && (*(int *)(param_1 + 0x5c) == param_3)) {
    return 0;
  }
  if (param_3 == 0) {
    if (*(int *)(param_1 + 0x5c) == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined **)(param_1 + 0x54) = &DAT_01ce11df;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    if (-1 < (char)*(byte *)(param_1 + 0x4d)) {
      if (((*(byte *)(param_1 + 0x4d) & 2) == 0) || (0 < *(int *)(param_1 + 0x78))) {
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
      FUN_019fc4a4(param_1,2);
      *(undefined1 *)(param_1 + 0x84) = 0;
    }
    goto LAB_019f59a0;
  }
  if ((*(int *)(param_1 + 0x70) == 0) && (*(int *)(param_1 + 0x74) == 0)) {
    if (pcVar1 == (char *)0x0) {
LAB_019f592f:
      local_20 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x5c);
      if (iVar2 < 1) {
        local_20 = 0;
      }
      else {
        if ((param_3 < 1) || (*param_2 != *pcVar1)) goto LAB_019f592f;
        local_20 = 0;
        do {
          local_20 = local_20 + 1;
          if ((iVar2 <= local_20) || (param_3 <= local_20)) break;
        } while (param_2[local_20] == pcVar1[local_20]);
      }
      if ((iVar2 == local_20) && (local_20 = iVar2, param_3 == iVar2)) {
        return 0;
      }
    }
    if (-1 < (char)*(byte *)(param_1 + 0x4d)) {
      if (((*(byte *)(param_1 + 0x4d) & 2) == 0) || (local_20 < *(int *)(param_1 + 0x78))) {
        *(int *)(param_1 + 0x78) = local_20;
      }
      goto LAB_019f5980;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    if (-1 < (char)*(byte *)(param_1 + 0x4d)) {
      if (((*(byte *)(param_1 + 0x4d) & 2) == 0) || (0 < *(int *)(param_1 + 0x78))) {
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
LAB_019f5980:
      FUN_019fc4a4(param_1,2);
      *(undefined1 *)(param_1 + 0x84) = 0;
    }
  }
  *(char **)(param_1 + 0x54) = param_2;
  *(int *)(param_1 + 0x5c) = param_3;
LAB_019f59a0:
  if ((*(byte *)(param_1 + 0x4c) & 8) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
  }
  else {
    uVar3 = 0;
  }
  FUN_019f77d4(param_1,uVar3,uVar3);
  return 1;
}


