/* FUN_005b6ac4 @ 005b6ac4  depth=0 */
/*   str: StopSeek(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n */
/*   str: StopSeek() */
/*   str: StopSeek() okay */

undefined4 FUN_005b6ac4(void)

{
  undefined4 uVar1;
  FILE *_File;
  DWORD local_10 [2];
  
  printf("StopSeek(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n",DAT_021ba338,
         DAT_021ba330,DAT_021ba328);
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  if (((DAT_021ba328 == (HANDLE)0x0) || (DAT_021ba338 != 0)) || (DAT_021ba330 != 0)) {
    uVar1 = 1;
  }
  else {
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
    uVar1 = 0;
  }
  return uVar1;
}


