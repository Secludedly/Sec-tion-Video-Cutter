/* FUN_005be6d8 @ 005be6d8  depth=0 */
/*   str: leftover on ts stream, why? */

void FUN_005be6d8(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  char cVar1;
  int iVar2;
  size_t _Size;
  char *_Src;
  char *pcVar3;
  char *pcVar4;
  
  _Src = DAT_021ba3bc;
  if (param_1 == (char *)0x0) {
    _Size = DAT_021ba3c0;
    if (DAT_021ba3c0 == 0) goto LAB_005be780;
  }
  else {
    pcVar3 = param_1;
    pcVar4 = DAT_021ba3bc + DAT_021ba3c0;
    for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar4 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    }
    DAT_021ba3c0 = DAT_021ba3c0 + param_2;
    if ((int)DAT_021ba3c0 < 0x80001) {
      return;
    }
  }
  _Size = DAT_021ba3c0;
  if (*_Src != 'G') {
    iVar2 = FUN_005d58f8(_Src,DAT_021ba3c0,DAT_02809160);
    if (iVar2 < 0) {
      DAT_021ba3c0 = 0;
      return;
    }
    if ((int)DAT_021ba3c0 < iVar2) {
      DAT_021ba3c0 = 0;
      return;
    }
    _Size = DAT_021ba3c0 - iVar2;
    DAT_021ba3c0 = _Size;
    memmove(DAT_021ba3bc,DAT_021ba3bc + iVar2,_Size);
    if ((int)_Size < 0x80001) {
      return;
    }
  }
LAB_005be780:
  if (DAT_02809160 <= (int)_Size) {
    cVar1 = *_Src;
    while (cVar1 == 'G') {
      FUN_005d772c(_Src,DAT_02809160,0,0,param_5);
      if (DAT_0214ea08 == 0) {
        DAT_0214ea08 = 1;
        DAT_01a94b7c = 0xffffffff;
      }
      _Src = _Src + DAT_02809160;
      _Size = DAT_021ba3c0 - DAT_02809160;
      DAT_021ba3c0 = _Size;
      if ((int)_Size < DAT_02809160) break;
      cVar1 = *_Src;
    }
  }
  if (_Size != 0) {
    memmove(DAT_021ba3bc,_Src,_Size);
  }
  if (param_1 != (char *)0x0) {
    return;
  }
  FUN_005d5820(param_5);
  if (DAT_021ba3c0 != 0) {
    puts("leftover on ts stream, why?");
  }
  DAT_021ba3c0 = 0;
  return;
}


