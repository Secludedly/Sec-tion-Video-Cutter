/* FUN_0199b9a8 @ 0199b9a8  depth=2 */

void FUN_0199b9a8(char *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 uint param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) && (param_7 == 0)) {
    return;
  }
  if (((param_4 != 0) && (param_5 != 0)) &&
     ((iVar1 = (**(code **)(*DAT_01be694c + 0xb0))(DAT_01be694c,param_2,param_3,param_4,param_5),
      iVar1 == 0 && ((param_6 & 0x10) != 0)))) {
    return;
  }
  if ((param_6 & 0x40) == 0) {
    FUN_0199c96c();
    return;
  }
  (**(code **)(*DAT_01be694c + 0xa8))(DAT_01be694c,param_2,param_3,param_4,param_5);
  FUN_0199c96c(param_4,param_5,param_6,param_7,param_8);
                    /* WARNING: Could not recover jumptable at 0x0199bad6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01be694c + 0xb8))();
  return;
}


