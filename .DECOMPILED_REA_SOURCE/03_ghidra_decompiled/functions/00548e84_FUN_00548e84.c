/* FUN_00548e84 @ 00548e84  depth=2 */

void FUN_00548e84(int param_1,char *param_2)

{
  char *_Str;
  char *pcVar1;
  
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (_Str = _strdup(param_2), _Str == (char *)0x0)
     ) {
    return;
  }
  pcVar1 = strrchr(_Str,0x2f);
  if ((pcVar1 != (char *)0x0) || (pcVar1 = strrchr(_Str,0x5c), pcVar1 != (char *)0x0)) {
    pcVar1[1] = '\0';
    FUN_00547358();
  }
  free(_Str);
  return;
}


