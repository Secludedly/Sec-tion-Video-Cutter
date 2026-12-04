/* FUN_019fbe48 @ 019fbe48  depth=1 */

void FUN_019fbe48(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_24;
  int local_20 [4];
  
  iVar1 = FUN_01a0469c(param_1);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x4e) == '\0') {
    if (*(int *)(param_1 + 0x10) < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x10) + -1;
    }
    if (*(int *)(param_1 + 0x14) < 1) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x14) + -1;
    }
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar4 = *(int *)(param_1 + 0x18);
    uVar2 = FUN_01a0469c(param_1);
    FUN_019fc524(uVar2,0x80,iVar1,iVar5,iVar4 + 2,iVar3 + 2);
  }
  if (((*(uint *)(param_1 + 0x38) == 0) || ((*(uint *)(param_1 + 0x38) & 0x10) != 0)) ||
     (iVar1 = FUN_01a0469c(param_1), *(int *)(iVar1 + 0x68) == 0)) {
LAB_019fbec9:
    if (*(byte *)(param_1 + 0x4c) < 0xf0) {
      FUN_019fc524(param_1,0x80,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                   *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
      return;
    }
    iVar1 = *(int *)(param_1 + 0x68);
    if (iVar1 != 0) {
      if (*(HGDIOBJ *)(iVar1 + 0xc) != (HGDIOBJ)0x0) {
        DeleteObject(*(HGDIOBJ *)(iVar1 + 0xc));
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) | 0x80;
      DAT_01bd51b4 = 1;
    }
    return;
  }
  local_20[0] = 0;
  local_24 = 0;
  FUN_01a0326c(param_1 + 0x20,local_20,&local_24);
  iVar1 = local_20[0] + 5;
  iVar5 = local_24 + 5;
  local_24 = iVar5;
  local_20[0] = iVar1;
  switch(*(uint *)(param_1 + 0x38) & 0xf) {
  default:
    param_1 = FUN_01a0469c(param_1);
    goto LAB_019fbec9;
  case 1:
    iVar3 = *(int *)(param_1 + 0x14) - iVar5;
    goto LAB_019fc0e0;
  case 2:
    iVar3 = *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x14);
LAB_019fc0e0:
    iVar4 = (*(int *)(param_1 + 0x18) - iVar1) / 2 + *(int *)(param_1 + 0x10);
    goto LAB_019fc020;
  case 4:
    iVar4 = (*(int *)(param_1 + 0x1c) - iVar5) / 2 + *(int *)(param_1 + 0x14);
    iVar3 = *(int *)(param_1 + 0x10) - iVar1;
    break;
  case 5:
    iVar4 = *(int *)(param_1 + 0x14) - iVar5;
    iVar3 = *(int *)(param_1 + 0x10);
    break;
  case 6:
    iVar4 = *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x14);
    iVar3 = *(int *)(param_1 + 0x10);
    break;
  case 7:
    iVar3 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(param_1 + 0x10) - iVar1;
    goto LAB_019fc020;
  case 8:
    iVar4 = (*(int *)(param_1 + 0x1c) - iVar5) / 2 + *(int *)(param_1 + 0x14);
    iVar3 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x10);
    break;
  case 9:
    iVar3 = *(int *)(param_1 + 0x14) - iVar5;
    iVar4 = (*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x10)) - iVar1;
    goto LAB_019fc020;
  case 10:
    iVar3 = *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x14);
    iVar4 = (*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x10)) - iVar1;
    goto LAB_019fc020;
  case 0xb:
    iVar3 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x10);
LAB_019fc020:
    uVar2 = FUN_01a0469c(param_1);
    FUN_019fc524(uVar2,2,iVar4,iVar3,iVar1,iVar5);
    return;
  case 0xd:
    iVar4 = (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x14)) - iVar5;
    iVar3 = *(int *)(param_1 + 0x10) - iVar1;
    break;
  case 0xe:
    iVar4 = (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x14)) - iVar5;
    iVar3 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x10);
  }
  uVar2 = FUN_01a0469c(param_1);
  FUN_019fc524(uVar2,2,iVar3,iVar4,iVar1,iVar5);
  return;
}


