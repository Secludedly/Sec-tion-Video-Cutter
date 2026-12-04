/* FUN_004f66c8 @ 004f66c8  depth=2 */

uint FUN_004f66c8(void)

{
  undefined4 uVar1;
  ushort uVar2;
  int in_EAX;
  ushort uVar5;
  uint uVar3;
  int iVar4;
  uint uVar6;
  
  uVar3 = DAT_0214ebc0;
  uVar1 = *(undefined4 *)(in_EAX + (DAT_0214ebc0 >> 3));
  uVar2 = (ushort)uVar1;
  uVar5 = (ushort)((uint)uVar1 >> 0x10);
  uVar6 = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar5 << 8 | uVar5 >> 8) << ((byte)DAT_0214ebc0 & 7);
  if (uVar6 < 0x8000000) {
    iVar4 = FUN_01311560(uVar6);
    iVar4 = iVar4 * 2 + -0x1f;
    DAT_0214ebc0 = (uVar3 + 0x20) - iVar4;
    if (iVar4 < 7) {
      uVar3 = 0xbebbb1b7;
    }
    else {
      uVar3 = (uVar6 >> ((byte)iVar4 & 0x1f)) - 1;
    }
  }
  else {
    DAT_0214ebc0 = (byte)(&DAT_01e576e0)[uVar6 >> 0x17] + DAT_0214ebc0;
    uVar3 = (uint)(byte)(&DAT_01e578e0)[uVar6 >> 0x17];
  }
  return uVar3;
}


