/* FUN_0055b1c8 @ 0055b1c8  depth=1 */

void FUN_0055b1c8(void *param_1)

{
  int _FileHandle;
  char *pcVar1;
  char *_Str;
  
  FUN_00559528(param_1);
  if (*(code **)((int)param_1 + 0x10) != (code *)0x0) {
    (**(code **)((int)param_1 + 0x10))(param_1);
  }
  _FileHandle = *(int *)((int)param_1 + 0x14);
  if (0 < _FileHandle) {
    _Str = *(char **)((int)param_1 + 0x5c);
    if (_Str != (char *)0x0) {
      pcVar1 = strstr(_Str,"://");
      if (pcVar1 != (char *)0x0) goto LAB_0055b20a;
    }
    _close(_FileHandle);
  }
  _Str = *(char **)((int)param_1 + 0x5c);
  if (_Str == (char *)0x0) {
    free(param_1);
    return;
  }
LAB_0055b20a:
  free(_Str);
  free(param_1);
  return;
}


