/* FUN_005354e0 @ 005354e0  depth=2 */

undefined4 FUN_005354e0(undefined4 *param_1,int param_2,char *param_3,undefined4 param_4)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  int local_20;
  
  _Str1 = *(char **)param_1[3];
  if (_Str1 != (char *)0x0) {
    local_20 = 0;
    iVar1 = 0x28;
    while( true ) {
      iVar2 = iVar1;
      iVar1 = _stricmp(_Str1,param_3);
      if (iVar1 == 0) break;
      _Str1 = *(char **)(param_1[3] + iVar2);
      if (_Str1 == (char *)0x0) goto LAB_005355ac;
      iVar1 = iVar2 + 0x28;
      local_20 = iVar2;
    }
    local_20 = local_20 + param_1[3];
    if (local_20 != 0) {
      iVar1 = (**(code **)(*(int *)(local_20 + 8) + 0x10))
                        (local_20,param_3,param_4,param_2 + *(int *)(local_20 + 4),0);
      if (iVar1 < 0) {
        FUN_0053cca8(0xb,1,"Struct %s, field %s parsing error: %s\n",*param_1,param_3,param_4);
        return 0;
      }
      return 1;
    }
  }
LAB_005355ac:
  FUN_0053cca8(0xb,1,"Struct %s doesn\'t have any %s field\n",*param_1,param_3);
  return 0;
}


