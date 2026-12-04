/* FUN_0067e810 @ 0067e810  depth=1 */

void * FUN_0067e810(int param_1)

{
  void *_Dst;
  
  _Dst = (void *)0x0;
  if (param_1 != 0) {
    _Dst = (void *)FUN_0068a630(2,*(undefined4 *)(param_1 + 0x244),*(undefined4 *)(param_1 + 0x240))
    ;
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,0x120);
    }
  }
  return _Dst;
}


