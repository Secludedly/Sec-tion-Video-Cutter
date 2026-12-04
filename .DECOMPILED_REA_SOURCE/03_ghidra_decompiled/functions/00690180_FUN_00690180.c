/* FUN_00690180 @ 00690180  depth=2 */

void FUN_00690180(int param_1,byte *param_2,uint param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  byte local_12;
  undefined1 local_11;
  char local_10;
  undefined1 local_f;
  char local_e;
  undefined1 local_d;
  
  if (param_3 == 3) {
    if (*(ushort *)(param_1 + 0x11c) == 0) {
      if ((*(byte *)(param_1 + 0x234) & 1) == 0) goto LAB_0069029d;
    }
    else if (*(ushort *)(param_1 + 0x11c) <= (ushort)*param_2) {
LAB_0069029d:
      FUN_00689dd0(param_1,"Invalid background palette index");
      return;
    }
    local_12 = *param_2;
    uVar2 = 1;
  }
  else if ((param_3 & 2) == 0) {
    uVar1 = *(ushort *)(param_2 + 8);
    if (1 << (*(byte *)(param_1 + 299) & 0x1f) <= (int)(uint)uVar1) {
      FUN_00689dd0(param_1,"Ignoring attempt to write bKGD chunk out-of-range for bit_depth");
      return;
    }
    local_12 = (byte)(uVar1 >> 8);
    local_11 = (undefined1)uVar1;
    uVar2 = 2;
  }
  else {
    local_11 = (undefined1)*(undefined2 *)(param_2 + 2);
    local_12 = (byte)((ushort)*(undefined2 *)(param_2 + 2) >> 8);
    local_10 = (char)((ushort)*(undefined2 *)(param_2 + 4) >> 8);
    local_f = (undefined1)*(undefined2 *)(param_2 + 4);
    local_e = (char)((ushort)*(undefined2 *)(param_2 + 6) >> 8);
    local_d = (undefined1)*(undefined2 *)(param_2 + 6);
    if ((*(char *)(param_1 + 299) == '\b') &&
       ((local_10 != '\0' || local_12 != 0) || local_e != '\0')) {
      FUN_00689dd0(param_1,"Ignoring attempt to write 16-bit bKGD chunk when bit_depth is 8");
      return;
    }
    uVar2 = 6;
  }
  FUN_0068fe40(param_1,&DAT_01ce4fcc,&local_12,uVar2);
  return;
}


