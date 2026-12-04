/* FUN_0053f530 @ 0053f530  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053f530(void)

{
  int iVar1;
  undefined1 local_54 [64];
  undefined4 local_14;
  undefined4 local_10 [2];
  
  if (DAT_021821d0 != 0) {
    FUN_0054c4cc(DAT_021821d0);
  }
  _DAT_02183c80 = _DAT_02183c80 & 0xffffffdf;
  DAT_021821d0 = 0;
  if (DAT_01a9ab6c == 0) {
    DAT_021821d0 = 0;
    return;
  }
  if (DAT_02183c60 != 0) {
    _DAT_02183c18 = "spudec_init_vobsub";
    iVar1 = FUN_00554268(0,DAT_02183c60,local_54,local_10,&local_14,1,0xffffffff,0);
    if (-1 < iVar1) {
      DAT_021821d0 = FUN_0054be44(local_54,local_10[0],local_14,0,0);
    }
    if (DAT_021821d0 != 0) goto LAB_0053f5ee;
  }
  _DAT_02183c18 = "spudec_init_normal";
  DAT_021821d0 = FUN_0054be44(0,*(undefined4 *)(DAT_01a9ab6c + 0x484),
                              *(undefined4 *)(DAT_01a9ab6c + 0x488),
                              *(undefined4 *)(*(int *)(DAT_01a9ab78 + 0x68) + 0x44),
                              *(undefined4 *)(*(int *)(DAT_01a9ab78 + 0x68) + 0x48));
  FUN_0054be10(DAT_021821d0,(double)DAT_01a97174);
  if (DAT_021821d0 == 0) {
    return;
  }
LAB_0053f5ee:
  _DAT_02183c80 = _DAT_02183c80 | 0x20;
  FUN_0052b7bc("sub_forced_only",2,&DAT_02183bdc,&DAT_01a9ab40);
  return;
}


