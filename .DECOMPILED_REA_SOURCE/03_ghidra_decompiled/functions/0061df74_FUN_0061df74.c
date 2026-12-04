/* FUN_0061df74 @ 0061df74  depth=1 */

int FUN_0061df74(int param_1,undefined4 param_2)

{
  int iVar1;
  char local_110 [260];
  
  iVar1 = FUN_00601900(param_2,local_110);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = _stricmp(local_110,"/");
  if (iVar1 == 0) {
    return param_1 + 0xe4;
  }
  *(undefined4 *)(param_1 + 0x15c) = 0;
  iVar1 = FUN_0061d558(param_1 + 0xe4,local_110,2,param_1 + 0x140,0,1);
  return iVar1;
}


