/* FUN_005bfd24 @ 005bfd24  depth=0 */
/*   str: CreateThread, hThreadPlay 0x%08x\n */

undefined4 FUN_005bfd24(void)

{
  DAT_021ba3f4 = 0;
  DAT_021ba3f8 = 0;
  DAT_021ba3fc = 0;
  DAT_021ba400 = 0;
  DAT_021ba330 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_005d1b2c,(LPVOID)0x0,0,
                              (LPDWORD)&DAT_021ba334);
  printf("CreateThread, hThreadPlay 0x%08x\n",DAT_021ba330);
  fflush((FILE *)(_iob_exref + 0x20));
  return 0;
}


