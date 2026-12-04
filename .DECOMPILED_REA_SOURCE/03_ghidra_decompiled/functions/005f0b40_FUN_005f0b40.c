/* FUN_005f0b40 @ 005f0b40  depth=0 */
/*   str: Crop Image */
/*   str: right */
/*   str: bottom */
/*   str: Cancel */

undefined4 FUN_005f0b40(int param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  undefined2 in_FPUControlWord;
  float10 fVar3;
  int *local_9c;
  undefined8 local_98;
  int local_90;
  int local_8c;
  undefined **local_88;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int local_4c;
  undefined2 local_48;
  int local_44 [6];
  code *local_2c;
  undefined *local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined1 local_c [4];
  
  local_1c = (undefined1 *)&local_9c;
  local_2c = FUN_0197ff40;
  local_28 = &DAT_01a7576c;
  local_24 = local_c;
  local_20 = &LAB_005f1331;
  local_9c = local_44;
  FUN_01989f0c();
  DAT_021bc95c = 0;
  DAT_021bc960 = 0;
  DAT_021bc964 = 0;
  DAT_021bc968 = 0;
  if (param_1 == 0) {
    local_50 = (int *)0xffffffff;
  }
  else {
    DAT_01ad36e8 = *(int *)(param_1 + 4);
    DAT_01ad36ec = *(int *)(param_1 + 8);
    DAT_01ad36e0 = param_2;
    DAT_01ad36e4 = param_3;
    DAT_021bc958 = 0;
    local_9c = (int *)0xa8;
    local_44[1] = 0xffffffff;
    local_9c = (int *)FUN_01980688();
    local_88 = (undefined **)0x1cb1eb8;
    local_8c = DAT_01ad36ec + 0x55;
    local_90 = DAT_01ad36e8 + 0x32;
    local_98 = 2.12199579145934e-312;
    local_44[1] = 1;
    local_78 = local_9c;
    FUN_019c5fb0();
    DAT_021bc924 = local_78;
    *(undefined1 *)((int)local_78 + 0x4e) = 6;
    local_9c = (int *)0x54;
    local_44[1] = 0xffffffff;
    local_9c = (int *)FUN_01980688();
    local_88 = (undefined **)0x0;
    local_8c = DAT_01ad36ec;
    local_90 = DAT_01ad36e8;
    local_98 = 2.12199579170637e-313;
    local_44[1] = 2;
    local_58 = local_9c;
    FUN_019e951c();
    *local_58 = (int)&PTR_FUN_0213dc08;
    DAT_021bc920 = local_58;
    local_58[9] = param_1;
    local_58[0xe] = 0x10;
    local_9c = (int *)0xc8;
    local_44[1] = 0xffffffff;
    local_9c = (int *)FUN_01980688();
    local_88 = (undefined **)0x0;
    local_8c = 0x14;
    local_90 = DAT_01ad36e8;
    local_98._4_4_ = DAT_01ad36ec + 10;
    local_98._0_4_ = 0xf;
    local_44[1] = 3;
    local_50 = local_9c;
    FUN_00661514();
    *(undefined1 *)(local_50 + 0x13) = 5;
    dVar2 = (double)DAT_01ad36e8;
    local_50[0x1a] = 0;
    local_50[0x1b] = 0;
    *(double *)(local_50 + 0x1c) = dVar2;
    local_98 = (double)((ulonglong)local_98._4_4_ << 0x20);
    local_9c = local_50;
    local_44[1] = 0xffffffff;
    FUN_019b5e64();
    iVar1 = DAT_01ad36e8;
    fVar3 = (float10)DAT_01ad36e8;
    local_50[0x21] = (int)(float)DAT_01ad36e8;
    local_50[0x27] =
         (int)(float)((fVar3 - (float10)*(double *)(local_50 + 0x1a)) /
                     ((float10)*(double *)(local_50 + 0x1c) - (float10)*(double *)(local_50 + 0x1a))
                     );
    local_98 = (double)iVar1;
    local_9c = local_50;
    FUN_019b5c94();
    local_50[2] = (int)FUN_005f0974;
    local_9c = (int *)0xc8;
    local_9c = (int *)FUN_01980688();
    local_88 = (undefined **)0x0;
    local_8c = DAT_01ad36ec;
    local_90 = 0x14;
    local_98._0_4_ = DAT_01ad36e8 + 0xf;
    local_98._4_4_ = 10;
    local_44[1] = 4;
    local_54 = local_9c;
    FUN_00661514();
    *(undefined1 *)(local_54 + 0x13) = 4;
    dVar2 = (double)DAT_01ad36ec;
    local_54[0x1a] = 0;
    local_54[0x1b] = 0;
    *(double *)(local_54 + 0x1c) = dVar2;
    local_98 = (double)((ulonglong)local_98._4_4_ << 0x20);
    local_9c = local_54;
    local_44[1] = 0xffffffff;
    FUN_019b5e64();
    iVar1 = DAT_01ad36ec;
    fVar3 = (float10)DAT_01ad36ec;
    local_54[0x21] = (int)(float)DAT_01ad36ec;
    local_54[0x27] =
         (int)(float)((fVar3 - (float10)*(double *)(local_54 + 0x1a)) /
                     ((float10)*(double *)(local_54 + 0x1c) - (float10)*(double *)(local_54 + 0x1a))
                     );
    local_98 = (double)iVar1;
    local_9c = local_54;
    FUN_019b5c94();
    local_54[2] = (int)FUN_005f0830;
    local_9c = (int *)0x98;
    local_9c = (int *)FUN_01980688();
    local_88 = (undefined **)&DAT_01cb1ec3;
    local_8c = 0x19;
    local_90 = 0x32;
    local_98 = (double)CONCAT44(DAT_01ad36ec + 0x32,0xf);
    local_44[1] = 5;
    local_68 = local_9c;
    FUN_019c4470();
    DAT_021bc928 = local_68;
    local_68[0xe] = 1;
    local_98 = 0.0;
    local_9c = local_68;
    local_44[1] = 0xffffffff;
    FUN_019b5c94();
    local_9c = (int *)0x98;
    local_9c = (int *)FUN_01980688();
    local_88 = &PTR_LAB_00706f6f_5_01cb1ec8;
    local_8c = 0x19;
    local_90 = 0x32;
    local_98 = (double)CONCAT44(DAT_01ad36ec + 0x32,0x41);
    local_44[1] = 6;
    local_6c = local_9c;
    FUN_019c4470();
    DAT_021bc92c = local_6c;
    local_6c[0xe] = 1;
    local_98 = 0.0;
    local_9c = local_6c;
    local_44[1] = 0xffffffff;
    FUN_019b5c94();
    local_9c = (int *)0x98;
    local_9c = (int *)FUN_01980688();
    local_88 = (undefined **)0x1cb1ecc;
    local_8c = 0x19;
    local_90 = 0x32;
    local_98 = (double)CONCAT44(DAT_01ad36ec + 0x32,0x73);
    local_44[1] = 7;
    local_70 = local_9c;
    FUN_019c4470();
    DAT_021bc930 = local_70;
    local_70[0xe] = 1;
    local_98 = (double)DAT_01ad36e0;
    local_9c = local_70;
    local_44[1] = 0xffffffff;
    FUN_019b5c94();
    local_9c = (int *)0x98;
    local_9c = (int *)FUN_01980688();
    local_88 = (undefined **)0x1cb1ed2;
    local_8c = 0x19;
    local_90 = 0x32;
    local_98 = (double)CONCAT44(DAT_01ad36ec + 0x32,0xa5);
    local_44[1] = 8;
    local_74 = local_9c;
    FUN_019c4470();
    DAT_021bc934 = local_74;
    local_74[0xe] = 1;
    local_98 = (double)DAT_01ad36e4;
    local_9c = local_74;
    local_44[1] = 0xffffffff;
    FUN_019b5c94();
    local_9c = (int *)0x5c;
    local_9c = (int *)FUN_01980688();
    local_88 = (undefined **)&DAT_01cb1ed9;
    local_8c = 0x28;
    local_90 = 0x50;
    local_98 = (double)CONCAT44(DAT_01ad36ec + 0x23,DAT_01ad36e8 + -0x8c);
    local_44[1] = 9;
    local_5c = local_9c;
    FUN_019f3bcc();
    DAT_021bc938 = local_5c;
    local_5c[9] = (int)&DAT_021bea20;
    local_5c[0xe] = 0x110;
    local_5c[2] = (int)FUN_005f07e8;
    local_9c = (int *)0x5c;
    local_44[1] = 0xffffffff;
    local_9c = (int *)FUN_01980688();
    local_88 = (undefined **)0x1cb1ede;
    local_8c = 0x28;
    local_90 = 0x50;
    local_98 = (double)CONCAT44(DAT_01ad36ec + 0x23,DAT_01ad36e8 + -0x32);
    local_44[1] = 10;
    local_60 = local_9c;
    FUN_019f3bcc();
    DAT_021bc93c = local_60;
    local_60[9] = (int)&DAT_021be7e0;
    local_60[0xe] = 0x110;
    local_60[2] = (int)FUN_005f0810;
    local_9c = DAT_021bc924;
    local_44[1] = 0xffffffff;
    FUN_019ed5d4();
    local_9c = DAT_021bc924;
    DAT_021bc924[0x10] = DAT_021bc924[0x10] | 0x4000;
    (**(code **)(*local_9c + 0x14))();
    iVar1 = DAT_021bc924[0x1a];
    while (iVar1 != 0) {
      local_44[1] = 0xffffffff;
      FUN_019d1f98();
      iVar1 = DAT_021bc924[0x1a];
    }
    local_48 = CONCAT11(0xc,(char)in_FPUControlWord);
    DAT_021bc95c = (int)ROUND(*(double *)(DAT_021bc928 + 0x16));
    DAT_021bc960 = (int)ROUND(*(double *)(DAT_021bc92c + 0x16));
    DAT_021bc964 = (int)ROUND(*(double *)(DAT_021bc930 + 0x16));
    local_4c = (int)ROUND(*(double *)(DAT_021bc934 + 0x16));
    DAT_021bc968 = local_4c;
    if ((((DAT_021bc95c == 0) && (DAT_021bc960 == 0)) && (DAT_021bc964 == DAT_01ad36e0)) &&
       (local_4c == DAT_01ad36e4)) {
      DAT_021bc964 = 0;
      DAT_021bc968 = 0;
    }
    if (DAT_021bc938 != (int *)0x0) {
      local_44[1] = 0xffffffff;
      local_9c = DAT_021bc938;
      (**(code **)(*DAT_021bc938 + 4))();
    }
    if (DAT_021bc93c != (int *)0x0) {
      local_9c = DAT_021bc93c;
      local_44[1] = 0xffffffff;
      (**(code **)(*DAT_021bc93c + 4))();
    }
    local_9c = local_50;
    local_44[1] = 0xffffffff;
    (**(code **)(*local_50 + 4))();
    local_9c = local_54;
    (**(code **)(*local_54 + 4))();
    if (DAT_021bc928 != (int *)0x0) {
      local_9c = DAT_021bc928;
      (**(code **)(*DAT_021bc928 + 4))();
    }
    if (DAT_021bc92c != (int *)0x0) {
      local_9c = DAT_021bc92c;
      local_44[1] = 0xffffffff;
      (**(code **)(*DAT_021bc92c + 4))();
    }
    if (DAT_021bc930 != (int *)0x0) {
      local_9c = DAT_021bc930;
      local_44[1] = 0xffffffff;
      (**(code **)(*DAT_021bc930 + 4))();
    }
    if (DAT_021bc934 != (int *)0x0) {
      local_9c = DAT_021bc934;
      local_44[1] = 0xffffffff;
      (**(code **)(*DAT_021bc934 + 4))();
    }
    if (DAT_021bc920 != (int *)0x0) {
      local_9c = DAT_021bc920;
      local_44[1] = 0xffffffff;
      (**(code **)(*DAT_021bc920 + 4))();
    }
    if (DAT_021bc924 != (int *)0x0) {
      local_9c = DAT_021bc924;
      local_44[1] = 0xffffffff;
      (**(code **)(*DAT_021bc924 + 4))();
    }
    DAT_021bc938 = (int *)0x0;
    DAT_021bc93c = (int *)0x0;
    DAT_021bc928 = (int *)0x0;
    DAT_021bc92c = (int *)0x0;
    DAT_021bc930 = (int *)0x0;
    DAT_021bc934 = (int *)0x0;
    DAT_021bc920 = (int *)0x0;
    DAT_021bc924 = (int *)0x0;
    local_50 = (int *)DAT_021bc958;
  }
  local_9c = local_44;
  FUN_0198a028();
  return local_50;
}


