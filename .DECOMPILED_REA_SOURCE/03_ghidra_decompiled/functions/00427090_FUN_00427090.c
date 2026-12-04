/* FUN_00427090 @ 00427090  depth=2 */

void FUN_00427090(void *param_1)

{
  if (*(code **)((int)param_1 + 0x20) != (code *)0x0) {
    (**(code **)((int)param_1 + 0x20))(param_1);
  }
  FUN_00413bf0(*(undefined4 *)((int)param_1 + 0x38));
  FUN_00413bf0(*(undefined4 *)((int)param_1 + 0x3c));
  FUN_00413bf0(*(undefined4 *)((int)param_1 + 0x40));
  FUN_00413bf0(*(undefined4 *)((int)param_1 + 0x44));
  free(param_1);
  return;
}


