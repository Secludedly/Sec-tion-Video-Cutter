/* FUN_00410718 @ 00410718  depth=1 */

int FUN_00410718(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *(int *)(param_1 + 0x494);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(iVar1 + 8))(iVar1,4,0);
    if (0 < iVar1) {
      pcVar2 = "[PP] Using external postprocessing filter, max q = %d.\n";
      goto LAB_00410775;
    }
  }
  if (DAT_021453c4 != 0) {
    iVar1 = (**(code **)(DAT_021453c4 + 0xc))(param_1,4,0);
    if (0 < iVar1) {
      pcVar2 = "[PP] Using codec\'s postprocessing, max q = %d.\n";
LAB_00410775:
      FUN_0053cca8(0xd,4,pcVar2,iVar1);
      return iVar1;
    }
  }
  return 0;
}


