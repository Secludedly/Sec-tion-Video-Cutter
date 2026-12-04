/* FUN_019fa584 @ 019fa584  depth=1 */

void FUN_019fa584(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_019ee3d8(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_0213dfe8;
  iVar1 = FUN_019d0610();
  uVar2 = FUN_019d0610();
  iVar3 = FUN_019d0610();
  FUN_019bb970(param_1 + 0x20,(param_4 + param_2) - iVar3,param_3,uVar2,param_5 - iVar1,0);
  uVar2 = FUN_019d0610();
  iVar1 = FUN_019d0610();
  iVar3 = FUN_019d0610();
  FUN_019bb970(param_1 + 0x46,param_2,(param_3 + param_5) - iVar3,param_4 - iVar1,uVar2,0);
  *(undefined1 *)(param_1 + 0x13) = 3;
  param_1[0x1c] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x59) = 1;
  param_1[0x48] = FUN_019f947c;
  param_1[0x22] = FUN_019f9444;
  return;
}


