/* FUN_0096cc08 @ 0096cc08  depth=2 */

void FUN_0096cc08(int param_1)

{
  code *pcVar1;
  
  if (param_1 == 0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x28);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  FUN_012fe524(param_1);
  FUN_012fe518();
  return;
}


