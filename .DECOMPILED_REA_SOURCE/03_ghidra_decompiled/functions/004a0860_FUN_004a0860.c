/* FUN_004a0860 @ 004a0860  depth=1 */

void FUN_004a0860(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  FUN_0055afa4(*(undefined4 *)(param_1 + 0x40));
  iVar1 = *(int *)(param_1 + 0x40);
  uVar2 = *(uint *)(iVar1 + 0x30);
  iVar3 = *(int *)(iVar1 + 0x34);
  if ((iVar3 < param_3) ||
     (((iVar3 <= param_3 && (uVar2 <= param_2)) ||
      (uVar4 = *(uint *)(iVar1 + 0x28) - uVar2,
      (int)((-(uint)(*(uint *)(iVar1 + 0x28) < uVar2) - iVar3) + param_3 +
           (uint)CARRY4(uVar4,param_2)) < 0)))) {
    FUN_00559924(iVar1,param_2,param_3);
  }
  else {
    *(uint *)(iVar1 + 0x24) = uVar4 + param_2;
  }
  DAT_01a94028 = 0xffffffff;
  DAT_01a9402c = 0xffffffff;
  FUN_0049f9d0();
  return;
}


