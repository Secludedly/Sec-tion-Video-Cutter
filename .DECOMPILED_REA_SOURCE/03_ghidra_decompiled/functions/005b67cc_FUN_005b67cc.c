/* FUN_005b67cc @ 005b67cc  depth=0 */
/*   str: StopConvert(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n */
/*   str: StopConvert() */
/*   str: reset StopFlag to 0 in StopConvert() */
/*   str: StopConvert(), 1 == PlayOver */
/*   str: StopConvert() okay */

undefined4 FUN_005b67cc(void)

{
  undefined4 uVar1;
  FILE *_File;
  DWORD local_10 [2];
  
  printf("StopConvert(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n",DAT_021ba338
         ,DAT_021ba330,DAT_021ba328);
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  if (((DAT_021ba338 == (HANDLE)0x0) || (DAT_021ba330 != 0)) || (DAT_021ba328 != 0)) {
    uVar1 = 1;
  }
  else {
    puts("StopConvert()");
    fflush(_File);
    DAT_021ba400 = 1;
    while (DAT_021ba3f8 != 1) {
      FUN_005a3894(10000);
    }
    puts("reset StopFlag to 0 in StopConvert()");
    fflush(_File);
    DAT_021ba400 = 0;
    puts("StopConvert(), 1 == PlayOver");
    fflush(_File);
    if (DAT_021ba338 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_021ba338,0xffffffff);
      GetExitCodeThread(DAT_021ba338,local_10);
      TerminateThread(DAT_021ba338,local_10[0]);
      CloseHandle(DAT_021ba338);
      DAT_021ba338 = (HANDLE)0x0;
    }
    DAT_021ba3f4 = 0;
    DAT_021ba3f8 = 0;
    DAT_021ba3fc = 0;
    DAT_021ba400 = 0;
    puts("StopConvert() okay");
    fflush(_File);
    uVar1 = 0;
  }
  return uVar1;
}


