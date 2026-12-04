/* FUN_004f5f4c @ 004f5f4c  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004f5f4c(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20 [4];
  
  iVar3 = DAT_0214e9e4;
  if (0x100000 - DAT_0214e9e4 < 5) {
    return 0;
  }
  *(undefined1 *)(DAT_0214e9e0 + DAT_0214e9e4) = 0;
  *(undefined1 *)(DAT_0214e9e0 + 1 + DAT_0214e9e4) = 0;
  *(undefined1 *)(DAT_0214e9e0 + 2 + DAT_0214e9e4) = 1;
  *(undefined1 *)(DAT_0214e9e0 + 3 + DAT_0214e9e4) = DAT_01a94b70;
  DAT_0214e9e4 = DAT_0214e9e4 + 4;
  iVar4 = FUN_004d9a2c(param_1,DAT_0214e9e4 + DAT_0214e9e0,0x100000 - DAT_0214e9e4,local_20,0x100);
  DAT_0214e9e4 = local_20[0] + DAT_0214e9e4;
  if (iVar4 == 0) {
LAB_004f603c:
    _DAT_01a94b70 = 0xffffffff;
    DAT_0214e9e8 = 0;
    return DAT_0214e9e4 - iVar3;
  }
  iVar4 = DAT_0214e9e4 + -3;
  iVar2 = *param_1;
  DAT_0214e9e4 = iVar4;
  if (iVar2 < param_1[1]) {
    bVar1 = *(byte *)(param_1[2] + iVar2);
    *param_1 = iVar2 + 1;
  }
  else {
    iVar4 = FUN_004d9724(param_1);
    if (iVar4 == 0) goto LAB_004f603c;
    bVar1 = *(byte *)(param_1[2] + *param_1);
    *param_1 = *param_1 + 1;
    iVar4 = DAT_0214e9e4;
  }
  _DAT_01a94b70 = (uint)bVar1;
  DAT_0214e9e8 = 4;
  return iVar4 - iVar3;
}


