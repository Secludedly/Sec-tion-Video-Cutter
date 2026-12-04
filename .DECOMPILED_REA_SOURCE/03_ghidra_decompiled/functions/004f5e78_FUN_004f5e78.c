/* FUN_004f5e78 @ 004f5e78  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004f5e78(int *param_1)

{
  int iVar1;
  int local_10 [2];
  
  if (DAT_0214e9e8 == 0) {
    local_10[0] = 0;
    iVar1 = FUN_004d9a2c(param_1,0,0xa00000,local_10,0x100);
    if (iVar1 == 0) {
      if (local_10[0] == 0xa00000) {
        FUN_0053cca8(5,1,"parse_es: could not sync video stream!\n");
      }
      _DAT_01a94b70 = 0xffffffff;
      DAT_0214e9e8 = 0;
      return 0;
    }
    iVar1 = *param_1;
    if (param_1[1] <= iVar1) {
      iVar1 = FUN_004d9724(param_1);
      if (iVar1 == 0) {
        _DAT_01a94b70 = 0xffffffff;
        DAT_0214e9e8 = 0;
        return 0;
      }
      iVar1 = *param_1;
    }
    _DAT_01a94b70 = (uint)*(byte *)(param_1[2] + iVar1);
    *param_1 = iVar1 + 1;
    DAT_0214e9e8 = 4;
  }
  return _DAT_01a94b70 | 0x100;
}


