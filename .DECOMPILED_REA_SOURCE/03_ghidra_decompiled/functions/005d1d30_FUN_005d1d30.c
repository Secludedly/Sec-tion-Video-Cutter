/* FUN_005d1d30 @ 005d1d30  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005d1d30(double param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  lVar1 = CONCAT44(DAT_02809184,DAT_02809180);
  if (((DAT_021ba440 == (int *)0x0) || (param_1 < 0.0)) ||
     (_DAT_02809190 - 0.01 < param_1 + _DAT_02809590)) {
    return 0xffffffff;
  }
  if (((DAT_021ba3f0 == 0) || (DAT_021ba43c == 0)) || (*(int *)(DAT_021ba43c + 100) != 0x23)) {
    if (*(int *)(*DAT_021ba440 + 0x38) == 0) {
      uVar3 = *(undefined4 *)(DAT_021ba43c + 0x10);
      uVar4 = *(undefined4 *)(DAT_021ba43c + 0x14);
      lVar1 = CONCAT44(*(int *)(DAT_021ba43c + 0x1c) + -1 +
                       (uint)(*(int *)(DAT_021ba43c + 0x18) != 0),*(int *)(DAT_021ba43c + 0x18) + -1
                      );
      goto LAB_005d1dfb;
    }
    iVar2 = DAT_021ba440[0x19];
    if (((iVar2 == 3) || (iVar2 == 7)) || ((iVar2 == 0x31 || (iVar2 == 0x30)))) {
      uVar3 = DAT_02809580;
      uVar4 = DAT_02809584;
      goto LAB_005d1dfb;
    }
  }
  lVar1 = (longlong)ROUND(_DAT_02809190 * 1000.0);
  uVar3 = 0;
  uVar4 = 0;
LAB_005d1dfb:
  uVar3 = FUN_005c8340(DAT_021ba440,param_1 + _DAT_02809590,_DAT_02809590,_DAT_02809190,uVar3,uVar4,
                       lVar1);
  return uVar3;
}


