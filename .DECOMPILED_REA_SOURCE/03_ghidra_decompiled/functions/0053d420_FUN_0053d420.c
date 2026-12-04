/* FUN_0053d420 @ 0053d420  depth=1 */

void FUN_0053d420(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_10 [2];
  
  if (*(int *)(param_2 + 0xc78) != 0) {
    iVar1 = FUN_0040eb44(*(int *)(param_2 + 0xc78),0x540,local_10);
    if (iVar1 == 1) {
      if (local_10[0] == 0) {
        return;
      }
    }
    else {
      local_10[0] = 1;
    }
    iVar1 = FUN_0040eb44(*(undefined4 *)(param_2 + 0xc78),0x552,&DAT_021821a4);
    if (iVar1 != 1) {
      DAT_021821a4 = 0;
    }
    iVar1 = FUN_0040eb44(*(undefined4 *)(param_2 + 0xc78),0x51c,&DAT_021821a8);
    if (iVar1 != 1) {
      DAT_021821a8 = 0;
    }
    iVar1 = FUN_0040eb44(*(undefined4 *)(param_2 + 0xc78),0x510,&DAT_021821ac);
    if (iVar1 != 1) {
      DAT_021821ac = 0;
    }
    iVar1 = FUN_0040eb44(*(undefined4 *)(param_2 + 0xc78),0x519,&DAT_021821b0);
    if (iVar1 != 1) {
      DAT_021821b0 = 0;
    }
    FUN_00515e40(6);
    FUN_0040eb44(*(undefined4 *)(param_2 + 0xc78),0x541,0);
  }
  return;
}


