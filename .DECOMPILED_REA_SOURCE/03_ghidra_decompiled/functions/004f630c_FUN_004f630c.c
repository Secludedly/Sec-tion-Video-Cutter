/* FUN_004f630c @ 004f630c  depth=2 */

void FUN_004f630c(void)

{
  uint uVar1;
  uint *in_EAX;
  uint in_ECX;
  int in_EDX;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  byte local_30;
  
  uVar1 = in_EAX[1];
  if (in_EDX < (int)uVar1) {
    *in_EAX = in_ECX | *in_EAX << ((byte)in_EDX & 0x1f);
    in_EAX[1] = uVar1 - in_EDX;
    return;
  }
  if (in_EAX[4] - (int)in_EAX[3] < 4) {
    FUN_012fba88(0,0x10,"Internal error, put_bits buffer too small\n");
  }
  else {
    local_30 = (byte)in_EDX - (byte)uVar1;
    uVar3 = in_ECX >> (local_30 & 0x1f) | *in_EAX << ((byte)uVar1 & 0x1f);
    uVar2 = (ushort)uVar3;
    uVar4 = (ushort)(uVar3 >> 0x10);
    *(uint *)in_EAX[3] = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar4 << 8 | uVar4 >> 8);
    in_EAX[3] = in_EAX[3] + 4;
  }
  *in_EAX = in_ECX;
  in_EAX[1] = (uVar1 + 0x20) - in_EDX;
  return;
}


