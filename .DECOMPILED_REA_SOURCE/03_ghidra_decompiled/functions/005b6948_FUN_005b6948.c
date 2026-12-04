/* FUN_005b6948 @ 005b6948  depth=0 */
/*   str: StopPlay(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n */
/*   str: StopPlay() */
/*   str: reset StopFlag to 0 in StopPlay() */
/*   str: StopPlay(), 1 == PlayOver */
/*   str: StopPlay() okay */

undefined4 FUN_005b6948(void)

{
  undefined4 uVar1;
  FILE *_File;
  DWORD local_10 [2];
  
  printf("StopPlay(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n",DAT_021ba338,
         DAT_021ba330,DAT_021ba328);
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  if (((DAT_021ba330 == (HANDLE)0x0) || (DAT_021ba338 != 0)) || (DAT_021ba328 != 0)) {
    uVar1 = 1;
  }
  else {
    puts("StopPlay()");
    fflush(_File);
    DAT_021ba400 = 1;
    while (DAT_021ba3f8 != 1) {
      FUN_005a3894(10000);
    }
    puts("reset StopFlag to 0 in StopPlay()");
    fflush(_File);
    DAT_021ba400 = 0;
    puts("StopPlay(), 1 == PlayOver");
    fflush(_File);
    if (DAT_021ba330 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_021ba330,0xffffffff);
      GetExitCodeThread(DAT_021ba330,local_10);
      TerminateThread(DAT_021ba330,local_10[0]);
      CloseHandle(DAT_021ba330);
      DAT_021ba330 = (HANDLE)0x0;
    }
    DAT_021ba3f4 = 0;
    DAT_021ba3f8 = 0;
    DAT_021ba3fc = 0;
    DAT_021ba400 = 0;
    puts("StopPlay() okay");
    fflush(_File);
    uVar1 = 0;
  }
  return uVar1;
}


