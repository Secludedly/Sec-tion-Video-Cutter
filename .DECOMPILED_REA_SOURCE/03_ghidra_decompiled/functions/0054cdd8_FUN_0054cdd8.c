/* FUN_0054cdd8 @ 0054cdd8  depth=2 */

char * FUN_0054cdd8(void)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int *in_EDX;
  char *_Str;
  char *local_20 [4];
  
  pcVar2 = strchr(in_EAX,0x3a);
  if (*in_EAX == '%') {
    local_20[0] = in_EAX + 1;
    uVar3 = strtol(local_20[0],local_20,0);
    if (local_20[0] == (char *)0x0) {
      return (char *)0x0;
    }
    if (*local_20[0] != '%') {
      return (char *)0x0;
    }
    uVar4 = 0xffffffff;
    pcVar2 = local_20[0];
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (~uVar4 - 2 < uVar3) {
      return (char *)0x0;
    }
    in_EAX = local_20[0] + 1;
    pcVar2 = in_EAX + uVar3;
  }
  else if (*in_EAX == '\"') {
    _Str = in_EAX + 1;
    local_20[0] = _Str;
    pcVar2 = strchr(_Str,0x22);
    if (pcVar2 == (char *)0x0) {
      return (char *)0x0;
    }
    *in_EDX = (int)pcVar2 - (int)_Str;
    in_EDX[1] = (int)_Str;
    return pcVar2 + 1;
  }
  if (pcVar2 == (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = in_EAX;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = in_EAX + (~uVar3 - 1);
  }
  if (pcVar2 == in_EAX) {
    return (char *)0x0;
  }
  *in_EDX = (int)pcVar2 - (int)in_EAX;
  in_EDX[1] = (int)in_EAX;
  return pcVar2;
}


