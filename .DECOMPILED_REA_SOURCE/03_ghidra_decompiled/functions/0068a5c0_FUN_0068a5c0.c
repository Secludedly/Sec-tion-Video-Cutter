/* FUN_0068a5c0 @ 0068a5c0  depth=2 */

void FUN_0068a5c0(void *param_1,code *param_2,undefined4 param_3)

{
  undefined1 local_294 [576];
  undefined4 local_54;
  
  if (param_1 != (void *)0x0) {
    if (param_2 == (code *)0x0) {
      free(param_1);
      return;
    }
    local_54 = param_3;
    (*param_2)(local_294,param_1);
  }
  return;
}


