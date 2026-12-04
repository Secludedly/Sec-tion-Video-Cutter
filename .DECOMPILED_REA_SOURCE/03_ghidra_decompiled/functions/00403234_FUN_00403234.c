/* FUN_00403234 @ 00403234  depth=1 */

undefined4 FUN_00403234(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  
  if (DAT_02145098 != 0) {
    if (DAT_0214509c == 2) {
      pcVar5 = (char *)(DAT_02145098 + *DAT_021450a0);
      iVar1 = FUN_004d9968(*param_1,pcVar5,6);
      if (iVar1 != 6) {
        return 0;
      }
      if (*pcVar5 != -1) {
        return 0;
      }
      iVar1 = *DAT_021450a0 + 6;
      *DAT_021450a0 = iVar1;
      uVar2 = ((((byte)pcVar5[3] & 3) << 8 | (uint)(byte)pcVar5[4]) << 3 |
              (uint)((byte)pcVar5[5] >> 5)) - 6;
    }
    else {
      if (DAT_0214509c != 3) {
        puts("aac type not supported");
        return 0;
      }
      puVar4 = (undefined1 *)(DAT_02145098 + *DAT_021450a0);
      iVar1 = FUN_004d9968(*param_1,puVar4,3);
      if (iVar1 != 3) {
        return 0;
      }
      uVar2 = (uint)CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]);
      if ((int)uVar2 >> 0xd != 0x2b7) {
        return 0;
      }
      iVar1 = *DAT_021450a0 + 3;
      *DAT_021450a0 = iVar1;
      uVar2 = uVar2 & 0x1fff;
    }
    uVar3 = FUN_004d9968(*param_1,iVar1 + DAT_02145098,uVar2);
    if (uVar2 == uVar3) {
      *DAT_021450a0 = *DAT_021450a0 + uVar2;
      return 1;
    }
  }
  return 0;
}


