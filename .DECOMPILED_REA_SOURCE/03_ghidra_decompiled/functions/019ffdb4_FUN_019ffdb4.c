/* FUN_019ffdb4 @ 019ffdb4  depth=1 */

int FUN_019ffdb4(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if ((param_2 < 1) || (iVar3 = *(int *)(param_1 + 0x1e8), iVar3 < param_2)) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x1e4);
  if (param_2 == iVar1) {
    puVar2 = *(undefined4 **)(param_1 + 0x1e0);
    goto LAB_019ffe2c;
  }
  if (((iVar1 == 0) || (param_2 <= iVar1 / 2)) || ((iVar1 + iVar3) / 2 <= param_2)) {
    if (param_2 <= iVar3 / 2) {
      puVar2 = *(undefined4 **)(param_1 + 0x1d8);
      iVar3 = 1;
      goto LAB_019ffe18;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x1dc);
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x1e0);
    iVar3 = iVar1;
LAB_019ffe18:
    for (; (iVar3 < param_2 && (puVar2 != (undefined4 *)0x0)); puVar2 = (undefined4 *)puVar2[1]) {
      iVar3 = iVar3 + 1;
    }
  }
  for (; (param_2 < iVar3 && (puVar2 != (undefined4 *)0x0)); puVar2 = (undefined4 *)*puVar2) {
    iVar3 = iVar3 + -1;
  }
  *(int *)(param_1 + 0x1e4) = param_2;
  *(undefined4 **)(param_1 + 0x1e0) = puVar2;
LAB_019ffe2c:
  return (int)puVar2 + 0x13;
}


