/* FUN_01997ff8 @ 01997ff8  depth=2 */

void FUN_01997ff8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_01a046ec(param_1,DAT_01bd51bc);
  if (iVar1 != 0) {
    DAT_01bd51bc = 0;
  }
  iVar1 = FUN_01a046ec(param_1,DAT_01bd5154);
  if (iVar1 != 0) {
    DAT_01bd5154 = 0;
  }
  iVar1 = FUN_01a046ec(param_1,DAT_01bd51a8);
  if (iVar1 != 0) {
    DAT_01bd51a8 = 0;
  }
  if (param_1 == DAT_01be69d4) {
    DAT_01be69d4 = 0;
  }
  if (param_1 == DAT_01bd5020) {
    FUN_019b075c(0);
  }
  if (param_1 == DAT_01be75e0) {
    DAT_01be75e0 = 0;
  }
  (*(code *)PTR_FUN_01bd5008)(param_1);
  FUN_01996ce8();
  return;
}


