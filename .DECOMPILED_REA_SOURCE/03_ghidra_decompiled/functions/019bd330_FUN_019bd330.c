/* FUN_019bd330 @ 019bd330  depth=1 */

undefined4 FUN_019bd330(int param_1)

{
  undefined4 uVar1;
  int local_20 [4];
  
  DAT_01bd39b0 = param_1;
  FUN_019fc838(param_1);
  FUN_019c787c(local_20,param_1);
  if ((*(char *)(param_1 + 0x4e) == '\0') || (*(char *)(param_1 + 0x4c) != '\0')) {
    uVar1 = FUN_01a019ac(*(undefined4 *)(param_1 + 0x54),DAT_01bd5184,DAT_01bd5188,
                         *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x58),param_1);
  }
  else {
    uVar1 = FUN_01a01ac8(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x10),
                         *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_1 + 0x1c),0,param_1,0,0);
  }
  FUN_019f1000(param_1,uVar1);
  DAT_01bd39b0 = 0;
  if (local_20[0] != 0) {
    FUN_019fc838(param_1);
  }
  FUN_019c78f4(local_20);
  return uVar1;
}


