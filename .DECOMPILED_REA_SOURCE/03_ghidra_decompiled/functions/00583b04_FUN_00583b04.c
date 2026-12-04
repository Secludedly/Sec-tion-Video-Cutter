/* FUN_00583b04 @ 00583b04  depth=1 */

int FUN_00583b04(uint param_1)

{
  if ((param_1 & 0x1c0) == 0x100) {
    return 0x10;
  }
  return (param_1 & 0x38) + 8;
}


