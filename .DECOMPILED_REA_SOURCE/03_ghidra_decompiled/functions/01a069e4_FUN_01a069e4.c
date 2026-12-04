/* FUN_01a069e4 @ 01a069e4  depth=2 */

uint FUN_01a069e4(int param_1,uint param_2,int param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_14;
  
  if (param_2 == 0) {
    local_14 = 0;
    uVar5 = 0;
LAB_01a06a84:
    if (uVar5 < param_4) {
      do {
        uVar7 = (uint)*(ushort *)(param_3 + uVar5 * 2);
        uVar6 = uVar5 + 1;
        if (uVar7 < 0x80) {
          local_14 = local_14 + 1;
        }
        else if (uVar7 < 0x800) {
          local_14 = local_14 + 2;
        }
        else {
          if ((uVar7 - 0xd800 < 0x400) && (uVar6 < param_4 - 1)) {
            uVar1 = *(ushort *)(param_3 + (uVar5 + 2) * 2);
            if ((0xdbff < uVar1) && (uVar1 < 0xe000)) {
              local_14 = local_14 + 4;
              uVar6 = uVar5 + 2;
              goto LAB_01a06a99;
            }
          }
          local_14 = local_14 + 3;
        }
LAB_01a06a99:
        uVar5 = uVar6;
      } while (uVar6 < param_4);
    }
  }
  else {
    if (param_4 == 0) {
      local_14 = 0;
    }
    else {
      uVar6 = 0;
      uVar7 = 0;
      do {
        while( true ) {
          uVar1 = *(ushort *)(param_3 + uVar7 * 2);
          uVar4 = (uint)uVar1;
          uVar5 = uVar7 + 1;
          bVar3 = (byte)uVar1;
          if (0x7f < uVar4) break;
          *(byte *)(param_1 + uVar6) = bVar3;
          local_14 = uVar6 + 1;
          if (param_2 <= local_14) {
            *(byte *)(param_1 + uVar6) = 0;
            goto LAB_01a06a84;
          }
LAB_01a06a25:
          uVar6 = local_14;
          uVar7 = uVar5;
          if (param_4 <= uVar5) goto LAB_01a06a74;
        }
        if (0x7ff < uVar4) {
          if ((uVar4 - 0xd800 < 0x400) && (uVar5 < param_4)) {
            uVar2 = *(ushort *)(param_3 + uVar5 * 2);
            if ((0xdbff < uVar2) && (uVar2 < 0xe000)) {
              uVar5 = uVar7 + 2;
              local_14 = uVar6 + 4;
              if (param_2 <= local_14) goto LAB_01a06bcc;
              uVar7 = (uVar4 & 0x3ff) * 0x400 + 0x10000 + (uVar2 & 0x3ff);
              *(byte *)(param_1 + uVar6) = (byte)(uVar7 >> 0x12) | 0xf0;
              *(byte *)(param_1 + 1 + uVar6) = (byte)(uVar7 >> 0xc) & 0x3f | 0x80;
              *(byte *)(param_1 + 2 + uVar6) = (byte)(uVar7 >> 6) & 0x3f | 0x80;
              *(byte *)(param_1 + 3 + uVar6) = (byte)uVar7 & 0x3f | 0x80;
              goto LAB_01a06a25;
            }
          }
          local_14 = uVar6 + 3;
          if (local_14 < param_2) {
            *(byte *)(param_1 + uVar6) = (byte)(uVar1 >> 0xc) | 0xe0;
            *(byte *)(param_1 + 1 + uVar6) = (byte)(uVar1 >> 6) & 0x3f | 0x80;
            *(byte *)(param_1 + 2 + uVar6) = bVar3 & 0x3f | 0x80;
            goto LAB_01a06a25;
          }
          *(undefined1 *)(param_1 + uVar6) = 0;
          goto LAB_01a06a84;
        }
        local_14 = uVar6 + 2;
        if (param_2 <= local_14) {
LAB_01a06bcc:
          *(undefined1 *)(param_1 + uVar6) = 0;
          goto LAB_01a06a84;
        }
        *(byte *)(param_1 + uVar6) = (byte)(uVar1 >> 6) | 0xc0;
        *(byte *)(param_1 + 1 + uVar6) = bVar3 & 0x3f | 0x80;
        uVar6 = local_14;
        uVar7 = uVar5;
      } while (uVar5 < param_4);
    }
LAB_01a06a74:
    *(undefined1 *)(param_1 + local_14) = 0;
  }
  return local_14;
}


