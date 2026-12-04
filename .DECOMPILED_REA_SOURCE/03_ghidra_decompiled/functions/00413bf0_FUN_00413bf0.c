/* FUN_00413bf0 @ 00413bf0  depth=1 */

void FUN_00413bf0(uint *param_1)

{
  uint uVar1;
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x4000) != 0) {
    if (param_1[0xb] != 0) {
      FUN_012fe518(param_1[0xb]);
      uVar1 = *param_1;
    }
    if ((uVar1 & 0x800) != 0) {
      FUN_012fe518(param_1[0xc]);
      free(param_1);
      return;
    }
  }
  free(param_1);
  return;
}


