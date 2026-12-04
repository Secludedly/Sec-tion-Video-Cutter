/* FUN_004107b0 @ 004107b0  depth=1 */

void FUN_004107b0(int param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x494);
  if ((iVar1 != 0) && (iVar1 = (**(code **)(iVar1 + 8))(iVar1,5,&param_2), iVar1 == 1)) {
    return;
  }
  if (DAT_021453c4 != 0) {
    (**(code **)(DAT_021453c4 + 0xc))(param_1,5,&param_2);
  }
  return;
}


