/* FUN_0060850c @ 0060850c  depth=2 */

int FUN_0060850c(int param_1)

{
  int iVar1;
  int iVar2;
  int local_58;
  int local_54;
  char *local_18;
  char *local_10;
  
  FUN_01989f0c();
  FUN_00662b18();
  if (param_1 == 0) {
    FUN_00662d10();
  }
  else {
    FUN_00662d10();
  }
  FUN_00662c18();
  if (0 < DAT_021bd754) {
    local_54 = 0;
    local_58 = 0;
    do {
      FUN_00662d58();
      FUN_00662d84();
      iVar2 = strcmp(local_10,local_18);
      FUN_00662b6c();
      iVar1 = DAT_021bd750;
      if (iVar2 == 0) {
        FUN_00662b6c();
        local_54 = iVar1 + local_54;
        goto LAB_0060865f;
      }
      FUN_00662b6c();
      local_58 = local_58 + 1;
      local_54 = local_54 + 0x10;
    } while (local_58 < DAT_021bd754);
  }
  local_54 = 0;
LAB_0060865f:
  FUN_00662b6c();
  FUN_0198a028();
  return local_54;
}


