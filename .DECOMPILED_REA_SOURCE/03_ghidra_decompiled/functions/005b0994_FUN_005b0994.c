/* FUN_005b0994 @ 005b0994  depth=0 */
/*   str: hell : pos < indexBase[i].pos */
/*   str: pre_valid_frame : pos %I64d, 0x%I64x, does not have a gop!\n */

int FUN_005b0994(uint param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_2c;
  undefined4 *local_24;
  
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
        local_2c = 0;
        iVar5 = DAT_021ba2d0;
      }
      else {
        local_2c = 0;
        iVar7 = DAT_021ba2d0 + 0x38;
        do {
          iVar5 = iVar7;
          local_2c = local_2c + 1;
          if (DAT_021ba2dc <= local_2c) goto LAB_005b0b98;
          iVar7 = iVar5 + 0x38;
        } while ((*(int *)(iVar5 + 0x1c) < param_2) ||
                ((*(int *)(iVar5 + 0x1c) <= param_2 && (*(uint *)(iVar5 + 0x18) < param_1))));
      }
      if ((param_2 <= *(int *)(iVar5 + 0x14)) &&
         ((param_2 < *(int *)(iVar5 + 0x14) || (param_1 < *(uint *)(iVar5 + 0x10))))) {
        puts("hell : pos < indexBase[i].pos");
      }
      if (local_2c < DAT_021ba2dc) {
        local_24 = (undefined4 *)(local_2c * 0x38 + DAT_021ba2d0 + 0x2c);
        do {
          uVar1 = local_24[-8];
          *param_3 = local_24[-9];
          param_3[1] = uVar1;
          *param_4 = *local_24;
          puVar2 = (undefined4 *)local_24[1];
          uVar1 = puVar2[1];
          *param_5 = *puVar2;
          param_5[1] = uVar1;
          *param_6 = local_24[-3];
          iVar5 = puVar2[9];
          if (iVar5 == 0) {
            return 0;
          }
          if (*(int *)(iVar5 + 8) != 3) {
            return 0;
          }
          iVar4 = 0;
          uVar6 = 0xffffffff;
          iVar7 = -1;
          do {
            iVar4 = iVar4 + 1;
            iVar3 = *(int *)(iVar5 + 0x14);
            if (iVar7 <= iVar3) {
              if (iVar3 <= iVar7) {
                if (*(uint *)(iVar5 + 0x10) <= uVar6) goto LAB_005b0b0a;
              }
              uVar6 = *(uint *)(iVar5 + 0x10);
              iVar7 = iVar3;
            }
LAB_005b0b0a:
            iVar5 = *(int *)(iVar5 + 0x24);
          } while ((iVar5 != 0) && (*(int *)(iVar5 + 8) == 3));
          if (iVar7 < param_2) {
            return iVar4;
          }
          if ((iVar7 <= param_2) && (uVar6 <= param_1)) {
            return iVar4;
          }
          local_24 = local_24 + -0xe;
          if (local_2c < 1) {
            return iVar4;
          }
          local_2c = local_2c + -1;
        } while( true );
      }
    }
LAB_005b0b98:
    printf("pre_valid_frame : pos %I64d, 0x%I64x, does not have a gop!\n",param_1,param_2,param_1,
           param_2);
  }
  return 0;
}


