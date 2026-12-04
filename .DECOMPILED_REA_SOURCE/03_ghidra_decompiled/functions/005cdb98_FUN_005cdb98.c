/* FUN_005cdb98 @ 005cdb98  depth=1 */

void FUN_005cdb98(int param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6,
                 uint param_7,int param_8,uint *param_9)

{
  int iVar1;
  uint uVar2;
  
  if (param_7 == param_3 && param_8 == param_4) {
LAB_005cdbd4:
    *param_9 = param_5;
    param_9[1] = param_6;
    return;
  }
  if ((param_4 < param_8) || ((param_4 <= param_8 && (param_3 <= param_7)))) {
    if ((*(int *)(param_2 + 0x4c) < param_8) ||
       ((*(int *)(param_2 + 0x4c) <= param_8 && (*(uint *)(param_2 + 0x48) < param_7)))) {
LAB_005cdc44:
      *param_9 = 0xffffffff;
      param_9[1] = 0xffffffff;
      return;
    }
    goto LAB_005cdbd4;
  }
  if (param_1 == 0) {
    if (param_8 < (int)param_6) goto LAB_005cdc24;
    uVar2 = param_5;
    if ((int)param_6 < param_8) goto LAB_005cdc67;
  }
  else {
    iVar1 = *(int *)(DAT_021ba43c + 100);
    if ((((iVar1 == 3) || (iVar1 == 7)) || (iVar1 == 0x31)) || (iVar1 == 0x30)) {
      if ((param_8 < *(int *)(param_2 + 0x44)) ||
         ((param_8 <= *(int *)(param_2 + 0x44) && (param_7 < *(uint *)(param_2 + 0x40)))))
      goto LAB_005cdc44;
      goto LAB_005cdbd4;
    }
    if (param_8 < *(int *)(param_2 + 0x44)) goto LAB_005cdc24;
    if (*(int *)(param_2 + 0x44) < param_8) goto LAB_005cdc67;
    uVar2 = *(uint *)(param_2 + 0x40);
  }
  if (uVar2 <= param_7) {
LAB_005cdc67:
    *param_9 = param_5;
    param_9[1] = param_6;
    return;
  }
LAB_005cdc24:
  *param_9 = 0xffffffff;
  param_9[1] = 0xffffffff;
  return;
}


