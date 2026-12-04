/* FUN_005d2c88 @ 005d2c88  depth=0 */
/*   str: over the frame we need! */
/*   str: p_decoder_point->i64DecOrderPos, %I64d, 0x%I64x,\n p_seek_point->i64DecOrderPos %I64d, 0x%I64x\n */
/*   str: facApi/facPreroll.c */

undefined4 FUN_005d2c88(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    uVar2 = param_3[1];
    uVar3 = param_4[1];
    if (*param_4 == *param_3 && uVar2 == uVar3) {
      return 1;
    }
    if (((int)uVar3 <= (int)uVar2) && (((int)uVar3 < (int)uVar2 || (*param_4 < *param_3)))) {
      puts("over the frame we need!");
      printf("p_decoder_point->i64DecOrderPos, %I64d, 0x%I64x,\n p_seek_point->i64DecOrderPos %I64d, 0x%I64x\n"
             ,*param_3,param_3[1],*param_3,param_3[1],*param_4,param_4[1],*param_4,param_4[1]);
      fflush((FILE *)(_iob_exref + 0x20));
                    /* WARNING: Subroutine does not return */
      assert(&DAT_01cb0243,"facApi/facPreroll.c",0x3c);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 100);
    if ((((iVar1 == 3) || (iVar1 == 7)) || (iVar1 == 0x31)) || (iVar1 == 0x30)) {
      if ((int)param_4[1] < (int)param_3[1]) {
        return 1;
      }
      if (((int)param_4[1] <= (int)param_3[1]) && (*param_4 <= *param_3)) {
        return 1;
      }
    }
    else {
      if ((int)param_4[7] < (int)param_3[9]) {
        return 1;
      }
      if (((int)param_4[7] <= (int)param_3[9]) && (param_4[6] < param_3[8])) {
        return 1;
      }
    }
  }
  return 0;
}


