/* FUN_005b0514 @ 005b0514  depth=0 */
/*   str: hell : pos < indexBase[i].pos */
/*   str: gap : pos < tFrameNode->pos */
/*   str: pos %I64d, 0x%I64x\ntFrameNode->pos %I64d, 0x%I64x\n */
/*   str: pre_valid_frame : pos %I64d, 0x%I64x, does not have a gop!\n */
/*   str: pre_valid_frame : pos %I64d, 0x%I64x\n */
/*   str: pre_valid_frame : pos %I64d, 0x%I64x, not in index range\n */

int FUN_005b0514(uint param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int local_2c;
  int local_20;
  
  if (((((DAT_021ba2d0 != 0) && (DAT_021ba2dc != 0)) && (DAT_021ba2ec <= param_2)) &&
      ((DAT_021ba2ec < param_2 || (DAT_021ba2e8 <= param_1)))) &&
     ((param_2 <= DAT_01a9b9a4 && ((param_2 < DAT_01a9b9a4 || (param_1 <= DAT_01a9b9a0)))))) {
    if ((param_2 < DAT_028090c4) ||
       ((((param_2 <= DAT_028090c4 && (param_1 < DAT_028090c0)) || (DAT_028090cc < param_2)) ||
        ((DAT_028090cc <= param_2 && (DAT_028090c8 < param_1)))))) {
      printf("pre_valid_frame : pos %I64d, 0x%I64x, not in index range\n",param_1,param_2,param_1,
             param_2);
      return 0;
    }
    if (0 < DAT_021ba2dc) {
      iVar5 = DAT_021ba2d0;
      if ((param_2 < *(int *)(DAT_021ba2d0 + 0x1c)) ||
         ((param_2 <= *(int *)(DAT_021ba2d0 + 0x1c) && (param_1 <= *(uint *)(DAT_021ba2d0 + 0x18))))
         ) {
        iVar6 = 0;
        local_2c = 0;
        local_20 = 0;
LAB_005b05c0:
        if ((param_2 <= *(int *)(iVar5 + 0x14)) &&
           ((param_2 < *(int *)(iVar5 + 0x14) || (param_1 < *(uint *)(iVar5 + 0x10))))) {
          puts("hell : pos < indexBase[i].pos");
        }
        if (local_20 < DAT_021ba2dc) {
          iVar6 = iVar6 + DAT_021ba2d0;
          uVar2 = *(undefined4 *)(iVar6 + 0xc);
          *param_3 = *(undefined4 *)(iVar6 + 8);
          param_3[1] = uVar2;
          iVar5 = *(int *)(iVar6 + 0x30);
          DAT_021ba2fc = *(undefined4 *)(iVar6 + 0x20);
          if (iVar5 == 0) {
            iVar6 = 0;
LAB_005b06ca:
            printf("pre_valid_frame : pos %I64d, 0x%I64x\n",param_1,param_2,param_1,param_2);
            return iVar6;
          }
          iVar6 = 0;
          bVar4 = false;
          do {
            if (bVar4) {
LAB_005b06b3:
              iVar6 = iVar6 + 1;
              bVar4 = true;
            }
            else if ((param_2 <= *(int *)(iVar5 + 0x1c)) &&
                    ((param_2 < *(int *)(iVar5 + 0x1c) || (param_1 <= *(uint *)(iVar5 + 0x18))))) {
              if ((param_2 <= *(int *)(iVar5 + 0x14)) &&
                 ((param_2 < *(int *)(iVar5 + 0x14) || (param_1 < *(uint *)(iVar5 + 0x10))))) {
                puts("gap : pos < tFrameNode->pos");
                printf("pos %I64d, 0x%I64x\ntFrameNode->pos %I64d, 0x%I64x\n",param_1,param_2,
                       param_1,param_2,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                       *(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14));
              }
              puVar3 = *(undefined4 **)(DAT_021ba2d4 + (iVar6 + local_2c) * 4);
              uVar2 = puVar3[1];
              *param_4 = *puVar3;
              param_4[1] = uVar2;
              goto LAB_005b06b3;
            }
            iVar5 = *(int *)(iVar5 + 0x24);
            if (iVar5 == 0) goto LAB_005b06ca;
            local_2c = local_2c + 1;
          } while( true );
        }
      }
      else {
        local_2c = 0;
        local_20 = 0;
        iVar6 = 0x38;
        while( true ) {
          local_20 = local_20 + 1;
          if (DAT_021ba2dc <= local_20) break;
          local_2c = local_2c + *(int *)(iVar5 + 0x2c);
          iVar5 = DAT_021ba2d0 + iVar6;
          iVar1 = *(int *)(DAT_021ba2d0 + 0x1c + iVar6);
          if ((param_2 <= iVar1) &&
             ((param_2 < iVar1 || (param_1 <= *(uint *)(DAT_021ba2d0 + 0x18 + iVar6)))))
          goto LAB_005b05c0;
          iVar6 = iVar6 + 0x38;
        }
      }
    }
    printf("pre_valid_frame : pos %I64d, 0x%I64x, does not have a gop!\n",param_1,param_2,param_1,
           param_2);
  }
  return 0;
}


