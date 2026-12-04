/* FUN_0199683c @ 0199683c  depth=2 */

uint FUN_0199683c(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 & 0xffffff00) == 0) {
    uVar1 = (&DAT_01bd3e80)[param_1];
  }
  else {
    uVar1 = param_1;
  }
  if ((param_2 & 0xffffff00) == 0) {
    param_2 = (&DAT_01bd3e80)[param_2];
  }
  uVar2 = ((uVar1 >> 0x10 & 0xff) * 0x3b + (uVar1 >> 8 & 0xff) * 0xb + (uVar1 >> 0x18) * 0x1e) / 100
  ;
  uVar1 = ((param_2 >> 0x10 & 0xff) * 0x3b + (param_2 >> 8 & 0xff) * 0xb + (param_2 >> 0x18) * 0x1e)
          / 100;
  if (((int)(uVar2 - uVar1) < 100) && ((int)(uVar1 - uVar2) < 100)) {
    if (0x7f < uVar1) {
      return 0x38;
    }
    param_1 = 0xff;
  }
  return param_1;
}


