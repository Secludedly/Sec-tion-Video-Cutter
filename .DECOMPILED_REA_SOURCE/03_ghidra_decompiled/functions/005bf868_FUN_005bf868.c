/* FUN_005bf868 @ 005bf868  depth=0 */
/*   str: StopSeek(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n */
/*   str: StopSeek() */
/*   str: StopSeek() okay */

void FUN_005bf868(undefined4 param_1)

{
  FILE *_File;
  DWORD local_10 [2];
  
  printf("StopSeek(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n",DAT_021ba338,
         DAT_021ba330,DAT_021ba328);
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  if (((DAT_021ba328 != (HANDLE)0x0) && (DAT_021ba338 == 0)) && (DAT_021ba330 == 0)) {
    puts("StopSeek()");
    fflush(_File);
    if (DAT_021ba328 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_021ba328,0xffffffff);
      GetExitCodeThread(DAT_021ba328,local_10);
      TerminateThread(DAT_021ba328,local_10[0]);
      CloseHandle(DAT_021ba328);
      DAT_021ba328 = (HANDLE)0x0;
    }
    puts("StopSeek() okay");
    fflush(_File);
  }
  FUN_005d24b0(param_1);
  return;
}


