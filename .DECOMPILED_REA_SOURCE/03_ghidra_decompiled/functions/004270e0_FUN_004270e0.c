/* FUN_004270e0 @ 004270e0  depth=1 */

void FUN_004270e0(void *param_1)

{
  void *pvVar1;
  
  if (param_1 != (void *)0x0) {
    while( true ) {
      pvVar1 = *(void **)((int)param_1 + 0x124);
      if (*(code **)((int)param_1 + 0x20) != (code *)0x0) {
        (**(code **)((int)param_1 + 0x20))(param_1);
      }
      FUN_00413bf0(*(undefined4 *)((int)param_1 + 0x38));
      FUN_00413bf0(*(undefined4 *)((int)param_1 + 0x3c));
      FUN_00413bf0(*(undefined4 *)((int)param_1 + 0x40));
      FUN_00413bf0(*(undefined4 *)((int)param_1 + 0x44));
      free(param_1);
      if (pvVar1 == (void *)0x0) break;
      param_1 = pvVar1;
    }
  }
  return;
}


