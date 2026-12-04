/* FUN_00505490 @ 00505490  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00505490(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  DAT_01a94ba8 = DAT_0214ea88;
  DAT_0214ea7c = 0;
  FUN_005036f4(param_1,2);
  if (0 < DAT_0214ea8c) {
    DAT_02805d48 = DAT_0214ea90;
    DAT_02805d50 = DAT_0214ea8c + 1;
  }
  puVar2 = &DAT_028056e0;
  for (iVar1 = 0x78; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (DAT_02806920 < 100) {
    _DAT_028056e0 = 0x4d;
  }
  else {
    _DAT_028056e0 = 100;
  }
  _DAT_028056e4 = (DAT_02806924 == 0x29) + 0x28;
  _DAT_028056e8 = 0x41efc28f;
  switch(param_3) {
  case 0:
    break;
  case 2:
    _DAT_028056e8 = 0x41c00000;
    break;
  case 3:
    _DAT_028056e8 = 0x41700000;
    break;
  case 4:
    _DAT_028056e8 = 0x41200000;
    break;
  case 5:
    _DAT_028056e8 = 0x41bfced9;
    break;
  case 6:
    _DAT_028056e8 = 0x426fc28f;
    break;
  case 7:
    _DAT_028056e8 = 0x41f00000;
    break;
  case 8:
    _DAT_028056e8 = 0x42480000;
    break;
  case 9:
    _DAT_028056e8 = 0x42700000;
    break;
  default:
    puts("unknown fps");
  case 1:
    _DAT_028056e8 = 0x41c80000;
  }
  _DAT_028056f4 = param_2;
  _DAT_028056f8 = 1;
  _DAT_028056fc = param_1;
  _DAT_02805700 = param_1;
  _DAT_02805704 = 2;
  _DAT_02805708 = 2;
  _DAT_0280570c = DAT_0280692c + -4;
  _DAT_02805710 = DAT_02806934 + -4;
  _DAT_02805714 = 1;
  _DAT_02805750 = DAT_02806988;
  _DAT_02805754 = DAT_0280698c;
  return;
}


