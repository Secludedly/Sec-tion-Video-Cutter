/* FUN_005eef64 @ 005eef64  depth=0 */
/*   str: Batch Convert Movie Set */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005eef64(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  
  DAT_021bc404 = 2;
  DAT_021bc3f4 = 0;
  if (DAT_021bfcc4 == 0) {
    FUN_005ed918(param_1,param_2,param_3);
    if (param_4 == 0) {
      _DAT_01ad3350 = _DAT_01ad3350 | 1;
    }
    else {
      _DAT_01ad3350 = _DAT_01ad3350 & 0xfffffffe;
    }
    FUN_019fe788(DAT_021bc3f8,"Batch Convert Movie Set");
    *(uint *)(DAT_021bc400 + 0x40) = *(uint *)(DAT_021bc400 + 0x40) | 2;
    iVar1 = DAT_021bc3fc;
    *(uint *)(DAT_021bc3fc + 0x40) = *(uint *)(DAT_021bc3fc + 0x40) & 0xfffffffd;
    FUN_019fbce0(iVar1);
    if (param_5 == 0) {
      (**(code **)(*DAT_021bc3f8 + 0x14))(DAT_021bc3f8);
      iVar1 = DAT_021bc3f8[0x1a];
      while (iVar1 != 0) {
        FUN_019d1f98();
        iVar1 = DAT_021bc3f8[0x1a];
      }
      return DAT_021bc3f4;
    }
  }
  DAT_021bc3f4 = 1;
  return 1;
}


