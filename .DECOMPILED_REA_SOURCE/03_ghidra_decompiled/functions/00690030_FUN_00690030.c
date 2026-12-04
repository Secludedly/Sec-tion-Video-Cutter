/* FUN_00690030 @ 00690030  depth=2 */

void FUN_00690030(undefined4 param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  char *_Str;
  size_t sVar2;
  char local_54 [68];
  
  local_54[0] = param_2;
  FUN_0198add0(local_54 + 1,0x3f,"%12.12e",param_3);
  sVar2 = strlen(local_54 + 1);
  iVar1 = sVar2 + 2;
  _Str = local_54 + iVar1;
  FUN_0198add0(_Str,0x40 - iVar1,"%12.12e",param_4);
  sVar2 = strlen(_Str);
  FUN_0068fe40(param_1,&DAT_01ce4fa9,local_54,iVar1 + sVar2);
  return;
}


