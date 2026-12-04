/* FUN_019fbc70 @ 019fbc70  depth=1 */

void FUN_019fbc70(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (param_1 == (int *)0x0) {
    uVar2 = uRam00000040;
LAB_019fbc99:
    param_1[0x10] = uVar2 | 1;
    FUN_019fc838(param_1);
    FUN_019fbe48(param_1);
    (**(code **)(*param_1 + 0xc))(param_1,0xd);
    FUN_01997ff8();
    return;
  }
  uVar2 = param_1[0x10];
  if ((uVar2 & 1) == 0) {
    piVar1 = param_1;
    do {
      piVar1 = (int *)piVar1[1];
      if (piVar1 == (int *)0x0) goto LAB_019fbc99;
    } while ((*(byte *)(piVar1 + 0x10) & 1) == 0);
  }
  param_1[0x10] = uVar2 | 1;
  return;
}


