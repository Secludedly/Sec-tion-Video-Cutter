/* FUN_005e8850 @ 005e8850  depth=0 */
/*   str: Bps(kb): */
/*   str: Audio Setting */
/*   str: Samp/S: */
/*   str: 48000 */
/*   str: 44100 */
/*   str: 32000 */
/*   str: 22050 */
/*   str: VolGain: */
/*   str: Gain : 0 [-100 to +100] */

int FUN_005e8850(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 *local_7c;
  undefined8 local_78;
  undefined8 local_70;
  char *local_68;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 local_40 [4];
  undefined4 local_3c;
  code *local_28;
  undefined *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 local_c [8];
  
  local_18 = (undefined1 *)&local_7c;
  local_28 = FUN_0197ff40;
  local_24 = &DAT_01a75708;
  local_20 = local_c;
  local_1c = &LAB_005e8c41;
  local_7c = local_40;
  FUN_01989f0c();
  local_44 = DAT_021bb018;
  if (DAT_021bb018 == (undefined1 *)0x0) {
    local_7c = (undefined1 *)0xa8;
    local_3c = 0xffffffff;
    local_7c = (undefined1 *)FUN_01980688();
    local_68 = "Audio Setting";
    local_70 = 0xc8000000d2;
    local_78 = 0xc800000064;
    local_3c = 1;
    local_44 = local_7c;
    FUN_019c5fb0();
    DAT_021bb018 = local_44;
    local_44[0x4e] = 0xb;
    local_7c = (undefined1 *)0x98;
    local_3c = 0xffffffff;
    local_7c = (undefined1 *)FUN_01980688();
    local_68 = "Bps(kb):";
    local_70 = 0x1900000082;
    local_78 = 0xa00000046;
    local_3c = 2;
    local_54 = local_7c;
    FUN_019b8cac();
    DAT_021bb028 = local_54;
    local_3c = 0xffffffff;
    FUN_0199b5f0();
    local_7c = DAT_021bb028;
    DAT_021bb028[0x4e] = 3;
    local_78 = CONCAT44(local_78._4_4_,&DAT_01cb14b6);
    FUN_019f607c();
    *(code **)(DAT_021bb028 + 8) = FUN_005e5190;
    local_7c = (undefined1 *)0x6c;
    local_7c = (undefined1 *)FUN_01980688();
    local_68 = "Samp/S:";
    local_70 = 0x1900000082;
    local_78 = 0x3200000046;
    local_3c = 3;
    local_58 = local_7c;
    FUN_019f45e4();
    DAT_021bb024 = local_58;
    local_3c = 0xffffffff;
    uVar2 = FUN_0199b5f0();
    DAT_021bb024[0x4e] = uVar2;
    uVar2 = FUN_0199b5f0();
    local_7c = DAT_021bb024;
    DAT_021bb024[0x5d] = uVar2;
    local_78._0_4_ = "48000";
    FUN_019f0858();
    local_78._0_4_ = "44100";
    local_7c = DAT_021bb024;
    FUN_019f0858();
    local_78._0_4_ = "32000";
    local_7c = DAT_021bb024;
    FUN_019f0858();
    local_78._0_4_ = "22050";
    local_7c = DAT_021bb024;
    FUN_019f0858();
    local_78 = (ulonglong)local_78._4_4_ << 0x20;
    local_7c = DAT_021bb024;
    FUN_019f4374();
    *(undefined1 **)(DAT_021bb024 + 8) = &LAB_005e4c14;
    local_7c = (undefined1 *)0x90;
    local_7c = (undefined1 *)FUN_01980688();
    local_68 = "VolGain:";
    local_70 = 0x1400000082;
    local_78 = 0x5a00000046;
    local_3c = 4;
    local_50 = local_7c;
    FUN_019fbb40();
    DAT_021bb020 = local_50;
    local_50[0x4c] = 3;
    local_3c = 0xffffffff;
    cVar3 = FUN_0199b5f0();
    local_7c = DAT_021bb020;
    DAT_021bb020[0x4e] = cVar3 + '\x01';
    *(undefined4 *)(local_7c + 0x44) = 0x14;
    *(undefined4 *)(local_7c + 0x48) = 0xd;
    local_70 = 0x4059000000000000;
    local_78 = 0xc059000000000000;
    FUN_019fb200();
    local_78 = 0;
    local_7c = DAT_021bb020;
    FUN_019b5c94();
    local_78 = 0x3fb999999999999a;
    local_7c = DAT_021bb020;
    FUN_019fa95c();
    puVar1 = DAT_021bb020;
    *(undefined4 *)(DAT_021bb020 + 0x38) = 4;
    *(code **)(puVar1 + 8) = FUN_005e50e4;
    local_7c = (undefined1 *)0x54;
    local_7c = (undefined1 *)FUN_01980688();
    local_68 = "Gain : 0 [-100 to +100]";
    local_70 = 0x19000000be;
    local_78 = 0x7d0000000a;
    local_3c = 5;
    local_4c = local_7c;
    FUN_019e951c();
    DAT_021bb01c = local_4c;
    local_4c[0x4e] = 3;
    *(undefined4 *)(local_4c + 0x2c) = 1;
    *(undefined4 *)(local_4c + 0x34) = 0xd;
    local_7c = (undefined1 *)0x5c;
    local_3c = 0xffffffff;
    local_7c = (undefined1 *)FUN_01980688();
    local_68 = "Okay";
    local_70 = 0x1e00000046;
    local_78 = 0xa000000082;
    local_3c = 6;
    local_48 = local_7c;
    FUN_019f3bcc();
    local_3c = 0xffffffff;
    uVar2 = FUN_0199b5f0();
    local_48[0x4e] = uVar2;
    *(undefined4 *)(local_48 + 0x2c) = 1;
    *(undefined4 *)(local_48 + 0x34) = 0xd;
    *(undefined **)(local_48 + 0x24) = &DAT_021bea20;
    *(code **)(local_48 + 8) = FUN_005e4c58;
    *(undefined4 *)(local_48 + 0x38) = 0x100;
    local_7c = DAT_021bb018;
    *(uint *)(DAT_021bb018 + 0x40) = *(uint *)(DAT_021bb018 + 0x40) | 0x4000;
    FUN_019ed5d4();
    local_44 = DAT_021bb018;
    local_7c = local_40;
    FUN_0198a028();
    return (int)local_44;
  }
  local_7c = local_40;
  FUN_0198a028();
  return (int)local_44;
}


