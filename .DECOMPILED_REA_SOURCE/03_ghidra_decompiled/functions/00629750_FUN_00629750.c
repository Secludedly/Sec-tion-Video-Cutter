/* FUN_00629750 @ 00629750  depth=1 */

char FUN_00629750(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  undefined4 uVar5;
  ushort uVar6;
  
  uVar1 = param_1[2];
  uVar2 = -(uVar1 & 0xff) & 7;
  if (uVar2 == 0) {
    return '\0';
  }
  if (*(char *)((int)param_1 + 0x15) == '\0') {
    uVar3 = 8 - uVar2;
    if (uVar3 < uVar1) {
      param_1[2] = uVar1 - uVar3;
    }
    else {
      *param_1 = param_1[1];
      if (*(char *)(param_1 + 5) == '\0') {
        uVar5 = *(undefined4 *)param_1[6];
        uVar4 = (ushort)uVar5;
        uVar6 = (ushort)((uint)uVar5 >> 0x10);
        uVar5 = CONCAT22(uVar4 << 8 | uVar4 >> 8,uVar6 << 8 | uVar6 >> 8);
        param_1[6] = (undefined4 *)param_1[6] + 1;
      }
      else {
        uVar5 = 0;
      }
      param_1[1] = uVar5;
      param_1[2] = (uVar1 + 0x20) - uVar3;
      uVar1 = param_1[4] + 4;
      param_1[4] = uVar1;
      if (uVar1 == param_1[3]) {
        *(undefined1 *)(param_1 + 5) = 1;
      }
      else if ((uint)param_1[3] < uVar1) {
        *(undefined1 *)((int)param_1 + 0x15) = 1;
      }
    }
  }
  return '\b' - (char)uVar2;
}


