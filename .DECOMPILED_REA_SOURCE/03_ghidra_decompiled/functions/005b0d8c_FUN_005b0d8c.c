/* FUN_005b0d8c @ 005b0d8c  depth=0 */
/*   str: hell : pos < indexBase[i].pos */
/*   str: pre_valid_frame : pos %I64d, 0x%I64x, does not have a gop!\n */

undefined4
FUN_005b0d8c(uint param_1,int param_2,undefined4 *param_3,undefined4 *param_4,double *param_5,
            undefined4 *param_6)

{
  int iVar1;
  double dVar2;
  double *pdVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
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
        iVar6 = 0;
        iVar7 = 0;
        iVar5 = DAT_021ba2d0;
LAB_005b0e1c:
        if ((param_2 <= *(int *)(iVar5 + 0x14)) &&
           ((param_2 < *(int *)(iVar5 + 0x14) || (param_1 < *(uint *)(iVar5 + 0x10))))) {
          puts("hell : pos < indexBase[i].pos");
        }
        if (iVar7 < DAT_021ba2dc) {
          iVar6 = iVar6 + DAT_021ba2d0;
          pdVar3 = *(double **)(iVar6 + 0x30);
          uVar4 = *(undefined4 *)((int)pdVar3 + 0x14);
          *param_3 = *(undefined4 *)(pdVar3 + 2);
          param_3[1] = uVar4;
          *param_4 = *(undefined4 *)(iVar6 + 0x2c);
          dVar2 = *pdVar3;
          *param_5 = dVar2;
          *param_6 = *(undefined4 *)(iVar6 + 0x20);
          for (pdVar3 = *(double **)((int)pdVar3 + 0x24); pdVar3 != (double *)0x0;
              pdVar3 = *(double **)((int)pdVar3 + 0x24)) {
            if (*pdVar3 < dVar2) {
              dVar2 = *pdVar3;
            }
            *param_5 = dVar2;
          }
          return 1;
        }
      }
      else {
        iVar7 = 0;
        iVar6 = 0x38;
        while (iVar7 = iVar7 + 1, iVar7 < DAT_021ba2dc) {
          iVar5 = DAT_021ba2d0 + iVar6;
          iVar1 = *(int *)(DAT_021ba2d0 + 0x1c + iVar6);
          if ((param_2 <= iVar1) &&
             ((param_2 < iVar1 || (param_1 <= *(uint *)(DAT_021ba2d0 + 0x18 + iVar6)))))
          goto LAB_005b0e1c;
          iVar6 = iVar6 + 0x38;
        }
      }
    }
    printf("pre_valid_frame : pos %I64d, 0x%I64x, does not have a gop!\n",param_1,param_2,param_1,
           param_2);
  }
  return 0;
}


