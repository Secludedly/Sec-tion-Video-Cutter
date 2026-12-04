/* FUN_005b0244 @ 005b0244  depth=0 */
/*   str: hell : pos < indexBase[i].pos */
/*   str: find_index_node : pos %I64d, 0x%I64x, does not have a gop!\n */
/*   str: gap : pos < tFrameNode->pos */
/*   str: pos %I64d, 0x%I64x\ntFrameNode->pos %I64d, 0x%I64x\n */
/*   str: find_index_node  : pos %I64d, 0x%I64x, should never be here!\n */
/*   str: find_index_node : pos %I64d, 0x%I64x, not in index range\n */

int FUN_005b0244(uint param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,int *param_6,int *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int local_40;
  int local_24;
  int local_20;
  
  if (((((DAT_021ba2d0 == 0) || (DAT_021ba2dc == 0)) || (param_2 < DAT_021ba2ec)) ||
      ((param_2 <= DAT_021ba2ec && (param_1 < DAT_021ba2e8)))) ||
     ((DAT_01a9b9a4 < param_2 || ((DAT_01a9b9a4 <= param_2 && (DAT_01a9b9a0 < param_1)))))) {
    return 0;
  }
  if (((param_2 < DAT_028090c4) ||
      (((param_2 <= DAT_028090c4 && (param_1 < DAT_028090c0)) || (DAT_028090cc < param_2)))) ||
     ((DAT_028090cc <= param_2 && (DAT_028090c8 < param_1)))) {
LAB_005b02a0:
    printf("find_index_node : pos %I64d, 0x%I64x, not in index range\n",param_1,param_2,param_1,
           param_2);
    return 0;
  }
  if (0 < DAT_021ba2dc) {
    iVar4 = DAT_021ba2d0;
    if ((param_2 < *(int *)(DAT_021ba2d0 + 0x1c)) ||
       ((param_2 <= *(int *)(DAT_021ba2d0 + 0x1c) && (param_1 <= *(uint *)(DAT_021ba2d0 + 0x18)))))
    {
      local_40 = 0;
      local_20 = 0;
      local_24 = 0;
LAB_005b0302:
      if ((param_2 <= *(int *)(iVar4 + 0x14)) &&
         ((param_2 < *(int *)(iVar4 + 0x14) || (param_1 < *(uint *)(iVar4 + 0x10))))) {
        puts("hell : pos < indexBase[i].pos");
      }
      if (local_24 < DAT_021ba2dc) {
        iVar4 = *(int *)(DAT_021ba2d0 + 0x30 + local_40);
        *param_6 = local_20;
        if (iVar4 != 0) {
          if ((*(int *)(iVar4 + 0x1c) <= param_2) &&
             ((*(int *)(iVar4 + 0x1c) < param_2 || (*(uint *)(iVar4 + 0x18) < param_1)))) {
            do {
              iVar4 = *(int *)(iVar4 + 0x24);
              if (iVar4 == 0) goto LAB_005b040e;
              local_20 = local_20 + 1;
            } while ((*(int *)(iVar4 + 0x1c) < param_2) ||
                    ((*(int *)(iVar4 + 0x1c) <= param_2 && (*(uint *)(iVar4 + 0x18) < param_1))));
          }
          if ((param_2 <= *(int *)(iVar4 + 0x14)) &&
             ((param_2 < *(int *)(iVar4 + 0x14) || (param_1 < *(uint *)(iVar4 + 0x10))))) {
            puts("gap : pos < tFrameNode->pos");
            printf("pos %I64d, 0x%I64x\ntFrameNode->pos %I64d, 0x%I64x\n",param_1,param_2,param_1,
                   param_2,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                   *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
          }
          *param_7 = local_20;
          puVar2 = *(undefined4 **)(DAT_021ba2d4 + local_20 * 4);
          uVar3 = puVar2[1];
          *param_3 = *puVar2;
          param_3[1] = uVar3;
          uVar3 = *(undefined4 *)(iVar4 + 0x14);
          *param_4 = *(undefined4 *)(iVar4 + 0x10);
          param_4[1] = uVar3;
          uVar3 = *(undefined4 *)(iVar4 + 0x1c);
          *param_5 = *(undefined4 *)(iVar4 + 0x18);
          param_5[1] = uVar3;
          return local_40 + DAT_021ba2d0;
        }
LAB_005b040e:
        printf("find_index_node  : pos %I64d, 0x%I64x, should never be here!\n",param_1,param_2,
               param_1,param_2);
        goto LAB_005b02a0;
      }
    }
    else {
      local_20 = 0;
      local_24 = 0;
      local_40 = 0x38;
      while( true ) {
        local_24 = local_24 + 1;
        if (DAT_021ba2dc <= local_24) break;
        local_20 = local_20 + *(int *)(iVar4 + 0x2c);
        iVar4 = DAT_021ba2d0 + local_40;
        iVar1 = *(int *)(DAT_021ba2d0 + 0x1c + local_40);
        if ((param_2 <= iVar1) &&
           ((param_2 < iVar1 || (param_1 <= *(uint *)(DAT_021ba2d0 + 0x18 + local_40)))))
        goto LAB_005b0302;
        local_40 = local_40 + 0x38;
      }
    }
  }
  printf("find_index_node : pos %I64d, 0x%I64x, does not have a gop!\n",param_1,param_2,param_1,
         param_2);
  return 0;
}


