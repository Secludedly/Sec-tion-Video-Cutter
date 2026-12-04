/* FUN_019a46e0 @ 019a46e0  depth=2 */

int FUN_019a46e0(undefined1 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 in_ECX;
  
  FUN_019ac29c();
  (**(code **)(*DAT_01bd3080 + 0x10))(DAT_01bd3080,DAT_01bd3080[4],DAT_01bd3080[5],0x19a,0x67);
  (**(code **)(*DAT_01bd42c0 + 0x10))(DAT_01bd42c0,0x3c,10,DAT_01bd42c0[6],DAT_01bd42c0[7]);
  piVar1 = DAT_01bd3ac8;
  *(undefined1 *)(DAT_01bd3ac8 + 0x13) = param_1;
  (**(code **)(*piVar1 + 0x14))(piVar1);
  FUN_019f607c(DAT_01bd3ac8,in_ECX);
  FUN_019fbce0(DAT_01bd3ac8);
  iVar2 = FUN_019aadf8(PTR_DAT_01be69a0,0);
  (**(code **)(*DAT_01bd3ac8 + 0x18))(DAT_01bd3ac8);
  (**(code **)(*DAT_01bd42c0 + 0x10))(DAT_01bd42c0,0x3c,0x19,DAT_01bd42c0[6],DAT_01bd42c0[7]);
  if (iVar2 == 0) {
    return 0;
  }
  return DAT_01bd3ac8[0x15];
}


