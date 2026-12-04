/* FUN_005b1800 @ 005b1800  depth=0 */
/*   str: const info hell : pos < indexBase[i].pos */
/*   str: pos >= indexBase[i].pos */
/*   str: avi index info : pos %d, does not have a gop!\n */
/*   str: avi_index_info : pos %d, should never be here\n */
/*   str: avi index info : pos %d, not in index range\n */

uint * FUN_005b1800(uint param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int local_30;
  int local_24;
  
  if (((((DAT_021ba2d0 != 0) && (DAT_021ba2dc != 0)) && (DAT_021ba2ec <= (int)param_2)) &&
      ((DAT_021ba2ec < (int)param_2 || (DAT_021ba2e8 <= param_1)))) &&
     (((int)param_2 <= DAT_01a9b9a4 && (((int)param_2 < DAT_01a9b9a4 || (param_1 <= DAT_01a9b9a0))))
     )) {
    if (((int)param_2 < DAT_028090c4) ||
       (((((int)param_2 <= DAT_028090c4 && (param_1 < DAT_028090c0)) ||
         (DAT_028090cc < (int)param_2)) ||
        ((DAT_028090cc <= (int)param_2 && (DAT_028090c8 < param_1)))))) {
      printf("avi index info : pos %d, not in index range\n",param_1);
      return (uint *)0x0;
    }
    if (0 < DAT_021ba2dc) {
      if (((int)param_2 < *(int *)(DAT_021ba2d0 + 0x1c)) ||
         (((int)param_2 <= *(int *)(DAT_021ba2d0 + 0x1c) &&
          (param_1 <= *(uint *)(DAT_021ba2d0 + 0x18))))) {
        local_24 = 0;
        local_30 = 0;
        iVar4 = DAT_021ba2d0;
LAB_005b18b4:
        if (((int)param_2 <= *(int *)(iVar4 + 0x14)) &&
           (((int)param_2 < *(int *)(iVar4 + 0x14) || (param_1 < *(uint *)(iVar4 + 0x10))))) {
          puts("const info hell : pos < indexBase[i].pos");
          iVar4 = *(int *)(DAT_021ba2d0 + 0x14 + local_24);
          if (iVar4 < (int)param_2) {
            return (uint *)0x0;
          }
          if (((int)param_2 < iVar4) || (param_1 < *(uint *)(DAT_021ba2d0 + 0x10 + local_24))) {
                    /* WARNING: Subroutine does not return */
            assert("pos >= indexBase[i].pos","facApi/dynamicIndex.c",0x4a7);
          }
          return (uint *)0x0;
        }
        if (local_30 < DAT_021ba2dc) {
          puVar3 = (uint *)(DAT_021ba2d0 + local_24);
          uVar2 = puVar3[3];
          param_3[0xe] = puVar3[2];
          param_3[0xf] = uVar2;
          uVar2 = puVar3[1];
          param_3[0x14] = *puVar3;
          param_3[0x15] = uVar2;
          uVar2 = puVar3[5];
          param_3[0x10] = puVar3[4];
          param_3[0x11] = uVar2;
          uVar2 = puVar3[7];
          param_3[0x12] = puVar3[6];
          param_3[0x13] = uVar2;
          *param_3 = 0xffffffff;
          param_3[1] = 0xffffffff;
          param_3[4] = 0;
          param_3[5] = 0xbff00000;
          puVar3 = (uint *)puVar3[0xc];
          if (puVar3 != (uint *)0x0) {
            uVar2 = puVar3[5];
            if (((int)uVar2 <= (int)param_2) &&
               (((int)uVar2 < (int)param_2 || (puVar3[4] <= param_1)))) {
              if (uVar2 != param_2 || puVar3[4] != param_1) {
                do {
                  puVar3 = (uint *)puVar3[9];
                  if (puVar3 == (uint *)0x0) goto LAB_005b1971;
                  uVar2 = puVar3[5];
                  if (((int)param_2 < (int)uVar2) ||
                     (((int)param_2 <= (int)uVar2 && (param_1 < puVar3[4])))) goto LAB_005b1971;
                } while (uVar2 != param_2 || puVar3[4] != param_1);
              }
              *param_3 = param_1;
              param_3[1] = param_2;
              uVar2 = puVar3[1];
              param_3[4] = *puVar3;
              param_3[5] = uVar2;
              return puVar3;
            }
          }
LAB_005b1971:
          printf("avi_index_info : pos %d, should never be here\n",param_1);
                    /* WARNING: Subroutine does not return */
          assert(&DAT_01cacb33,"facApi/dynamicIndex.c",0x4c8);
        }
      }
      else {
        local_30 = 0;
        local_24 = 0x38;
        while (local_30 = local_30 + 1, local_30 < DAT_021ba2dc) {
          iVar4 = DAT_021ba2d0 + local_24;
          iVar1 = *(int *)(DAT_021ba2d0 + 0x1c + local_24);
          if (((int)param_2 <= iVar1) &&
             (((int)param_2 < iVar1 || (param_1 <= *(uint *)(DAT_021ba2d0 + 0x18 + local_24)))))
          goto LAB_005b18b4;
          local_24 = local_24 + 0x38;
        }
      }
    }
    printf("avi index info : pos %d, does not have a gop!\n",param_1);
  }
  return (uint *)0x0;
}


