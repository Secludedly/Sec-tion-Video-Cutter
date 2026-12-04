/* FUN_0130a96c @ 0130a96c  depth=2 */

int FUN_0130a96c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  puVar2 = (undefined4 *)0x0;
  do {
    puVar2 = (undefined4 *)FUN_012feffc(*param_2,puVar2);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_012ff6d0(param_2);
      *param_2 = local_20[0];
      return 0;
    }
    iVar1 = FUN_013081b0(param_1,*puVar2,puVar2[1],0);
    if (iVar1 == -0x54504ff8) {
      iVar1 = FUN_012ff150(local_20,*puVar2,puVar2[1],0x40);
    }
  } while (-1 < iVar1);
  FUN_012fba88(param_1,0x10,"Error setting option %s to value %s.\n",*puVar2,puVar2[1]);
  FUN_012ff6d0(local_20);
  return iVar1;
}


