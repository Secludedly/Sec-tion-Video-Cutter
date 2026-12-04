/* FUN_0052f540 @ 0052f540  depth=2 */

undefined4 FUN_0052f540(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *_Str1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  param_1 = (undefined4 *)*param_1;
  do {
    if (param_1 == (undefined4 *)0x0) {
      return 0;
    }
    _Str1 = (char *)param_1[1];
    uVar3 = 0xffffffff;
    pcVar4 = _Str1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (((*(byte *)(*(int *)(param_1[2] + 8) + 0xc) & 2) == 0) || (_Str1[~uVar3 - 2] != '*')) {
      iVar2 = _stricmp(_Str1,param_2);
    }
    else {
      iVar2 = _strnicmp(_Str1,param_2,~uVar3 - 2);
    }
    if (iVar2 == 0) {
      return param_1[2];
    }
    param_1 = (undefined4 *)*param_1;
  } while( true );
}


