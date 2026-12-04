/* FUN_005e59c4 @ 005e59c4  depth=0 */
/*   str: Configurations */
/*   str: Frame Accurate Movie EngineeRing */
/*   str: Stream Fix */
/*   str: TME Mode */
/*   str: mail : support@@fame-ring.com */
/*   str: version : 1.11.3 */
/*   str: Whole  GOP  Mode */
/*   str: GOP Cut or Frame Accurate Cut */
/*   str: Pos:(0x) */

void FUN_005e59c4(uint param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  char *pcVar5;
  int *local_ec;
  char *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  char *local_d8;
  int *local_c8;
  int *local_c4;
  int *local_c0;
  int *local_bc;
  int *local_b8;
  int *local_b4;
  int *local_b0;
  int *local_ac;
  int *local_a8;
  int *local_a4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  uint local_5c;
  uint local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  undefined4 local_3c;
  code *local_28;
  undefined *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 local_c [4];
  
  local_18 = (undefined1 *)&local_ec;
  local_58 = param_1;
  local_5c = param_2;
  local_28 = FUN_0197ff40;
  local_24 = &DAT_01a75678;
  local_20 = local_c;
  local_1c = &LAB_005e6fda;
  local_ec = &local_40;
  FUN_01989f0c();
  if (DAT_021bb134 == (int *)0x0) {
    DAT_021bb138 = local_58;
    DAT_021bb13c = local_5c;
    if (DAT_021bfcc4 == 2) {
      local_ec = (int *)0xa8;
      local_3c = 0xffffffff;
      local_ec = (int *)FUN_01980688();
      local_d8 = "Configurations";
      local_dc = 0x186;
      local_e0 = 0x1a4;
      local_e4 = 100;
      local_e8 = (char *)0xc8;
      local_3c = 1;
      local_c8 = local_ec;
      FUN_019c5fb0();
      DAT_021bb134 = local_c8;
    }
    else {
      local_ec = (int *)0xa8;
      local_3c = 0xffffffff;
      local_ec = (int *)FUN_01980688();
      local_d8 = "Frame Accurate Movie EngineeRing";
      local_dc = 0x186;
      local_e0 = 0x1a4;
      local_e4 = 100;
      local_e8 = (char *)0xc8;
      local_3c = 2;
      local_c4 = local_ec;
      FUN_019c5fb0();
      DAT_021bb134 = local_c4;
    }
    local_ec = (int *)0x68;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x69;
    local_e0 = 400;
    local_e4 = 10;
    local_e8 = (char *)0xa;
    local_3c = 3;
    local_88 = local_ec;
    FUN_019ee3d8();
    DAT_021bb140 = local_88;
    *(undefined1 *)((int)local_88 + 0x4e) = 0xc;
    local_ec = (int *)0x68;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)DAT_021ba0b4;
    local_dc = 0x19;
    local_e0 = 0x17c;
    local_e4 = 0x1e;
    local_e8 = (char *)0x14;
    local_3c = 4;
    local_64 = local_ec;
    FUN_019ee3d8();
    DAT_021bb144 = local_64;
    *(undefined1 *)((int)local_64 + 0x4e) = 7;
    local_64[0xe] = 0x85;
    local_ec = (int *)0x5c;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)DAT_021ba0b8;
    local_dc = 0xf;
    local_e0 = 0x50;
    local_e4 = 0x23;
    local_e8 = (char *)0x3c;
    local_3c = 5;
    local_4c = local_ec;
    FUN_019c2cf4();
    DAT_021bb148 = local_4c;
    *(undefined1 *)(local_4c + 0x13) = 0x66;
    *(undefined1 *)((int)local_4c + 0x4e) = 1;
    local_e8 = (char *)(uint)(DAT_01a9c304 == 1);
    local_ec = local_4c;
    local_3c = 0xffffffff;
    FUN_019f35a4();
    DAT_021bb148[2] = (int)&LAB_005e4ad0;
    local_ec = (int *)0x5c;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)DAT_021ba0bc;
    local_dc = 0xf;
    local_e0 = 0x50;
    local_e4 = 0x23;
    local_e8 = (char *)0xbe;
    local_3c = 6;
    local_50 = local_ec;
    FUN_019c2cf4();
    DAT_021bb14c = local_50;
    *(undefined1 *)(local_50 + 0x13) = 0x66;
    *(undefined1 *)((int)local_50 + 0x4e) = 1;
    local_e8 = (char *)(uint)(DAT_01a9c304 == 2);
    local_ec = local_50;
    local_3c = 0xffffffff;
    FUN_019f35a4();
    DAT_021bb14c[2] = (int)FUN_005e4ae0;
    local_ec = (int *)0x5c;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)DAT_021ba0c0;
    local_dc = 0xf;
    local_e0 = 0x50;
    local_e4 = 0x23;
    local_e8 = (char *)0x136;
    local_3c = 7;
    local_54 = local_ec;
    FUN_019c2cf4();
    DAT_021bb150 = local_54;
    *(undefined1 *)(local_54 + 0x13) = 0x66;
    *(undefined1 *)((int)local_54 + 0x4e) = 1;
    local_e8 = (char *)(uint)(DAT_01a9c304 == 3);
    local_ec = local_54;
    local_3c = 0xffffffff;
    FUN_019f35a4();
    DAT_021bb150[2] = (int)FUN_005e4af0;
    local_ec = DAT_021bb144;
    FUN_019ed5d4();
    local_ec = (int *)0x5c;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)DAT_021ba0c4;
    local_dc = 0x19;
    local_e0 = 0x122;
    local_e4 = 0x37;
    local_e8 = (char *)0x14;
    local_3c = 8;
    local_68 = local_ec;
    FUN_019c1c54();
    DAT_021bb154 = local_68;
    *(undefined1 *)((int)local_68 + 0x5a) = 3;
    local_e8 = (char *)DAT_01a9c308;
    local_ec = local_68;
    local_3c = 0xffffffff;
    FUN_019f35a4();
    DAT_021bb154[2] = (int)&LAB_005e4cb0;
    local_ec = (int *)0x98;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x19;
    local_e0 = 0x136;
    local_e4 = 0x50;
    local_e8 = (char *)0x14;
    local_3c = 9;
    local_8c = local_ec;
    FUN_019f7c94();
    DAT_021bb158 = local_8c;
    local_e8 = &DAT_01a9c320;
    local_ec = local_8c;
    local_3c = 0xffffffff;
    FUN_019f607c();
    if (DAT_01a9c308 != 0) {
      local_ec = DAT_021bb158;
      FUN_019fbc70();
    }
    local_ec = (int *)0x5c;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)DAT_021ba0c8;
    local_dc = 0x19;
    local_e0 = 0x41;
    local_e4 = 0x50;
    local_e8 = (char *)0x14f;
    local_3c = 10;
    local_b8 = local_ec;
    FUN_019f3bcc();
    DAT_021bb15c = local_b8;
    local_3c = 0xffffffff;
    uVar3 = FUN_0199b5f0();
    local_ec = DAT_021bb15c;
    *(undefined1 *)((int)DAT_021bb15c + 0x4e) = uVar3;
    local_ec[9] = (int)&DAT_021bf3a0;
    local_ec[2] = (int)FUN_005e4d00;
    local_ec[0xe] = 0x100;
    if (DAT_01a9c308 != 0) {
      FUN_019fbc70();
    }
    local_ec = DAT_021bb140;
    local_3c = 0xffffffff;
    FUN_019ed5d4();
    local_ec = (int *)0x5c;
    local_ec = (int *)FUN_01980688();
    local_d8 = "Stream Fix";
    local_dc = 0x19;
    local_e0 = 0x5a;
    local_e4 = 0x7d;
    local_e8 = (char *)0xd2;
    local_3c = 0xb;
    local_6c = local_ec;
    FUN_019c1c54();
    DAT_021bb160 = local_6c;
    *(undefined1 *)((int)local_6c + 0x5a) = 3;
    local_e8 = (char *)DAT_021ba380;
    local_ec = local_6c;
    local_3c = 0xffffffff;
    FUN_019f35a4();
    local_ec = DAT_021bb160;
    DAT_021bb160[2] = (int)FUN_005e4b00;
    local_e8 = (char *)DAT_021ba1b4;
    FUN_019fc8d0();
    local_ec = (int *)0x5c;
    local_ec = (int *)FUN_01980688();
    local_d8 = "TME Mode";
    local_dc = 0x19;
    local_e0 = 0x5a;
    local_e4 = 0x7d;
    local_e8 = (char *)0x140;
    local_3c = 0xc;
    local_70 = local_ec;
    FUN_019c1c54();
    DAT_021bb164 = local_70;
    *(undefined1 *)((int)local_70 + 0x5a) = 3;
    local_e8 = (char *)DAT_021ba350;
    local_ec = local_70;
    local_3c = 0xffffffff;
    FUN_019f35a4();
    local_ec = DAT_021bb164;
    DAT_021bb164[2] = (int)&LAB_005e4b14;
    local_e8 = (char *)DAT_021ba1b8;
    FUN_019fc8d0();
    if (DAT_021bfcc4 == 2) {
      local_ec = DAT_021bb164;
      FUN_019fbc70();
    }
    local_ec = (int *)0x68;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 200;
    local_e0 = 0xbe;
    local_e4 = 0x82;
    local_e8 = (char *)0xa;
    local_3c = 0xd;
    local_90 = local_ec;
    FUN_019ee3d8();
    DAT_021bb168 = local_90;
    *(undefined1 *)((int)local_90 + 0x4e) = 0xc;
    local_ec = (int *)0x5c;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x19;
    local_e0 = 0xaa;
    local_e4 = 0x8c;
    local_e8 = (char *)0x14;
    local_3c = 0xe;
    local_74 = local_ec;
    FUN_019c1c54();
    DAT_021bb16c = local_74;
    *(undefined1 *)((int)local_74 + 0x4e) = 2;
    local_e8 = (char *)DAT_021ba0cc;
    local_ec = local_74;
    local_3c = 0xffffffff;
    FUN_019fc460();
    local_ec = DAT_021bb16c;
    DAT_021bb16c[2] = (int)FUN_005e4dc4;
    local_e8 = (char *)DAT_01a9c0c0;
    FUN_019f35a4();
    if ((local_58 & local_5c) != 0xffffffff) {
      local_ec = DAT_021bb16c;
      FUN_019fbc70();
    }
    local_ec = (int *)0x98;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x19;
    local_e0 = 0xaa;
    local_e4 = 0xaa;
    local_e8 = (char *)0x14;
    local_3c = 0xf;
    local_94 = local_ec;
    FUN_019f7c94();
    DAT_021bb0c8 = local_94;
    local_e8 = &DAT_01a9c0e0;
    local_ec = local_94;
    local_3c = 0xffffffff;
    FUN_019f607c();
    if ((DAT_01a9c0c0 != 0) || ((local_58 & local_5c) != 0xffffffff)) {
      local_ec = DAT_021bb0c8;
      local_3c = 0xffffffff;
      FUN_019fbc70();
    }
    local_ec = (int *)0x98;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x19;
    local_e0 = 0xaa;
    local_e4 = 200;
    local_e8 = (char *)0x14;
    local_3c = 0x10;
    local_98 = local_ec;
    FUN_019f7c94();
    DAT_021bb0cc = local_98;
    local_e8 = s___DefArial_ttf_01a9ba20;
    local_ec = local_98;
    local_3c = 0xffffffff;
    FUN_019f607c();
    local_ec = (int *)0x5c;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x19;
    local_e0 = 0xaa;
    local_e4 = 0xe6;
    local_e8 = (char *)0x14;
    local_3c = 0x11;
    local_9c = local_ec;
    FUN_019f3bcc();
    DAT_021bb170 = local_9c;
    local_e8 = (char *)DAT_021ba0d0;
    local_ec = local_9c;
    local_3c = 0xffffffff;
    FUN_019fc460();
    piVar2 = DAT_021bb170;
    DAT_021bb170[2] = (int)FUN_005e4efc;
    piVar2[9] = (int)&DAT_021bece0;
    piVar2[0xe] = 0x100;
    local_ec = (int *)0x5c;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)DAT_021ba1c8;
    local_dc = 0x19;
    local_e0 = 0xaa;
    local_e4 = 0x104;
    local_e8 = (char *)0x14;
    local_3c = 0x12;
    local_78 = local_ec;
    FUN_019c2cf4();
    DAT_021bb174 = local_78;
    local_78[0xe] = 0x10;
    local_e8 = (char *)DAT_01a9c1e4;
    local_ec = local_78;
    local_3c = 0xffffffff;
    FUN_019f35a4();
    local_ec = DAT_021bb174;
    DAT_021bb174[2] = (int)FUN_005e4c90;
    local_e8 = (char *)DAT_021ba1cc;
    FUN_019fc8d0();
    local_ec = (int *)0x5c;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)DAT_021ba1d0;
    local_dc = 0x19;
    local_e0 = 0xaa;
    local_e4 = 0x122;
    local_e8 = (char *)0x14;
    local_3c = 0x13;
    local_7c = local_ec;
    FUN_019c2cf4();
    DAT_021bb178 = local_7c;
    local_7c[0xe] = 0x10;
    local_e8 = (char *)DAT_01a97028;
    local_ec = local_7c;
    local_3c = 0xffffffff;
    FUN_019f35a4();
    local_ec = DAT_021bb178;
    DAT_021bb178[2] = (int)&LAB_005e4b28;
    local_e8 = (char *)DAT_021ba1d4;
    FUN_019fc8d0();
    if (DAT_021bfcc4 == 2) {
      local_ec = DAT_021bb178;
      FUN_019fbc70();
    }
    local_ec = DAT_021bb168;
    local_3c = 0xffffffff;
    FUN_019ed5d4();
    local_ec = (int *)0x68;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x69;
    local_e0 = 200;
    local_e4 = 0x9b;
    local_e8 = (char *)0xd2;
    local_3c = 0x14;
    local_a0 = local_ec;
    FUN_019ee3d8();
    DAT_021bb17c = local_a0;
    *(undefined1 *)((int)local_a0 + 0x4e) = 0xc;
    local_ec = (int *)0x5c;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x19;
    local_e0 = 0xb4;
    local_e4 = 0xa5;
    local_e8 = (char *)0xdc;
    local_3c = 0x15;
    local_a4 = local_ec;
    FUN_019f3bcc();
    DAT_021bb180 = local_a4;
    local_e8 = (char *)DAT_021ba0d8;
    local_ec = local_a4;
    local_3c = 0xffffffff;
    FUN_019fc460();
    piVar2 = DAT_021bb180;
    DAT_021bb180[2] = (int)FUN_005e5848;
    piVar2[9] = (int)&DAT_021bf660;
    piVar2[0xe] = 0x100;
    local_ec = (int *)0x98;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x19;
    local_e0 = 0xb4;
    local_e4 = 0xc3;
    local_e8 = (undefined1 *)0xdc;
    local_3c = 0x16;
    local_60 = local_ec;
    FUN_019b8cac();
    DAT_021bb184 = local_60;
    *(undefined1 *)((int)local_60 + 0x4e) = 3;
    local_60[0x1f] = 0x10;
    iVar4 = -1;
    pcVar5 = &DAT_01a9c200;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (iVar4 == -0x12) {
      local_e8 = &DAT_01a9c200;
      local_ec = local_60;
      local_3c = 0xffffffff;
      FUN_019f607c();
    }
    local_ec = (int *)0x5c;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x19;
    local_e0 = 0xb4;
    local_e4 = 0xe1;
    local_e8 = (char *)0xdc;
    local_3c = 0x17;
    local_a8 = local_ec;
    FUN_019f3bcc();
    DAT_021bb188 = local_a8;
    local_e8 = (char *)DAT_021ba0dc;
    local_ec = local_a8;
    local_3c = 0xffffffff;
    FUN_019fc460();
    piVar2 = DAT_021bb188;
    DAT_021bb188[2] = (int)&LAB_005e55fc;
    piVar2[0xe] = 0x100;
    piVar2[9] = (int)&DAT_021be960;
    local_ec = DAT_021bb17c;
    FUN_019ed5d4();
    local_ec = (int *)0x84;
    local_ec = (int *)FUN_01980688();
    local_d8 = "mail : support@@fame-ring.com";
    local_dc = 0x19;
    local_e0 = 200;
    local_e4 = 0x109;
    local_e8 = (char *)0xd2;
    local_3c = 0x18;
    local_44 = local_ec;
    FUN_00660460();
    DAT_021bb18c = local_44;
    *(undefined1 *)((int)local_44 + 0x4e) = 1;
    local_44[0x20] = 6;
    local_44[0xe] = 0x14;
    local_44[0xd] = 0xd8;
    local_44[2] = (int)FUN_005e54ec;
    local_ec = (int *)0x54;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = "version : 1.11.3";
    local_dc = 0x14;
    local_e0 = 200;
    local_e4 = 0x122;
    local_e8 = (char *)0xd2;
    local_3c = 0x19;
    local_80 = local_ec;
    FUN_019e951c();
    DAT_021bb190 = local_80;
    local_80[0xe] = 0x10;
    local_80[0xd] = 0xd8;
    local_ec = (int *)0x84;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)DAT_021ba1d8;
    local_dc = 0x19;
    local_e0 = 200;
    local_e4 = 0x136;
    local_e8 = (char *)0xd2;
    local_3c = 0x1a;
    local_48 = local_ec;
    FUN_00660460();
    DAT_021bb194 = local_48;
    *(undefined1 *)((int)local_48 + 0x4e) = 1;
    local_48[0x20] = 6;
    local_48[0xe] = 0x14;
    local_48[0xd] = 0xd8;
    local_48[2] = (int)FUN_005e54ac;
    local_ec = (int *)0x5c;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = "Whole  GOP  Mode";
    local_dc = 0x23;
    local_e0 = 0xac;
    local_e4 = 0x159;
    local_e8 = (char *)0x12;
    local_3c = 0x1b;
    local_ac = local_ec;
    FUN_019c2cf4();
    DAT_021babe0 = local_ac;
    local_ac[0xe] = 0x10;
    local_3c = 0xffffffff;
    uVar3 = FUN_0199b5f0();
    local_ec = DAT_021babe0;
    *(undefined1 *)((int)DAT_021babe0 + 0x4e) = uVar3;
    local_ec[0xb] = 1;
    local_ec[0xd] = 0xd;
    local_e8 = (char *)DAT_021bfcc8;
    FUN_019f35a4();
    local_ec = DAT_021babe0;
    DAT_021babe0[2] = (int)&LAB_005e4c70;
    local_e8 = "GOP Cut or Frame Accurate Cut";
    FUN_019fc8d0();
    if (DAT_021bfcc4 == 0) {
      local_ec = DAT_021babe0;
      FUN_019fbc70();
    }
    local_ec = (int *)0x5c;
    local_3c = 0xffffffff;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)DAT_021ba0e0;
    local_dc = 0x23;
    local_e0 = 100;
    local_e4 = 0x159;
    local_e8 = (char *)0xd4;
    local_3c = 0x1c;
    local_bc = local_ec;
    FUN_019f3bcc();
    DAT_021bb198 = local_bc;
    local_3c = 0xffffffff;
    uVar3 = FUN_0199b5f0();
    piVar2 = DAT_021bb198;
    *(undefined1 *)((int)DAT_021bb198 + 0x4e) = uVar3;
    piVar2[0xb] = 1;
    piVar2[0xd] = 0xd;
    piVar2[9] = (int)&DAT_021be2e0;
    piVar2[2] = (int)FUN_005e53a8;
    piVar2[0xe] = 0x100;
    local_ec = (int *)0x5c;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)DAT_021ba0e4;
    local_dc = 0x23;
    local_e0 = 0x50;
    local_e4 = 0x159;
    local_e8 = (char *)0x145;
    local_3c = 0x1d;
    local_c0 = local_ec;
    FUN_019f3bcc();
    DAT_021bb19c = local_c0;
    local_3c = 0xffffffff;
    uVar3 = FUN_0199b5f0();
    piVar2 = DAT_021bb19c;
    *(undefined1 *)((int)DAT_021bb19c + 0x4e) = uVar3;
    piVar2[0xb] = 1;
    piVar2[0xd] = 0xd;
    piVar2[9] = (int)&DAT_021bea20;
    piVar2[2] = (int)FUN_005e4ab4;
    piVar2[0xe] = 0x100;
    local_ec = (int *)0x98;
    local_ec = (int *)FUN_01980688();
    local_d8 = "Pos:(0x)";
    local_dc = 0x19;
    local_e0 = 0x96;
    local_e4 = 0x18b;
    local_e8 = (char *)0x41;
    local_3c = 0x1e;
    local_84 = local_ec;
    FUN_019f0754();
    DAT_021bb1a0 = local_84;
    *(undefined1 *)((int)local_84 + 0x4e) = 3;
    local_e8 = "0";
    local_ec = local_84;
    local_3c = 0xffffffff;
    FUN_019f607c();
    local_ec = (int *)0x5c;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x19;
    local_e0 = 0x5a;
    local_e4 = 0x1a9;
    local_e8 = (char *)0xa;
    local_3c = 0x1f;
    local_b0 = local_ec;
    FUN_019f3bcc();
    DAT_021bb1a4 = local_b0;
    local_e8 = "Go";
    local_ec = local_b0;
    local_3c = 0xffffffff;
    FUN_019fc460();
    DAT_021bb1a4[2] = (int)FUN_005e552c;
    local_ec = (int *)0x5c;
    local_ec = (int *)FUN_01980688();
    local_d8 = (char *)0x0;
    local_dc = 0x19;
    local_e0 = 0x5a;
    local_e4 = 0x1a9;
    local_e8 = (char *)0x64;
    local_3c = 0x20;
    local_b4 = local_ec;
    FUN_019f3bcc();
    DAT_021bb1a8 = local_b4;
    local_e8 = "Step";
    local_ec = local_b4;
    local_3c = 0xffffffff;
    FUN_019fc460();
    DAT_021bb1a8[2] = (int)FUN_005e55f0;
    local_ec = DAT_021bb134;
    FUN_019ed5d4();
    local_ec = DAT_021bb134;
    DAT_021bb134[0x10] = DAT_021bb134[0x10] | 0x4000;
    (**(code **)(*local_ec + 0x14))();
    iVar4 = DAT_021bb134[0x1a];
    while (iVar4 != 0) {
      local_3c = 0xffffffff;
      FUN_019d1f98();
      iVar4 = DAT_021bb134[0x1a];
    }
    if (DAT_021bb1a8 != (int *)0x0) {
      local_3c = 0xffffffff;
      local_ec = DAT_021bb1a8;
      (**(code **)(*DAT_021bb1a8 + 4))();
    }
    DAT_021bb1a8 = (int *)0x0;
    if (DAT_021bb1a4 != (int *)0x0) {
      local_ec = DAT_021bb1a4;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb1a4 + 4))();
    }
    DAT_021bb1a4 = (int *)0x0;
    if (DAT_021bb1a0 != (int *)0x0) {
      local_ec = DAT_021bb1a0;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb1a0 + 4))();
    }
    DAT_021bb1a0 = (int *)0x0;
    if (DAT_021bb148 != (int *)0x0) {
      local_ec = DAT_021bb148;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb148 + 4))();
    }
    DAT_021bb148 = (int *)0x0;
    if (DAT_021bb14c != (int *)0x0) {
      local_ec = DAT_021bb14c;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb14c + 4))();
    }
    DAT_021bb14c = (int *)0x0;
    if (DAT_021bb150 != (int *)0x0) {
      local_ec = DAT_021bb150;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb150 + 4))();
    }
    DAT_021bb150 = (int *)0x0;
    if (DAT_021bb144 != (int *)0x0) {
      local_ec = DAT_021bb144;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb144 + 4))();
    }
    DAT_021bb144 = (int *)0x0;
    if (DAT_021bb15c != (int *)0x0) {
      local_ec = DAT_021bb15c;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb15c + 4))();
    }
    DAT_021bb15c = (int *)0x0;
    if (DAT_021bb160 != (int *)0x0) {
      local_ec = DAT_021bb160;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb160 + 4))();
    }
    DAT_021bb160 = (int *)0x0;
    if (DAT_021bb164 != (int *)0x0) {
      local_ec = DAT_021bb164;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb164 + 4))();
    }
    DAT_021bb164 = (int *)0x0;
    if (DAT_021bb154 != (int *)0x0) {
      local_ec = DAT_021bb154;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb154 + 4))();
    }
    DAT_021bb154 = (int *)0x0;
    if (DAT_021bb158 != (int *)0x0) {
      local_ec = DAT_021bb158;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb158 + 4))();
    }
    DAT_021bb158 = (int *)0x0;
    if (DAT_021bb140 != (int *)0x0) {
      local_ec = DAT_021bb140;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb140 + 4))();
    }
    DAT_021bb140 = (int *)0x0;
    if (DAT_021bb178 != (int *)0x0) {
      local_ec = DAT_021bb178;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb178 + 4))();
    }
    DAT_021bb178 = (int *)0x0;
    if (DAT_021bb174 != (int *)0x0) {
      local_ec = DAT_021bb174;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb174 + 4))();
    }
    DAT_021bb174 = (int *)0x0;
    if (DAT_021bb170 != (int *)0x0) {
      local_ec = DAT_021bb170;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb170 + 4))();
    }
    DAT_021bb170 = (int *)0x0;
    if (DAT_021bb0cc != (int *)0x0) {
      local_ec = DAT_021bb0cc;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb0cc + 4))();
    }
    DAT_021bb0cc = (int *)0x0;
    if (DAT_021bb16c != (int *)0x0) {
      local_ec = DAT_021bb16c;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb16c + 4))();
    }
    DAT_021bb16c = (int *)0x0;
    if (DAT_021bb0c8 != (int *)0x0) {
      local_ec = DAT_021bb0c8;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb0c8 + 4))();
    }
    DAT_021bb0c8 = (int *)0x0;
    if (DAT_021bb168 != (int *)0x0) {
      local_ec = DAT_021bb168;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb168 + 4))();
    }
    DAT_021bb168 = (int *)0x0;
    if (DAT_021bb184 != (int *)0x0) {
      local_ec = DAT_021bb184;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb184 + 4))();
    }
    DAT_021bb184 = (int *)0x0;
    if (DAT_021bb188 != (int *)0x0) {
      local_ec = DAT_021bb188;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb188 + 4))();
    }
    DAT_021bb188 = (int *)0x0;
    if (DAT_021bb180 != (int *)0x0) {
      local_ec = DAT_021bb180;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb180 + 4))();
    }
    DAT_021bb180 = (int *)0x0;
    if (DAT_021bb17c != (int *)0x0) {
      local_ec = DAT_021bb17c;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb17c + 4))();
    }
    DAT_021bb17c = (int *)0x0;
    if (DAT_021bb18c != (int *)0x0) {
      local_ec = DAT_021bb18c;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb18c + 4))();
    }
    DAT_021bb18c = (int *)0x0;
    if (DAT_021bb190 != (int *)0x0) {
      local_ec = DAT_021bb190;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb190 + 4))();
    }
    DAT_021bb190 = (int *)0x0;
    if (DAT_021bb194 != (int *)0x0) {
      local_ec = DAT_021bb194;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb194 + 4))();
    }
    DAT_021bb194 = (int *)0x0;
    if (DAT_021babe0 != (int *)0x0) {
      local_ec = DAT_021babe0;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021babe0 + 4))();
    }
    DAT_021babe0 = (int *)0x0;
    if (DAT_021bb198 != (int *)0x0) {
      local_ec = DAT_021bb198;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb198 + 4))();
    }
    DAT_021bb198 = (int *)0x0;
    if (DAT_021bb19c != (int *)0x0) {
      local_ec = DAT_021bb19c;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb19c + 4))();
    }
    DAT_021bb19c = (int *)0x0;
    if (DAT_021bb134 != (int *)0x0) {
      local_ec = DAT_021bb134;
      local_3c = 0xffffffff;
      (**(code **)(*DAT_021bb134 + 4))();
    }
    DAT_021bb134 = (int *)0x0;
  }
  else {
    local_ec = DAT_021bb134;
    local_3c = 0xffffffff;
    (**(code **)(*DAT_021bb134 + 0x14))();
  }
  local_ec = &local_40;
  FUN_0198a028();
  return;
}


