/* FUN_01308a84 @ 01308a84  depth=1 */

undefined4
FUN_01308a84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  
  iVar1 = FUN_013069f8(param_5,&local_10);
  if ((iVar1 == 0) || (local_10 == 0)) {
    uVar2 = 0xabafb008;
  }
  else if ((*(byte *)(iVar1 + 0x28) & 0x80) == 0) {
    uVar2 = FUN_01305a40(param_3,param_4,1,1,0);
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


