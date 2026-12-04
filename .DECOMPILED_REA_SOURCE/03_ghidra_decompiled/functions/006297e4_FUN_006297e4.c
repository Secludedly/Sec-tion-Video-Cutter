/* FUN_006297e4 @ 006297e4  depth=1 */

void FUN_006297e4(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar4;
  uint uVar2;
  undefined4 uVar3;
  
  *param_1 = param_1[1];
  if (*(char *)(param_1 + 5) == '\0') {
    uVar3 = *(undefined4 *)param_1[6];
    uVar1 = (ushort)uVar3;
    uVar4 = (ushort)((uint)uVar3 >> 0x10);
    uVar3 = CONCAT22(uVar1 << 8 | uVar1 >> 8,uVar4 << 8 | uVar4 >> 8);
    param_1[6] = (undefined4 *)param_1[6] + 1;
  }
  else {
    uVar3 = 0;
  }
  param_1[1] = uVar3;
  param_1[2] = (param_1[2] + 0x20) - param_2;
  uVar2 = param_1[4] + 4;
  param_1[4] = uVar2;
  if (uVar2 == param_1[3]) {
    *(undefined1 *)(param_1 + 5) = 1;
    return;
  }
  if ((uint)param_1[3] < uVar2) {
    *(undefined1 *)((int)param_1 + 0x15) = 1;
  }
  return;
}


