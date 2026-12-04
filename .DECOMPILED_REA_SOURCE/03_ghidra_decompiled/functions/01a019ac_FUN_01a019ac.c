/* FUN_01a019ac @ 01a019ac  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01a019ac(void)

{
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined *puStack0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  _DAT_01be68a0 = in_stack_00000010;
  if (in_stack_00000010 == 0) {
    puStack0000000c = (undefined *)0x0;
  }
  else {
    puStack0000000c = &DAT_01be68a0;
  }
  uStack00000008 = in_stack_00000018;
  uStack00000004 = in_stack_00000014;
  FUN_01a0248c();
  return;
}


