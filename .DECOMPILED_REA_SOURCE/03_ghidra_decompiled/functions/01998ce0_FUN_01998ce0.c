/* FUN_01998ce0 @ 01998ce0  depth=2 */

uint FUN_01998ce0(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  char *_Str;
  uint uVar5;
  
  if ((param_1 == (char *)0x0) || (cVar1 = *param_1, cVar1 == '\0')) {
    return 0;
  }
  _Str = param_1 + 1;
  cVar4 = param_1[1];
  if (cVar4 == '\0') {
    pcVar3 = strchr("@!",(int)cVar1);
    if (pcVar3 != (char *)0x0) {
      return (int)cVar1;
    }
  }
  if (cVar1 == '#') {
    uVar2 = 0x90000;
    uVar5 = 0x80000;
  }
  else {
    uVar2 = 0x10000;
    uVar5 = 0;
    cVar4 = cVar1;
    _Str = param_1;
  }
  if (cVar4 == '+') {
    _Str = _Str + 1;
    cVar4 = *_Str;
    uVar5 = uVar2;
  }
  if (cVar4 == '^') {
    uVar5 = uVar5 | 0x40000;
    _Str = _Str + 1;
    cVar4 = *_Str;
  }
  if (cVar4 == '!') {
    uVar5 = uVar5 | 0x400000;
    _Str = _Str + 1;
    cVar4 = *_Str;
  }
  if (cVar4 == '@') {
    uVar5 = uVar5 | 0x40000;
    _Str = _Str + 1;
    cVar4 = *_Str;
  }
  if ((cVar4 == '\0') || (_Str[1] == '\0')) {
    return (int)cVar4 | uVar5;
  }
  uVar2 = strtol(_Str,(char **)0x0,0);
  return uVar2 | uVar5;
}


