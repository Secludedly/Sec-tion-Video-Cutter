/* FUN_006902c0 @ 006902c0  depth=2 */

void FUN_006902c0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  char local_e;
  undefined1 local_d;
  char local_c;
  undefined1 local_b;
  char local_a;
  undefined1 local_9;
  
  if (param_5 == 3) {
    if ((param_4 < 1) || ((int)(uint)*(ushort *)(param_1 + 0x11c) < param_4)) {
      FUN_00689dd0(param_1,"Invalid number of transparent colors specified");
    }
    else {
      FUN_0068fe40(param_1,&DAT_01ce4fd1,param_2,param_4);
    }
    return;
  }
  if (param_5 == 0) {
    uVar1 = *(ushort *)(param_3 + 8);
    if (1 << (*(byte *)(param_1 + 299) & 0x1f) <= (int)(uint)uVar1) {
      FUN_00689dd0(param_1,"Ignoring attempt to write tRNS chunk out-of-range for bit_depth");
      return;
    }
    local_e = (char)(uVar1 >> 8);
    local_d = (undefined1)uVar1;
    uVar2 = 2;
  }
  else {
    if (param_5 != 2) {
      FUN_00689dd0(param_1,"Can\'t write tRNS with an alpha channel");
      return;
    }
    local_d = (undefined1)*(undefined2 *)(param_3 + 2);
    local_e = (char)((ushort)*(undefined2 *)(param_3 + 2) >> 8);
    local_c = (char)((ushort)*(undefined2 *)(param_3 + 4) >> 8);
    local_b = (undefined1)*(undefined2 *)(param_3 + 4);
    local_a = (char)((ushort)*(undefined2 *)(param_3 + 6) >> 8);
    local_9 = (undefined1)*(undefined2 *)(param_3 + 6);
    if ((*(char *)(param_1 + 299) == '\b') &&
       ((local_c != '\0' || local_e != '\0') || local_a != '\0')) {
      FUN_00689dd0(param_1,"Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8");
      return;
    }
    uVar2 = 6;
  }
  FUN_0068fe40(param_1,&DAT_01ce4fd1,&local_e,uVar2);
  return;
}


