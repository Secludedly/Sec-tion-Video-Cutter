/* FUN_005d19b4 @ 005d19b4  depth=0 */
/*   str: noname.edl */
/*   str: %.2f%c%.2f%c0\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d19b4(void)

{
  if ((((_DAT_021ba430 - 0.01 < _DAT_01a9bb50) && (_DAT_021ba430 - 0.01 < _DAT_01a9bb48)) &&
      (0.01 < _DAT_01a9bb50 - _DAT_01a9bb40)) && (0.01 < _DAT_01a9bb50 - _DAT_01a9bb48)) {
    if ((DAT_021ba438 == (FILE *)0x0) &&
       (DAT_021ba438 = fopen("noname.edl","w"), DAT_021ba438 == (FILE *)0x0)) {
      DAT_021ba438 = (FILE *)0x0;
      return;
    }
    fprintf(DAT_021ba438,"%.2f%c%.2f%c0\n",_DAT_01a9bb40 - _DAT_021ba430,9,
            _DAT_01a9bb50 - _DAT_021ba430,9);
  }
  if (DAT_021ba438 != (FILE *)0x0) {
    fclose(DAT_021ba438);
  }
  DAT_021ba438 = (FILE *)0x0;
  return;
}


