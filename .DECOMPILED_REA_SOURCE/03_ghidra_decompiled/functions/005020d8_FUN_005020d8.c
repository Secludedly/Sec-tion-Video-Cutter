/* FUN_005020d8 @ 005020d8  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005020d8(int param_1,int param_2,int *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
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
      goto LAB_00502156;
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
LAB_00502156:
  DAT_0214ebc0 = 0;
  DAT_0214ebb8 = param_1;
  FUN_004fbc50();
  iVar2 = DAT_0214ea94;
  iVar3 = *(int *)(DAT_0214ea94 + 0x8c);
  if (7 < iVar3) {
    iVar3 = 7;
  }
  *param_3 = (*(int *)(DAT_0214ea94 + 0x70) * 8 - iVar3) * 2;
  if (*(int *)(iVar2 + 0x78) == 0) {
    *param_4 = (*(int *)(iVar2 + 0x74) * 8 - *(int *)(iVar2 + 0x94)) * 4;
    return 0;
  }
  iVar3 = *(int *)(iVar2 + 0x74) * 8;
  if (*(int *)(iVar2 + 0x94) < 8) {
    *param_4 = (iVar3 - *(int *)(iVar2 + 0x94)) * 2;
  }
  else {
    *param_4 = (iVar3 + -7) * 2;
  }
  return 0;
}


