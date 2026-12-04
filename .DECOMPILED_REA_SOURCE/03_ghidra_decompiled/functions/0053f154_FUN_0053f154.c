/* FUN_0053f154 @ 0053f154  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053f154(int param_1,int param_2)

{
  MMRESULT MVar1;
  
  puts("should not happen : fac player exit");
  fflush((FILE *)(_iob_exref + 0x20));
  if ((_DAT_01a9abb6 != 0) && (DAT_01a9abb4 == 0)) {
    FUN_0053c5d8(&DAT_01a9ab7c);
  }
  FUN_0053eedc(0xffff);
  MVar1 = timeEndPeriod(1);
  FUN_00515ac4(MVar1);
  _DAT_02183c18 = "exit_player";
  if (DAT_02183c7c != 0) {
    FUN_0052f0cc(DAT_02183c7c);
  }
  DAT_02183c7c = 0;
  if (DAT_01a9ab50 != 0) {
    FUN_00546060(DAT_01a9ab50);
  }
  DAT_01a9ab50 = 0;
  if (DAT_01a9ab4c != 0) {
    FUN_00545868(DAT_01a9ab4c,1);
  }
  DAT_01a9ab4c = 0;
  if (DAT_02183c1c != (void *)0x0) {
    free(DAT_02183c1c);
  }
  DAT_02183c1c = (void *)0x0;
  if (param_1 == 2) {
    FUN_0053cca8(1,4,"\nExiting... (%s)\n","End of file");
    FUN_0053cca8(0x29,4,"ID_EXIT=EOF\n");
  }
  else if (param_1 == 3) {
    FUN_0053cca8(1,4,"\nExiting... (%s)\n","Fatal error");
    FUN_0053cca8(0x29,4,"ID_EXIT=ERROR\n");
  }
  else if (param_1 == 1) {
    FUN_0053cca8(1,4,"\nExiting... (%s)\n",&DAT_01c8e6e4);
    FUN_0053cca8(0x29,4,"ID_EXIT=QUIT\n");
  }
  else {
    FUN_0053cca8(0x29,4,"ID_EXIT=NONE\n");
  }
  FUN_0053cca8(1,7,"max framesize was %d bytes\n",DAT_02183d44);
                    /* WARNING: Subroutine does not return */
  exit(param_2);
}


