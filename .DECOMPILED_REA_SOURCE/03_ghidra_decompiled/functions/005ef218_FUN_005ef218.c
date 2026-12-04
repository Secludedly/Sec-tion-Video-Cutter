/* FUN_005ef218 @ 005ef218  depth=0 */
/*   str: %02d:%02d:%02d.%03d */

void FUN_005ef218(uint param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  if (DAT_01a9c424 != 0) {
    bVar3 = param_1 < DAT_021bc668;
    param_1 = param_1 - DAT_021bc668;
    param_2 = (param_2 - DAT_021bc66c) - (uint)bVar3;
  }
  iVar1 = FUN_01989464(param_1,param_2,1000,0);
  uVar2 = FUN_01989714(param_1,param_2,1000,0);
  sprintf(param_3,"%02d:%02d:%02d.%03d",((iVar1 / 0x3c) / 0x3c) % 0x18,(iVar1 / 0x3c) % 0x3c,
          iVar1 % 0x3c,uVar2);
  return;
}


