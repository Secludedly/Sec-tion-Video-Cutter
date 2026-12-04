/* FUN_005bf444 @ 005bf444  depth=0 */
/*   str: StopSeek(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n */
/*   str: StopSeek() */
/*   str: StopSeek() okay */
/*   str: CreateThread, hThreadPlay 0x%08x\n */

undefined4 FUN_005bf444(void)

{
  FILE *_File;
  int iVar1;
  code *pcVar2;
  
  iVar1 = FUN_005d2a8c();
  if ((iVar1 == 0) || (DAT_021ba338 != 0)) {
    return 1;
  }
  if (DAT_021ba340 == 0) {
    if (DAT_021ba328 == 0) {
      if (DAT_021ba330 != (HANDLE)0x0) {
        if (DAT_021ba3f4 != 0) {
          DAT_021ba3fc = 0;
          do {
            FUN_005a3894(10000);
          } while (DAT_021ba3f4 != 0);
          return 0;
        }
        if (DAT_021ba3f8 == 0) {
          return 0;
        }
        FUN_005b6948();
      }
      pcVar2 = _iob_exref;
    }
    else {
      printf("StopSeek(), hThreadConvert 0x%08x hThreadPlay 0x%08x hThreadSeek 0x%08x\n",0,
             DAT_021ba330,DAT_021ba328);
      pcVar2 = _iob_exref;
      _File = (FILE *)(_iob_exref + 0x20);
      fflush(_File);
      if (((DAT_021ba328 != 0) && (DAT_021ba338 == 0)) && (DAT_021ba330 == (HANDLE)0x0)) {
        puts("StopSeek()");
        fflush(_File);
        if (DAT_021ba328 != 0) {
          FUN_005b6714(&DAT_021ba328);
          DAT_021ba328 = 0;
        }
        puts("StopSeek() okay");
        fflush(_File);
      }
      FUN_005d2b28();
    }
  }
  else {
    DAT_021ba340 = 0;
    FUN_005b6ac4();
    FUN_005d2b28();
    pcVar2 = _iob_exref;
  }
  DAT_021ba3f4 = 0;
  DAT_021ba3f8 = 0;
  DAT_021ba3fc = 0;
  DAT_021ba400 = 0;
  DAT_021ba330 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_005ca378,
                              (LPVOID)0x0,0,(LPDWORD)&DAT_021ba334);
  printf("CreateThread, hThreadPlay 0x%08x\n",DAT_021ba330);
  fflush((FILE *)(pcVar2 + 0x20));
  return 0;
}


