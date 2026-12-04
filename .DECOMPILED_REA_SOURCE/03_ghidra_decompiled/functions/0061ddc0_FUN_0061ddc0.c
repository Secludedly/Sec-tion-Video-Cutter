/* FUN_0061ddc0 @ 0061ddc0  depth=1 */

int FUN_0061ddc0(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = _stricmp(param_2,"/");
  if (iVar1 == 0) {
    return param_1 + 0xe4;
  }
  *(undefined4 *)(param_1 + 0x15c) = param_3;
  iVar1 = FUN_0061d558(param_1 + 0xe4,param_2,2,param_1 + 0x140,0,1);
  return iVar1;
}


