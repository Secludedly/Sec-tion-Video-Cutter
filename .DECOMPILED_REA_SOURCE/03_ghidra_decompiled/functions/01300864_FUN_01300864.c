/* FUN_01300864 @ 01300864  depth=2 */

undefined4 FUN_01300864(undefined4 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_3 == 0 && param_2 == 0) {
    return 0xffffffea;
  }
  *param_1 = 1;
  uVar2 = param_2 - (param_2 >> 1 & 0x55555555);
  uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
  uVar1 = (uVar2 >> 4) + uVar2 & 0xf0f0f0f;
  uVar1 = (uVar1 >> 8) + uVar1;
  uVar2 = param_3 - (param_3 >> 1 & 0x55555555);
  uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
  uVar2 = (uVar2 >> 4) + uVar2 & 0xf0f0f0f;
  uVar2 = (uVar2 >> 8) + uVar2;
  param_1[1] = ((uVar2 >> 0x10) + uVar2 & 0x3f) + ((uVar1 >> 0x10) + uVar1 & 0x3f);
  param_1[2] = param_2;
  param_1[3] = param_3;
  return 0;
}


