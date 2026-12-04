/* FUN_005d17f8 @ 005d17f8  depth=0 */
/*   str: noname.edl */
/*   str: %.2f%c%.2f%c0\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d17f8(int param_1)

{
  double dVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    if (_DAT_021ba430 - 0.01 < _DAT_01a9bb50) {
      if (_DAT_01a9bb48 < _DAT_021ba430 - 0.01) {
        _DAT_01a9bb48 = *(double *)(DAT_02809238 + 0x10);
        dVar1 = _DAT_01a9bb48;
      }
      else {
        dVar1 = *(double *)(DAT_02809238 + 0x10);
      }
      if (_DAT_01a9bb58 - 0.01 < dVar1 - _DAT_01a9bb50) {
        if (((0.01 < _DAT_01a9bb50 - _DAT_01a9bb40) && (0.01 < _DAT_01a9bb50 - _DAT_01a9bb48)) &&
           ((DAT_021ba438 != (FILE *)0x0 ||
            (DAT_021ba438 = fopen("noname.edl","w"), DAT_021ba438 != (FILE *)0x0)))) {
          fprintf(DAT_021ba438,"%.2f%c%.2f%c0\n",_DAT_01a9bb40 - _DAT_021ba430,9,
                  _DAT_01a9bb50 - _DAT_021ba430,9);
        }
        _DAT_01a9bb40 = _DAT_021ba430 - 1.0;
        _DAT_01a9bb48 = _DAT_01a9bb40;
        _DAT_01a9bb50 = _DAT_01a9bb40;
        return;
      }
    }
  }
  else {
    if (_DAT_021ba430 - 0.01 <= _DAT_01a9bb40) {
      uVar3 = *(undefined4 *)(DAT_02809238 + 0x14);
      uVar2 = *(undefined4 *)(DAT_02809238 + 0x10);
    }
    else {
      uVar3 = *(undefined4 *)(DAT_02809238 + 0x14);
      uVar2 = *(undefined4 *)(DAT_02809238 + 0x10);
      _DAT_01a9bb40 = *(double *)(DAT_02809238 + 0x10);
    }
    _DAT_01a9bb50 = (double)CONCAT44(uVar3,uVar2);
  }
  return;
}


