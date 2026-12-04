/* FUN_019fcae0 @ 019fcae0  depth=2 */

void FUN_019fcae0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0213e068;
  FUN_019d111c(param_1);
  uVar2 = param_1[0x10];
  if ((uVar2 & 0x400) != 0) {
    free((void *)param_1[8]);
    uVar2 = param_1[0x10];
  }
  if ((uVar2 & 0x20000) != 0) {
    free((void *)param_1[0x14]);
  }
  if (param_1[1] != 0) {
    FUN_019edfc8(param_1[1],param_1);
  }
  param_1[1] = 0;
  FUN_01997ff8(param_1);
  if (((code *)param_1[2] != FUN_019fc2c4) || (DAT_01bd4e00 == DAT_01bd4dfc)) {
    return;
  }
  iVar3 = DAT_01bd4e00;
  iVar4 = DAT_01bd4e00;
  do {
    piVar1 = &DAT_01bd4e20 + iVar3;
    iVar3 = iVar3 + 1;
    if (0x13 < iVar3) {
      iVar3 = 0;
    }
    if (param_1 != (undefined4 *)*piVar1) {
      (&DAT_01bd4e20)[iVar4] = (undefined4 *)*piVar1;
      iVar4 = iVar4 + 1;
      if (0x13 < iVar4) {
        iVar4 = 0;
      }
    }
  } while (DAT_01bd4dfc != iVar3);
  DAT_01bd4dfc = iVar4;
  return;
}


