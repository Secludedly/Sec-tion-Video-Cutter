/* FUN_019896c0 @ 019896c0  depth=2 */

undefined4 FUN_019896c0(double param_1)

{
  ulonglong local_1c;
  
  local_1c = (longlong)ROUND(param_1 * 2.3283064365386963e-10) & 0xffffffff;
  local_1c._0_4_ = (undefined4)(longlong)ROUND(param_1 - (double)local_1c * 4294967296.0);
  return (undefined4)local_1c;
}


