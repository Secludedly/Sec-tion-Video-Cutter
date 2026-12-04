/* FUN_004e00c8 @ 004e00c8  depth=2 */

undefined4 FUN_004e00c8(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  
  if ((*param_2 & 0xf0) == 0x10) {
    bVar1 = param_2[1];
    if (((((bVar1 & 6) == 0) || ((bVar1 & 1) != 0)) || ((param_2[2] & 0xe0) != 0)) ||
       ((param_2[3] & 1) == 0)) {
      return 1;
    }
    DAT_02805d84 = bVar1 >> 3 & 1;
    param_1[10] = DAT_02805d84;
    param_1[6] = (param_2[5] >> 5 & 3) + 1;
    param_1[7] = (param_2[5] & 0x1f) + 1;
    *param_1 = 0;
    return 0;
  }
  if ((*param_2 & 0xf0) != 0x80) {
    return 0;
  }
  bVar1 = param_2[2];
  param_1[9] = bVar1 & 3;
  bVar2 = param_2[3];
  param_1[0xd] = (uint)(bVar2 >> 7);
  bVar3 = param_2[3];
  param_1[0xb] = bVar3 >> 1 & 1;
  bVar4 = param_2[4];
  param_1[0xc] = (uint)(bVar4 >> 7);
  param_1[0xe] = 100;
  if ((bVar3 >> 1 & 1) != 0) {
    if (param_1[10] != 0) {
      if (bVar2 >> 7 == 0) {
        param_1[0xe] = 200;
        uVar5 = 100;
      }
      else {
        param_1[0xe] = 300;
        uVar5 = 0x96;
      }
      goto LAB_004e0129;
    }
    if (bVar4 >> 7 != 0) {
      param_1[0xe] = 0x96;
      uVar5 = 0x4b;
      goto LAB_004e0129;
    }
  }
  uVar5 = 0x32;
LAB_004e0129:
  if ((bVar1 & 3) == 3) {
    return 0;
  }
  param_1[0xe] = uVar5;
  return 0;
}


