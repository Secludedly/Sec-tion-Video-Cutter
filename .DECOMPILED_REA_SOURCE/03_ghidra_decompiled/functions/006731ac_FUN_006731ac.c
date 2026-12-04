/* FUN_006731ac @ 006731ac  depth=2 */

void FUN_006731ac(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_019ee3d8(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_0213cbe8;
  FUN_019f0754(param_1 + 0x1a,param_2,param_3,param_4,param_5,0);
  *(undefined1 *)((int)param_1 + 0x4e) = 3;
  param_1[0xe] = 4;
  param_1[0x44] = 100;
  param_1[0x43] = 0;
  *(undefined1 *)(param_1 + 0x42) = 2;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined1 *)((int)param_1 + 0xb6) = 1;
  param_1[0x1c] = FUN_0067309c;
  param_1[0x1d] = param_1;
  *(undefined1 *)((int)param_1 + 0xb7) = 10;
  param_1[0x2b] = 0xff;
  param_1[0x2c] = param_1[0x12];
  param_1[0x3c] = 0;
  param_1[0x3d] = DAT_01bd23fc;
  param_1[0x3e] = 0;
  iVar1 = FUN_019d2f08(3);
  iVar2 = FUN_019d2f1c(*(undefined1 *)((int)param_1 + 0x4e));
  iVar3 = FUN_019d2f44(*(undefined1 *)((int)param_1 + 0x4e));
  iVar4 = FUN_019d2f30(*(undefined1 *)((int)param_1 + 0x4e));
  FUN_019f6130(param_1 + 0x1a,iVar4 + param_2,param_3 + iVar3,(param_4 + -0x12) - iVar2,
               param_5 - iVar1);
  *(byte *)(param_1 + 0x2d) = *(byte *)(param_1 + 0x2d) & 0xf7;
  FUN_019ed5d4();
  return;
}


