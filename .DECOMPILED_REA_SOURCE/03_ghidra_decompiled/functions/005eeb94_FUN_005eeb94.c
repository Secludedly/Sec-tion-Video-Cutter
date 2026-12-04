/* FUN_005eeb94 @ 005eeb94  depth=0 */
/*   str: Convert Movie Format */
/*   str: Batch Convert Movie Format */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eeb94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  DAT_021bc524 = param_1;
  if (DAT_021bfcc4 == 0) {
    FUN_005ed918(param_2,param_3,param_4);
    if (param_5 == 0) {
      _DAT_01ad3350 = _DAT_01ad3350 | 1;
    }
    else {
      _DAT_01ad3350 = _DAT_01ad3350 & 0xfffffffe;
    }
    if (param_1 == 0) {
      FUN_019fe788(DAT_021bc3f8,"Batch Convert Movie Format");
    }
    else {
      FUN_019fe788(DAT_021bc3f8,"Convert Movie Format");
    }
    *(uint *)(DAT_021bc3fc + 0x40) = *(uint *)(DAT_021bc3fc + 0x40) | 2;
    iVar1 = DAT_021bc400;
    *(uint *)(DAT_021bc400 + 0x40) = *(uint *)(DAT_021bc400 + 0x40) & 0xfffffffd;
    FUN_019fbce0(iVar1);
    (**(code **)(*DAT_021bc3f8 + 0x10))(DAT_021bc3f8,0x1e,0x1e,DAT_021bc3f8[6],DAT_021bc3f8[7]);
    (**(code **)(*DAT_021bc3f8 + 0x14))(DAT_021bc3f8);
    if (DAT_021bc3f8[0x1a] != 0) {
      do {
        FUN_019d1f98();
      } while (DAT_021bc3f8[0x1a] != 0);
      return;
    }
  }
  return;
}


