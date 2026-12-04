/* FUN_004a27c4 @ 004a27c4  depth=1 */

void FUN_004a27c4(int param_1,uint param_2,int param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_0055afa4(*(undefined4 *)(param_1 + 0x40));
  iVar1 = *(int *)(param_1 + 0x40);
  uVar4 = *(uint *)(iVar1 + 0x30);
  iVar2 = *(int *)(iVar1 + 0x34);
  if ((iVar2 < param_3) ||
     (((iVar2 <= param_3 && (uVar4 <= param_2)) ||
      (uVar3 = *(uint *)(iVar1 + 0x28) - uVar4,
      (int)((-(uint)(*(uint *)(iVar1 + 0x28) < uVar4) - iVar2) + param_3 +
           (uint)CARRY4(uVar3,param_2)) < 0)))) {
    FUN_00559924(iVar1,param_2,param_3);
  }
  else {
    *(uint *)(iVar1 + 0x24) = uVar3 + param_2;
  }
  *param_4 = 0xffffffff;
  param_4[1] = 0xffffffff;
  DAT_01a9410c = 0xffffffff;
  FUN_004a1918(param_1,param_4);
  uVar4 = *param_4;
  uVar3 = param_4[1];
  if ((uVar4 & uVar3) == 0xffffffff) {
    uVar4 = 0;
    uVar3 = 0;
  }
  *param_4 = uVar4;
  param_4[1] = uVar3;
  return;
}


