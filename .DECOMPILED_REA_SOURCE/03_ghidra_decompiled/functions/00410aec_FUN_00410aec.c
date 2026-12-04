/* FUN_00410aec @ 00410aec  depth=1 */

undefined4 FUN_00410aec(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_021453c4 == 0) {
    return 0;
  }
  (**(code **)(DAT_021453c4 + 8))(param_1);
  iVar1 = (**(code **)(DAT_021453c4 + 4))(param_1);
  if (iVar1 == 0) {
    puts("reinit failed");
    return 1;
  }
  return 0;
}


