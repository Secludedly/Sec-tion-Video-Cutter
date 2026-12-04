/* FUN_004029ac @ 004029ac  depth=2 */

bool FUN_004029ac(int param_1,char *param_2)

{
  uint uVar1;
  
  if (param_1 == 2) {
    if (*param_2 == -1) {
      return param_2[(((byte)param_2[3] & 3) << 8 | (uint)(byte)param_2[4]) << 3 |
                     (uint)((byte)param_2[5] >> 5)] == -1;
    }
  }
  else {
    if (param_1 != 3) {
      puts("aac type not supported");
      return false;
    }
    uVar1 = (uint)CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]);
    if ((int)uVar1 >> 0xd == 0x2b7) {
      uVar1 = uVar1 & 0x1fff;
      return (ushort)(CONCAT11(param_2[uVar1 + 3],param_2[uVar1 + 4]) >> 5) == 0x2b7;
    }
  }
  return false;
}


