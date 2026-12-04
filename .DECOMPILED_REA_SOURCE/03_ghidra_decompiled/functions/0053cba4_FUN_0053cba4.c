/* FUN_0053cba4 @ 0053cba4  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053cba4(void)

{
  char *_Str;
  int iVar1;
  
  _Str = getenv("MPLAYER_VERBOSE");
  if (_Str != (char *)0x0) {
    DAT_02182e80 = atoi(_Str);
  }
  iVar1 = 0;
  do {
    (&DAT_02807020)[iVar1] = 0xfffffffe;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x40);
  _DAT_028070c4 = 0xffffffff;
  if (DAT_02182e8c != (char *)0x0) {
    return;
  }
  if (DAT_021ba3e4 != (FILE *)0x0) {
    fprintf(DAT_021ba3e4,"mp_msg_charset before is %lld\n",0,0);
  }
  DAT_02182e8c = getenv("MPLAYER_CHARSET");
  if (DAT_02182e8c == (char *)0x0) {
    DAT_02182e8c = (char *)FUN_005a34fc();
  }
  if (DAT_021ba3e4 != (FILE *)0x0) {
    fprintf(DAT_021ba3e4,"mp_msg_charset after is %lld\n",DAT_02182e8c,(int)DAT_02182e8c >> 0x1f);
  }
  DAT_02182e90 = DAT_02182e8c;
  return;
}


