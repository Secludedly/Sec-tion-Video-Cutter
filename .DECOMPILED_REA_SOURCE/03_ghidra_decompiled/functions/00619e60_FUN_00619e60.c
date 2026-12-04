/* FUN_00619e60 @ 00619e60  depth=2 */

undefined4 FUN_00619e60(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined3 uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar5 = *param_3;
  if (((iVar5 != 0) && (iVar1 = *param_1, iVar5 != iVar1)) &&
     ((iVar2 = *param_2, iVar2 != 0 || (*(int *)(iVar5 + 0x14) != 0)))) {
    if (iVar1 != 0) {
      if ((*(uint *)(iVar1 + 4) & 0x100) == 0) {
        return 0;
      }
      if (*(char *)(*(int *)(iVar1 + 0x18) + 0x1ff) == '\0') {
        bVar7 = (*(uint *)(iVar1 + 4) & 4) == 0;
      }
      else {
        bVar7 = *(int *)(iVar1 + 0xc) != 0;
      }
      if (bVar7) {
        for (iVar3 = *(int *)(iVar5 + 0x14); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
          if (iVar1 == iVar3) {
            return 0;
          }
        }
      }
    }
    iVar3 = *(int *)(iVar5 + 0x18);
    if (((*(char *)(iVar3 + 0x1f9) == '\0') || (iVar1 == 0)) ||
       ((*(int *)(iVar1 + 0x14) == *(int *)(iVar5 + 0x14) && (iVar2 != 1)))) {
      uVar4 = (undefined3)((uint)iVar1 >> 8);
      if (1 < *(int *)(iVar3 + 0x1ac) - 2U) {
        if (iVar2 == 2) {
          if (*(char *)(iVar3 + 0x1ff) == '\0') {
            bVar7 = (*(byte *)(iVar5 + 4) & 4) == 0;
          }
          else {
            bVar7 = *(int *)(iVar5 + 0xc) != 0;
          }
          if ((bVar7) &&
             ((uVar6 = *(uint *)(iVar5 + 4), (uVar6 & 2) == 0 || (*(char *)(iVar3 + 0x1fe) != '\0'))
             )) {
            if ((*(char *)(iVar3 + 0x1f9) == '\0') || (iVar1 == 0)) {
              if (*(int *)(iVar5 + 0xc) < 1) {
                *param_2 = 1;
                goto LAB_00619eed;
              }
              *param_2 = 0;
              iVar5 = **(int **)(iVar5 + 8);
              *param_3 = iVar5;
            }
            else if (0 < *(int *)(iVar5 + 0xc)) {
              return 0;
            }
          }
        }
        else if (iVar2 == 1) {
          uVar6 = *(uint *)(iVar5 + 4);
LAB_00619eed:
          return CONCAT31(uVar4,(uVar6 & 0x200) != 0);
        }
        iVar5 = *(int *)(iVar5 + 0x14);
        if (iVar5 == 0) {
          return 1;
        }
        return CONCAT31((int3)((uint)iVar5 >> 8),(*(byte *)(iVar5 + 5) & 2) != 0);
      }
      if (*(char *)(iVar3 + 0x1ff) == '\0') {
        bVar7 = (*(byte *)(iVar5 + 4) & 4) == 0;
      }
      else {
        bVar7 = *(int *)(iVar5 + 0xc) != 0;
      }
      if (bVar7) {
        *param_2 = 1;
        return CONCAT31(uVar4,1);
      }
    }
  }
  return 0;
}


