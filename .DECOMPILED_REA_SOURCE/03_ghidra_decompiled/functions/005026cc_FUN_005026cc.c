/* FUN_005026cc @ 005026cc  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005026cc(int param_1,int param_2)

{
  byte bVar1;
  
  if (param_2 == 0) {
    _DAT_0214ebc4 = 0;
  }
  else {
    bVar1 = *(byte *)(param_1 + -1 + param_2);
    if ((bVar1 & 1) == 0) {
      if ((bVar1 & 2) == 0) {
        if ((bVar1 & 4) == 0) {
          if ((bVar1 & 8) == 0) {
            if ((bVar1 & 0x10) == 0) {
              if ((bVar1 & 0x20) == 0) {
                if ((bVar1 & 0x40) == 0) {
                  _DAT_0214ebc4 = -(uint)(bVar1 >> 7) & 8;
                }
                else {
                  _DAT_0214ebc4 = 7;
                }
              }
              else {
                _DAT_0214ebc4 = 6;
              }
            }
            else {
              _DAT_0214ebc4 = 5;
            }
          }
          else {
            _DAT_0214ebc4 = 4;
          }
        }
        else {
          _DAT_0214ebc4 = 3;
        }
      }
      else {
        _DAT_0214ebc4 = 2;
      }
    }
    else {
      _DAT_0214ebc4 = 1;
    }
    _DAT_0214ebc4 = param_2 * 8 - _DAT_0214ebc4;
    if (0x7ffffdfe < _DAT_0214ebc4) {
      _DAT_0214ebbc = 0;
      _DAT_0214ebc8 = 8;
      _DAT_0214ebc4 = 0;
      param_1 = 0;
      goto LAB_00502749;
    }
  }
  if (param_1 == 0) {
    _DAT_0214ebbc = 0;
    _DAT_0214ebc8 = 8;
    _DAT_0214ebc4 = 0;
  }
  else {
    _DAT_0214ebc8 = _DAT_0214ebc4 + 8;
    _DAT_0214ebbc = param_1 + ((int)(_DAT_0214ebc4 + 7) >> 3);
  }
LAB_00502749:
  DAT_0214ebc0 = 0;
  DAT_0214ebb8 = param_1;
  FUN_004f807c();
  DAT_0214ea04 = (uint)(*(int *)(DAT_0214ea98 + 4) == 0);
  return;
}


