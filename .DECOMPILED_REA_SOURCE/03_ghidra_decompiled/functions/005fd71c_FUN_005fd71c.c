/* FUN_005fd71c @ 005fd71c  depth=0 */
/*   str: Current Frame As Thumb */
/*   str: Open Movie File */
/*   str: Movie Property */
/*   str: Previous Movie */
/*   str: Next Movie */
/*   str: Auto Next */

void FUN_005fd71c(void)

{
  int iVar1;
  undefined ***pppuVar2;
  undefined ***local_1fc;
  undefined ***local_1f8;
  int local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined **local_1d0;
  undefined4 local_1cc;
  code *local_1b8;
  undefined **local_1b4;
  undefined1 *local_1b0;
  undefined *local_1ac;
  undefined1 *local_1a8;
  undefined **local_190 [2];
  code *local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_174;
  undefined **local_168 [2];
  undefined1 *local_160;
  undefined4 local_15c;
  undefined4 local_14c;
  undefined **local_140 [2];
  undefined1 *local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_124;
  undefined **local_118 [2];
  undefined1 *local_110;
  undefined4 local_10c;
  undefined4 local_fc;
  undefined **local_f0 [2];
  code *local_e8;
  undefined4 local_e4;
  undefined4 local_d4;
  undefined **local_c8 [2];
  code *local_c0;
  undefined4 local_bc;
  undefined4 local_ac;
  undefined **local_78 [6];
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_c [4];
  
  local_1a8 = (undefined1 *)&local_1fc;
  local_1b8 = FUN_0197ff40;
  local_1b4 = &PTR_DAT_01a75880;
  local_1b0 = local_c;
  local_1ac = &DAT_005fd9ca;
  local_1fc = &local_1d0;
  FUN_01989f0c();
  pppuVar2 = local_190;
  for (iVar1 = 0x118; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)pppuVar2 = 0;
    pppuVar2 = (undefined ***)((int)pppuVar2 + 1);
  }
  local_190[0] = (undefined **)0x1cb2af8;
  local_188 = FUN_005fda7c;
  local_184 = 0xffffffff;
  local_180 = 0x80;
  local_174 = 0xe;
  local_168[0] = (undefined **)0x1cb2b0f;
  local_160 = &LAB_005ff0d8;
  local_15c = 0xfffffffc;
  local_14c = 0xe;
  local_140[0] = (undefined **)0x1cb2b1f;
  local_138 = &LAB_005fda10;
  local_134 = 0xfffffffb;
  local_130 = 0x80;
  local_124 = 0xe;
  local_118[0] = (undefined **)0x1cb2b2e;
  local_110 = &LAB_005ff07c;
  local_10c = 0xfffffff9;
  local_fc = 0xe;
  local_f0[0] = (undefined **)0x1cb2b3d;
  local_e8 = FUN_005ff020;
  local_e4 = 0xfffffffa;
  local_d4 = 0xe;
  local_c8[0] = (undefined **)0x1cb2b48;
  local_c0 = FUN_005fd694;
  local_bc = 0xfffffff8;
  local_ac = 0xe;
  local_1f8 = (undefined ***)&DAT_021bf6a0;
  local_1fc = local_190;
  local_1cc = 0xffffffff;
  FUN_019b8d74();
  local_1f8 = (undefined ***)&DAT_021beea0;
  local_1fc = local_168;
  FUN_019b8d74();
  local_1f8 = (undefined ***)&DAT_021beca0;
  local_1fc = local_140;
  FUN_019b8d74();
  local_1f8 = (undefined ***)&DAT_021bf4a0;
  local_1fc = local_f0;
  FUN_019b8d74();
  local_1f8 = (undefined ***)&DAT_021bf4e0;
  local_1fc = local_118;
  FUN_019b8d74();
  local_1f8 = (undefined ***)&DAT_021bf2a0;
  local_1fc = local_c8;
  FUN_019b8d74();
  local_1e8 = 0;
  local_1ec = 0;
  local_1f0 = 0;
  local_1f4 = 0;
  local_1f8 = (undefined ***)0x0;
  local_1fc = local_78;
  FUN_019bd540();
  local_1f8 = local_190;
  local_1fc = local_78;
  local_1cc = 1;
  FUN_019f0cc8();
  local_1ec = local_5c;
  local_1f0 = local_60;
  local_1f4 = DAT_01bd5188 + *(int *)(DAT_021bce84 + 0x14);
  local_1f8 = (undefined ***)(DAT_01bd5184 + *(int *)(DAT_021bce84 + 0x10));
  local_1fc = local_78;
  (*(code *)local_78[0][4])();
  local_1fc = local_78;
  FUN_019bd330();
  local_78[0] = &PTR_FUN_0213cce8;
  local_1fc = local_78;
  local_1cc = 0xffffffff;
  FUN_019f14e0();
  local_1fc = &local_1d0;
  FUN_0198a028();
  return;
}


