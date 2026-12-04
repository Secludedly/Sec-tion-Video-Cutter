/* FUN_0068a630 @ 0068a630  depth=2 */

void * FUN_0068a630(int param_1,code *param_2,undefined4 param_3)

{
  void *_Dst;
  size_t _Size;
  undefined1 local_29c [576];
  undefined4 local_5c;
  
  _Size = 0x120;
  if (param_1 != 2) {
    if (param_1 != 1) {
      return (void *)0x0;
    }
    _Size = 0x290;
  }
  if (param_2 == (code *)0x0) {
    _Dst = malloc(_Size);
  }
  else {
    local_5c = param_3;
    _Dst = (void *)(*param_2)(local_29c,_Size);
  }
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
  }
  return _Dst;
}


