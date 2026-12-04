/* FUN_005ccda4 @ 005ccda4  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005ccda4(undefined4 *param_1,longlong *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar3 = DAT_02809364;
  uVar2 = DAT_0280934c;
  if (((DAT_02809238 == 0) || (DAT_021ba43c == (int *)0x0)) || (iVar1 = *DAT_021ba43c, iVar1 == 0))
  {
    return 1;
  }
  if (DAT_021ba3f0 == 0) {
    iVar1 = *(int *)(iVar1 + 0x38);
joined_r0x005cce47:
    if (((iVar1 == 0) || (iVar1 = DAT_021ba43c[0x19], iVar1 == 3)) ||
       ((iVar1 == 7 || ((iVar1 == 0x31 || (iVar1 == 0x30)))))) {
      *param_1 = DAT_02809348;
      param_1[1] = uVar2;
      goto LAB_005cce09;
    }
  }
  else if (DAT_021ba43c[0x19] != 0x23) {
    iVar1 = *(int *)(iVar1 + 0x38);
    goto joined_r0x005cce47;
  }
  *param_1 = DAT_02809360;
  param_1[1] = uVar3;
LAB_005cce09:
  *param_2 = (longlong)ROUND((float)_DAT_02809358 * 1000.0);
  *param_3 = DAT_02809370;
  return 0;
}


