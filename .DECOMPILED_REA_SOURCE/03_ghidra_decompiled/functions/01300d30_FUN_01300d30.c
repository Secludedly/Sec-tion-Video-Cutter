/* FUN_01300d30 @ 01300d30  depth=2 */

int FUN_01300d30(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_40c [4];
  int local_408;
  
  if ((param_2 == 0) && (param_3 != 0)) {
    iVar1 = -0x16;
  }
  else {
    FUN_013167b8(local_40c,param_2,param_3);
    iVar1 = FUN_01300ae8(param_1,local_40c);
    if (-1 < iVar1) {
      iVar1 = local_408;
    }
  }
  return iVar1;
}


