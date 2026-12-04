/* FUN_0052daf0 @ 0052daf0  depth=1 */

void FUN_0052daf0(void *param_1)

{
  void *pvVar1;
  
  if (param_1 != (void *)0x0) {
    while( true ) {
      pvVar1 = *(void **)((int)param_1 + 0x10);
      free(param_1);
      if (pvVar1 == (void *)0x0) break;
      param_1 = pvVar1;
    }
  }
  return;
}


