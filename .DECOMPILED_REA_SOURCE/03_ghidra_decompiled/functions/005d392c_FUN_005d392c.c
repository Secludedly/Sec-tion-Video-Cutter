/* FUN_005d392c @ 005d392c  depth=1 */

undefined4 FUN_005d392c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 == 0xb) {
    FUN_004b7a74(param_1);
    return 0;
  }
  if (iVar1 < 0xc) {
    if (iVar1 == 6) {
      FUN_00468130(param_1);
    }
  }
  else {
    if (iVar1 == 0x1d) {
      FUN_004cf158(param_1);
      return 0;
    }
    if (iVar1 == 0x1f) {
      FUN_00485c0c(param_1);
      return 0;
    }
  }
  return 0;
}


