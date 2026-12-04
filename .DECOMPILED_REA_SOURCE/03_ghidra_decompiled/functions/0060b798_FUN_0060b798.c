/* FUN_0060b798 @ 0060b798  depth=1 */

void FUN_0060b798(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  char *pcVar1;
  
  FUN_01989f0c();
  FUN_019f0754();
  *param_1 = &PTR_FUN_0213e3a8;
  FUN_00662b18();
  FUN_00662b18();
  FUN_00662b18();
  FUN_00662b18();
  FUN_00662b18();
  FUN_00662b18();
  FUN_00662b18();
  FUN_00662b18();
  FUN_019f6130();
  param_1[0x23] = 0xc;
  *(undefined1 *)((int)param_1 + 0x4e) = 0xe;
  *(undefined1 *)((int)param_1 + 0x4f) = 0xe;
  param_1[2] = FUN_019c514c;
  param_1[3] = param_1;
  FUN_00662d10();
  param_1[0x32] = 0;
  param_1[0x34] = param_5;
  param_1[0x3d] = param_4;
  param_1[0x2e] = param_3;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x33] = 0;
  FUN_00662d10();
  if ((param_1[0x2e] == 4) && ((*(byte *)(param_5 + 0x204) & 8) != 0)) {
    param_1[0x24] = 0x31;
    FUN_019fbc70();
  }
  FUN_0060b10c();
  if (param_1[0x2e] == 4) {
    pcVar1 = strrchr((char *)param_1[0x26],0x2e);
    if (pcVar1 != (char *)0x0) {
      FUN_00662d10();
      FUN_0198a028();
      return;
    }
  }
  else {
    FUN_0060a59c();
  }
  FUN_0198a028();
  return;
}


