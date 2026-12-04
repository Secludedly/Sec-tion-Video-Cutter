/* FUN_00502268 @ 00502268  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00502268(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  
  if (DAT_0214ea94 == 0) {
    return;
  }
  DAT_0214ea20 = 0;
  DAT_0214ea24 = 0;
  DAT_0214ea28 = 0;
  DAT_0214ea48 = 0;
  DAT_0214ea50 = 0;
  DAT_0214ea54 = 0;
  DAT_0214ea58 = 0;
  DAT_0214ea5c = 0;
  DAT_0214ea60 = 0;
  DAT_0214ea64 = 0;
  DAT_0214ea6c = 0;
  DAT_0214ea70 = 0;
  DAT_02805d84 = *(undefined4 *)(DAT_0214ea94 + 0x78);
  DAT_02805d78 = *(undefined4 *)(DAT_0214ea94 + 0x7c);
  if (*(int *)(DAT_0214ea94 + 4) != 0) {
    DAT_0214ea20 = *(undefined4 *)(DAT_0214ea94 + 8);
    DAT_0214ea24 = *(int *)(DAT_0214ea94 + 0x9c);
    DAT_0214ea28 = *(int *)(DAT_0214ea94 + 0xa0);
    DAT_02806d8c = DAT_0214ea20;
    if ((DAT_0214ea24 == 0) || (DAT_0214ea28 == 0)) {
      DAT_0214ea24 = 4;
      DAT_0214ea28 = 3;
    }
  }
  DAT_0214ea44 = *(int *)(DAT_0214ea94 + 0xc);
  if (DAT_0214ea44 != 0) {
    DAT_0214ea48 = *(undefined4 *)(DAT_0214ea94 + 0x10);
  }
  DAT_0214ea4c = *(int *)(DAT_0214ea94 + 0x14);
  if (DAT_0214ea4c != 0) {
    DAT_0214ea50 = *(undefined4 *)(DAT_0214ea94 + 0x18);
    DAT_0214ea54 = *(undefined4 *)(DAT_0214ea94 + 0x1c);
    DAT_0214ea58 = *(int *)(DAT_0214ea94 + 0x20);
    if (DAT_0214ea58 != 0) {
      DAT_0214ea5c = *(undefined4 *)(DAT_0214ea94 + 0x24);
      DAT_0214ea60 = *(undefined4 *)(DAT_0214ea94 + 0x28);
      DAT_0214ea64 = *(undefined4 *)(DAT_0214ea94 + 0x2c);
    }
  }
  DAT_0214ea68 = *(int *)(DAT_0214ea94 + 0x30);
  if (DAT_0214ea68 != 0) {
    DAT_0214ea6c = *(undefined4 *)(DAT_0214ea94 + 0x34);
    DAT_0214ea70 = *(undefined4 *)(DAT_0214ea94 + 0x38);
  }
  if (*(int *)(DAT_0214ea94 + 0xa4) == 0) {
    DAT_02806dc4 = 1;
    DAT_02806dbc = 0;
    fVar4 = (float10)0;
  }
  else {
    DAT_02806dc4 = *(uint *)(DAT_0214ea94 + 0xa8);
    if ((DAT_02806dc4 == 0) || (*(uint *)(DAT_0214ea94 + 0xac) == 0)) {
      DAT_02806dc4 = 1;
      DAT_02806dbc = 0x19;
      fVar4 = (float10)25.0;
    }
    else if (*(int *)(DAT_0214ea94 + 0xb0) == 0) {
      DAT_02806dbc = 0;
      fVar4 = (float10)0.0 / (float10)DAT_02806dc4;
    }
    else {
      DAT_02806dbc = *(uint *)(DAT_0214ea94 + 0xac) >> 1;
      fVar4 = (float10)DAT_02806dbc / (float10)DAT_02806dc4;
    }
  }
  _DAT_02806d94 = (float)fVar4;
  DAT_0214ea2c = DAT_02806dbc;
  DAT_0214ea30 = DAT_02806dc4;
  DAT_0214ea34 = *(undefined4 *)(DAT_0214ea94 + 0x4c);
  DAT_0214ea38 = *(undefined4 *)(DAT_0214ea94 + 0x54);
  DAT_0214ea3c = *(undefined4 *)(DAT_0214ea94 + 0x68);
  _DAT_0214ea40 = *(undefined4 *)(DAT_0214ea94 + 0x2b4);
  iVar1 = *(int *)(DAT_0214ea94 + 0x3c);
  if (0 < iVar1) goto LAB_005024a0;
  uVar2 = *(int *)(DAT_0214ea94 + 0x44) - 10;
  if (uVar2 < 0x2a) {
    iVar3 = *(int *)(&DAT_01c09260 + uVar2 * 4);
  }
  else {
    iVar3 = 20000;
  }
  iVar1 = *(int *)(DAT_0214ea94 + 0x40);
  if (iVar1 == 0x6e) {
    iVar1 = 3000;
  }
  else if (iVar1 < 0x6f) {
    if (iVar1 == 100) {
      iVar1 = 0x4e2;
    }
    else {
LAB_005025b9:
      iVar1 = 1000;
    }
  }
  else {
    if ((iVar1 != 0x7a) && (iVar1 != 0xf4)) goto LAB_005025b9;
    iVar1 = 4000;
  }
  iVar1 = iVar1 * iVar3;
LAB_005024a0:
  if (iVar1 < 100000) {
    DAT_0214ea74 = ((iVar1 + 9999) / 10000) * 10000;
    DAT_0214ea30 = DAT_02806dc4;
    DAT_0214ea2c = DAT_02806dbc;
    return;
  }
  DAT_0214ea74 = ((iVar1 + 99999) / 100000) * 100000;
  return;
}


