/* FUN_0067d890 @ 0067d890  depth=2 */

void FUN_0067d890(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  bool bVar1;
  
  if (param_2 == 0) {
    FUN_00689dd0(param_1,"Image width is zero in IHDR");
  }
  if (param_3 == 0) {
    FUN_00689dd0(param_1,"Image height is zero in IHDR");
  }
  bVar1 = param_3 == 0 || param_2 == 0;
  if ((*(uint *)(param_1 + 0x260) < param_2) || (1000000 < param_2)) {
    FUN_00689dd0(param_1,"Image width exceeds user limit in IHDR");
    bVar1 = true;
  }
  if ((*(uint *)(param_1 + 0x264) < param_3) || (1000000 < param_3)) {
    FUN_00689dd0(param_1,"Image height exceeds user limit in IHDR");
    bVar1 = true;
  }
  if ((int)param_2 < 0) {
    FUN_00689dd0(param_1,"Invalid image width in IHDR");
    bVar1 = true;
  }
  if ((int)param_3 < 0) {
    FUN_00689dd0(param_1,"Invalid image height in IHDR");
    bVar1 = true;
  }
  if (0x1fffff7e < param_2) {
    FUN_00689dd0(param_1,"Width is too large for libpng to process pixels");
  }
  if ((((1 < param_4 - 1U) && (param_4 != 4)) && (param_4 != 8)) && (param_4 != 0x10)) {
    FUN_00689dd0(param_1,"Invalid bit depth in IHDR");
    bVar1 = true;
  }
  if (((param_5 < 0) || (param_5 == 1)) || ((param_5 == 5 || (6 < param_5)))) {
    FUN_00689dd0(param_1,"Invalid color type in IHDR");
    bVar1 = true;
  }
  if (param_5 == 3) {
    if (param_4 < 9) goto LAB_0067d9bb;
  }
  else {
    if (param_5 != 2) {
LAB_0067d9bb:
      if ((param_5 != 4) && (param_5 != 6)) goto LAB_0067d9d0;
    }
    if (7 < param_4) goto LAB_0067d9d0;
  }
  FUN_00689dd0(param_1,"Invalid color type/bit depth combination in IHDR");
  bVar1 = true;
LAB_0067d9d0:
  if (1 < param_6) {
    FUN_00689dd0(param_1,"Unknown interlace method in IHDR");
    bVar1 = true;
  }
  if (param_7 != 0) {
    FUN_00689dd0(param_1,"Unknown compression method in IHDR");
    bVar1 = true;
  }
  if (((*(byte *)(param_1 + 0x6d) & 0x10) != 0) && (*(int *)(param_1 + 0x234) != 0)) {
    FUN_00689dd0(param_1,"MNG features are not allowed in a PNG datastream");
  }
  if ((param_8 == 0) ||
     (((((*(byte *)(param_1 + 0x234) & 4) != 0 && (param_8 == 0x40)) &&
       ((*(byte *)(param_1 + 0x6d) & 0x10) == 0)) && ((param_5 == 2 || (param_5 == 6)))))) {
    if (!bVar1) {
      return;
    }
  }
  else {
    FUN_00689dd0(param_1,"Unknown filter method in IHDR");
    if ((*(byte *)(param_1 + 0x6d) & 0x10) != 0) {
      FUN_00689dd0(param_1,"Invalid filter method in IHDR");
    }
  }
  FUN_00689ec0();
  return;
}


