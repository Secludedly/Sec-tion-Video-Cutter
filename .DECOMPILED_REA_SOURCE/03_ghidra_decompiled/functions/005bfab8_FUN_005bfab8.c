/* FUN_005bfab8 @ 005bfab8  depth=0 */
/*   str: StopSeek(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n */
/*   str: StopSeek() */
/*   str: StopSeek() okay */

undefined4 FUN_005bfab8(void)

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
  FUN_005b6948();
  if (DAT_021ba338 == 0) {
    FUN_005d27a0();
    DAT_021ba328 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_005b66e8,(LPVOID)0x0,0,
                                (LPDWORD)&DAT_021ba32c);
    return 0;
  }
  return 1;
}


