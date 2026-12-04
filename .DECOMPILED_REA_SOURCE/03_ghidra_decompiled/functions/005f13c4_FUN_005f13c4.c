/* FUN_005f13c4 @ 005f13c4  depth=0 */
/*   str: Cancel */
/*   str: Resize Image */
/*   str: old width */
/*   str: old height */
/*   str: new width */
/*   str: new height */

undefined4 FUN_005f13c4(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 in_FPUControlWord;
  int *local_8c;
  double local_88;
  undefined4 local_80;
  undefined4 local_7c;
  char *local_78;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined2 local_44;
  int local_40;
  undefined4 local_3c;
  code *local_28;
  undefined *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 local_c [8];
  
  local_18 = (undefined1 *)&local_8c;
  local_28 = FUN_0197ff40;
  local_24 = &DAT_01a75784;
  local_20 = local_c;
  local_1c = &LAB_005f18a1;
  local_8c = &local_40;
  FUN_01989f0c();
  DAT_01ad36e0 = param_1;
  DAT_01ad36e4 = param_2;
  DAT_021bc950 = 0;
  DAT_021bc954 = 0;
  DAT_021bc958 = 0;
  local_8c = (int *)0xa8;
  local_3c = 0xffffffff;
  local_8c = (int *)FUN_01980688();
  local_78 = "Resize Image";
  local_7c = 200;
  local_80 = 0x118;
  local_88 = 2.12199579294153e-312;
  local_3c = 1;
  local_60 = local_8c;
  FUN_019c5fb0();
  DAT_021bc924 = local_60;
  *(undefined1 *)((int)local_60 + 0x4e) = 6;
  local_8c = (int *)0x120;
  local_3c = 0xffffffff;
  local_8c = (int *)FUN_01980688();
  local_78 = "old width";
  local_7c = 0x19;
  local_80 = 100;
  local_88 = 6.36598737437801e-313;
  local_3c = 2;
  local_50 = local_8c;
  FUN_019c1988();
  DAT_021bc940 = local_50;
  local_50[0xe] = 1;
  local_88 = (double)DAT_01ad36e0;
  local_8c = local_50;
  local_3c = 0xffffffff;
  FUN_019b5c94();
  local_8c = (int *)0x120;
  local_8c = (int *)FUN_01980688();
  local_78 = "old height";
  local_7c = 0x19;
  local_80 = 100;
  local_88 = 6.3659873803068e-313;
  local_3c = 3;
  local_54 = local_8c;
  FUN_019c1988();
  DAT_021bc944 = local_54;
  local_54[0xe] = 1;
  local_88 = (double)DAT_01ad36e4;
  local_8c = local_54;
  local_3c = 0xffffffff;
  FUN_019b5c94();
  local_8c = (int *)0x120;
  local_8c = (int *)FUN_01980688();
  local_78 = "new width";
  local_7c = 0x19;
  local_80 = 100;
  local_88 = 1.69759663292044e-312;
  local_3c = 4;
  local_58 = local_8c;
  FUN_019c1988();
  DAT_021bc948 = local_58;
  local_58[0xe] = 2;
  local_88 = (double)DAT_01ad36e0;
  local_8c = local_58;
  local_3c = 0xffffffff;
  FUN_019b5c94();
  local_8c = (int *)0x120;
  local_8c = (int *)FUN_01980688();
  local_78 = "new height";
  local_7c = 0x19;
  local_80 = 100;
  local_88 = 1.69759663351332e-312;
  local_3c = 5;
  local_5c = local_8c;
  FUN_019c1988();
  DAT_021bc94c = local_5c;
  local_5c[0xe] = 2;
  local_88 = (double)DAT_01ad36e4;
  local_8c = local_5c;
  local_3c = 0xffffffff;
  FUN_019b5c94();
  local_8c = (int *)0x5c;
  local_8c = (int *)FUN_01980688();
  local_78 = "Done";
  local_7c = 0x28;
  local_80 = 0x50;
  local_88 = 2.97079410769723e-312;
  local_3c = 6;
  local_48 = local_8c;
  FUN_019f3bcc();
  DAT_021bc938 = local_48;
  local_48[9] = (int)&DAT_021bea20;
  local_48[0xe] = 0x110;
  local_48[2] = (int)FUN_005f07e8;
  local_8c = (int *)0x5c;
  local_3c = 0xffffffff;
  local_8c = (int *)FUN_01980688();
  local_78 = "Cancel";
  local_7c = 0x28;
  local_80 = 0x50;
  local_88 = 2.97079410819129e-312;
  local_3c = 7;
  local_4c = local_8c;
  FUN_019f3bcc();
  DAT_021bc93c = local_4c;
  local_4c[9] = (int)&DAT_021be7e0;
  local_4c[0xe] = 0x110;
  local_4c[2] = (int)FUN_005f0810;
  local_8c = DAT_021bc924;
  local_3c = 0xffffffff;
  FUN_019ed5d4();
  local_8c = DAT_021bc924;
  DAT_021bc924[0x10] = DAT_021bc924[0x10] | 0x4000;
  (**(code **)(*local_8c + 0x14))();
  uVar2 = (undefined1)in_FPUControlWord;
  iVar1 = DAT_021bc924[0x1a];
  while (iVar1 != 0) {
    local_3c = 0xffffffff;
    FUN_019d1f98();
    uVar2 = (undefined1)in_FPUControlWord;
    iVar1 = DAT_021bc924[0x1a];
  }
  local_44 = CONCAT11(0xc,uVar2);
  DAT_021bc950 = (int)ROUND(*(double *)(DAT_021bc948 + 0x16));
  DAT_021bc954 = (int)ROUND(*(double *)(DAT_021bc94c + 0x16));
  if (DAT_021bc938 != (int *)0x0) {
    local_3c = 0xffffffff;
    local_8c = DAT_021bc938;
    (**(code **)(*DAT_021bc938 + 4))();
  }
  if (DAT_021bc93c != (int *)0x0) {
    local_8c = DAT_021bc93c;
    local_3c = 0xffffffff;
    (**(code **)(*DAT_021bc93c + 4))();
  }
  if (DAT_021bc940 != (int *)0x0) {
    local_8c = DAT_021bc940;
    local_3c = 0xffffffff;
    (**(code **)(*DAT_021bc940 + 4))();
  }
  if (DAT_021bc944 != (int *)0x0) {
    local_8c = DAT_021bc944;
    local_3c = 0xffffffff;
    (**(code **)(*DAT_021bc944 + 4))();
  }
  if (DAT_021bc948 != (int *)0x0) {
    local_8c = DAT_021bc948;
    local_3c = 0xffffffff;
    (**(code **)(*DAT_021bc948 + 4))();
  }
  if (DAT_021bc94c != (int *)0x0) {
    local_8c = DAT_021bc94c;
    local_3c = 0xffffffff;
    (**(code **)(*DAT_021bc94c + 4))();
  }
  if (DAT_021bc924 != (int *)0x0) {
    local_8c = DAT_021bc924;
    local_3c = 0xffffffff;
    (**(code **)(*DAT_021bc924 + 4))();
  }
  DAT_021bc938 = (int *)0x0;
  DAT_021bc93c = (int *)0x0;
  DAT_021bc940 = (int *)0x0;
  DAT_021bc944 = (int *)0x0;
  DAT_021bc948 = (int *)0x0;
  DAT_021bc94c = (int *)0x0;
  DAT_021bc924 = (int *)0x0;
  local_48 = (int *)DAT_021bc958;
  local_8c = &local_40;
  FUN_0198a028();
  return local_48;
}


