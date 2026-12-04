/* FUN_00689ec0 @ 00689ec0  depth=2 */

void FUN_00689ec0(int param_1,undefined4 param_2)

{
  FILE *pFVar1;
  
  if (param_1 == 0) {
    pFVar1 = (FILE *)(_iob_exref + 0x40);
    fprintf(pFVar1,"libpng error: %s",param_2);
    fputc(10,pFVar1);
  }
  else {
    if (*(code **)(param_1 + 0x44) != (code *)0x0) {
      (**(code **)(param_1 + 0x44))(param_1,param_2);
    }
    pFVar1 = (FILE *)(_iob_exref + 0x40);
    fprintf(pFVar1,"libpng error: %s",param_2);
    fputc(10,pFVar1);
    if (*(code **)(param_1 + 0x40) != (code *)0x0) {
      (**(code **)(param_1 + 0x40))(param_1,1);
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


