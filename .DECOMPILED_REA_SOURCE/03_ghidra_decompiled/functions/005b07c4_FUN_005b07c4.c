/* FUN_005b07c4 @ 005b07c4  depth=0 */
/*   str: hell : pos < indexBase[i].pos */
/*   str: pre_valid_frame : pos %I64d, 0x%I64x, does not have a gop!\n */

int FUN_005b07c4(uint param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((((((DAT_021ba2d0 != 0) && (DAT_021ba2dc != 0)) && (DAT_021ba2ec <= param_2)) &&
       ((DAT_021ba2ec < param_2 || (DAT_021ba2e8 <= param_1)))) &&
      ((param_2 <= DAT_01a9b9a4 && ((param_2 < DAT_01a9b9a4 || (param_1 <= DAT_01a9b9a0)))))) &&
     ((DAT_028090c4 <= param_2 &&
      ((((DAT_028090c4 < param_2 || (DAT_028090c0 <= param_1)) && (param_2 <= DAT_028090cc)) &&
       ((param_2 < DAT_028090cc || (param_1 <= DAT_028090c8)))))))) {
    if (0 < DAT_021ba2dc) {
      if ((param_2 < *(int *)(DAT_021ba2d0 + 0x1c)) ||
         ((param_2 <= *(int *)(DAT_021ba2d0 + 0x1c) && (param_1 <= *(uint *)(DAT_021ba2d0 + 0x18))))
         ) {
        iVar5 = 0;
        iVar6 = 0;
        iVar4 = DAT_021ba2d0;
LAB_005b0854:
        if ((param_2 <= *(int *)(iVar4 + 0x14)) &&
           ((param_2 < *(int *)(iVar4 + 0x14) || (param_1 < *(uint *)(iVar4 + 0x10))))) {
          puts("hell : pos < indexBase[i].pos");
        }
        if (iVar6 < DAT_021ba2dc) {
          iVar5 = iVar5 + DAT_021ba2d0;
          uVar2 = *(undefined4 *)(iVar5 + 0xc);
          *param_3 = *(undefined4 *)(iVar5 + 8);
          param_3[1] = uVar2;
          *param_4 = *(undefined4 *)(iVar5 + 0x2c);
          puVar3 = *(undefined4 **)(iVar5 + 0x30);
          uVar2 = puVar3[1];
          *param_5 = *puVar3;
          param_5[1] = uVar2;
          *param_6 = *(undefined4 *)(iVar5 + 0x20);
          if (*(int *)(iVar5 + 0x24) != 0) {
            return 0;
          }
          iVar4 = puVar3[9];
          if (iVar4 == 0) {
            return 0;
          }
          if (*(int *)(iVar4 + 8) != 3) {
            return 0;
          }
          iVar5 = 0;
          do {
            iVar5 = iVar5 + 1;
            iVar4 = *(int *)(iVar4 + 0x24);
            if (iVar4 == 0) {
              return iVar5;
            }
          } while (*(int *)(iVar4 + 8) == 3);
          return iVar5;
        }
      }
      else {
        iVar6 = 0;
        iVar5 = 0x38;
        while (iVar6 = iVar6 + 1, iVar6 < DAT_021ba2dc) {
          iVar4 = DAT_021ba2d0 + iVar5;
          iVar1 = *(int *)(DAT_021ba2d0 + 0x1c + iVar5);
          if ((param_2 <= iVar1) &&
             ((param_2 < iVar1 || (param_1 <= *(uint *)(DAT_021ba2d0 + 0x18 + iVar5)))))
          goto LAB_005b0854;
          iVar5 = iVar5 + 0x38;
        }
      }
    }
    printf("pre_valid_frame : pos %I64d, 0x%I64x, does not have a gop!\n",param_1,param_2,param_1,
           param_2);
  }
  return 0;
}


