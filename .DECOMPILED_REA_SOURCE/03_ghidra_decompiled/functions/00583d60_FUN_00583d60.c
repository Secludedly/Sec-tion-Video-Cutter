/* FUN_00583d60 @ 00583d60  depth=0 */
/*   str: mulaw */
/*   str: mulaw */

undefined4 FUN_00583d60(char *param_1)

{
  char *_Str2;
  int iVar1;
  int iVar2;
  
  _Str2 = "mulaw";
  iVar2 = 0;
  do {
    iVar1 = _stricmp(param_1,_Str2);
    if (iVar1 == 0) {
      return (&DAT_01c9e4c4)[iVar2 * 2];
    }
    iVar2 = iVar2 + 1;
    _Str2 = *(char **)(&UNK_01c9e4c0 + iVar2 * 8);
  } while (_Str2 != (char *)0x0);
  return 0xffffffff;
}


