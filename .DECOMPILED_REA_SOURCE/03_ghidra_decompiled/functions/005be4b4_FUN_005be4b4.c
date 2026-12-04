/* FUN_005be4b4 @ 005be4b4  depth=0 */
/*   str: StopSeek(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n */
/*   str: StopSeek() */
/*   str: StopSeek() okay */
/*   str: CreateThread hThreadConvert 0x%08x\n */

undefined4 FUN_005be4b4(LPVOID param_1,undefined4 param_2)

{
  FILE *_File;
  DWORD local_10;
  
  if (param_1 == (LPVOID)0x0) {
    return 1;
  }
  if (DAT_021ba328 == (HANDLE)0x0) {
LAB_005be51a:
    if (DAT_021ba330 == 0) goto LAB_005be529;
  }
  else {
    printf("StopSeek(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n",DAT_021ba338,
           DAT_021ba330,DAT_021ba328);
    _File = (FILE *)(_iob_exref + 0x20);
    fflush(_File);
    if ((DAT_021ba328 == (HANDLE)0x0) || (DAT_021ba338 != (HANDLE)0x0)) goto LAB_005be51a;
    if (DAT_021ba330 == 0) {
      puts("StopSeek()");
      fflush(_File);
      if (DAT_021ba328 != (HANDLE)0x0) {
        WaitForSingleObject(DAT_021ba328,0xffffffff);
        GetExitCodeThread(DAT_021ba328,&local_10);
        TerminateThread(DAT_021ba328,local_10);
        CloseHandle(DAT_021ba328);
        DAT_021ba328 = (HANDLE)0x0;
      }
      puts("StopSeek() okay");
      fflush(_File);
      goto LAB_005be51a;
    }
  }
  FUN_005b6948();
LAB_005be529:
  if (DAT_021ba338 != (HANDLE)0x0) {
    if (DAT_021ba3f4 != 0) {
      if (DAT_021ba328 == (HANDLE)0x0) {
        DAT_021ba3fc = 0;
        do {
          FUN_005a3894(10000);
        } while (DAT_021ba3f4 != 0);
      }
      return 0;
    }
    if (DAT_021ba3f8 == 0) {
      return 1;
    }
    FUN_005b67cc();
  }
  FUN_005c9e50(0xffff);
  DAT_021ba384 = param_2;
  DAT_021ba3f4 = 0;
  DAT_021ba3f8 = 0;
  DAT_021ba3fc = 0;
  DAT_021ba400 = 0;
  DAT_021ba338 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_005bdbb8,
                              param_1,0,(LPDWORD)&DAT_021ba33c);
  printf("CreateThread hThreadConvert 0x%08x\n",DAT_021ba338);
  fflush((FILE *)(_iob_exref + 0x20));
  return 0;
}


