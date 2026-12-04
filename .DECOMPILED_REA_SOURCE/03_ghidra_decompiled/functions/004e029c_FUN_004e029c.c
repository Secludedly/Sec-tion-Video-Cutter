/* FUN_004e029c @ 004e029c  depth=2 */

undefined4 FUN_004e029c(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  sbyte sVar3;
  byte bVar4;
  int iVar5;
  sbyte sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char local_2d;
  int local_28;
  uint local_24;
  uint local_20;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  local_20 = (uint)*(byte *)(param_2 + 1);
  if ((*(byte *)(param_2 + 1) & 0x40) == 0) {
    sVar6 = 6;
    sVar3 = 6;
    local_28 = 3;
    local_24 = 0x1e;
    uVar9 = 0xe;
    cVar2 = (char)((int)((local_20 & 0x3f) << 2) >> 4);
  }
  else {
    local_20 = (uint)*(byte *)(param_2 + 2);
    sVar6 = 5;
    sVar3 = 5;
    local_28 = 4;
    local_24 = 0x25;
    uVar9 = 0x15;
    cVar2 = (char)((int)((local_20 & 0x7f) << 1) >> 4);
  }
  if (cVar2 == '\x0f') {
    local_20 = (uint)*(byte *)(param_2 + local_28);
    uVar9 = local_24;
    sVar6 = sVar3;
  }
  uVar10 = uVar9;
  if (((local_20 << sVar6 & 0x80) != 0) &&
     (uVar10 = uVar9 + 4,
     ((uint)*(byte *)(param_2 + (uVar10 >> 3)) << ((byte)uVar10 & 7) & 0x80) != 0)) {
    uVar10 = uVar9 + 0x53;
  }
  uVar7 = uVar10 + 4 >> 3;
  uVar9 = uVar10 + 4 & 7;
  if (uVar9 == 0) {
    uVar9 = (uint)*(byte *)(param_2 + uVar7);
  }
  else {
    sVar3 = (sbyte)uVar9;
    uVar9 = (int)(uint)*(byte *)(param_2 + 1 + uVar7) >> (8U - sVar3 & 0x1f) |
            (uint)*(byte *)(param_2 + uVar7) << sVar3;
  }
  uVar8 = (uVar9 & 0xff) << 8;
  *(uint *)(param_1 + 0x3c) = uVar8;
  uVar9 = uVar10 + 0xc;
  uVar7 = uVar9 >> 3;
  bVar4 = (byte)uVar9 & 7;
  if ((uVar9 & 7) == 0) {
    uVar9 = (uint)*(byte *)(param_2 + uVar7);
  }
  else {
    uVar9 = (int)(uint)*(byte *)(param_2 + 1 + uVar7) >> (8 - bVar4 & 0x1f) |
            (uint)*(byte *)(param_2 + uVar7) << bVar4 & 0xff;
  }
  uVar8 = uVar9 & 0xff | uVar8;
  *(uint *)(param_1 + 0x3c) = uVar8;
  uVar9 = uVar8 - 1;
  if (uVar9 == 0) {
    uVar7 = 1;
  }
  else {
    uVar7 = 1;
    while( true ) {
      uVar9 = uVar9 >> 1;
      if (uVar9 == 0) break;
      uVar7 = uVar7 + 1;
    }
    if (uVar7 == 0) {
      uVar7 = 1;
    }
  }
  *(uint *)(param_1 + 0x40) = uVar7;
  local_20 = uVar10 + 0x16;
  if (((uint)*(byte *)(param_2 + (uVar10 + 0x15 >> 3)) << ((byte)(uVar10 + 0x15) & 7) & 0x80) != 0)
  {
    bVar4 = (byte)uVar7;
    if (uVar7 < 9) {
      bVar1 = 8 - ((byte)local_20 & 7);
      if (bVar1 < bVar4) {
        local_2d = bVar4 - bVar1;
      }
      else {
        local_2d = '\0';
      }
      uVar9 = (uint)*(byte *)(param_2 + (local_20 >> 3)) << ((byte)local_20 & 7);
      if (bVar4 != 8) {
        uVar9 = (int)(uVar9 & 0xff) >> (8 - bVar4 & 0x1f);
      }
      if (local_2d != '\0') {
        uVar9 = uVar9 | (int)(uint)*(byte *)(param_2 + 1 + (local_20 >> 3)) >>
                        (8U - local_2d & 0x1f) & 0xffU;
      }
      uVar9 = uVar9 & 0xff;
      *(uint *)(param_1 + 0x44) = uVar9;
      iVar5 = uVar7 + local_20;
    }
    else {
      bVar4 = bVar4 - 8;
      bVar1 = 8 - ((byte)local_20 & 7);
      if (bVar1 < bVar4) {
        local_2d = bVar4 - bVar1;
      }
      else {
        local_2d = '\0';
      }
      uVar9 = (uint)*(byte *)(param_2 + (local_20 >> 3)) << ((byte)local_20 & 7);
      if (bVar4 < 8) {
        uVar9 = (int)(uVar9 & 0xff) >> (8 - bVar4 & 0x1f);
      }
      if (local_2d != '\0') {
        uVar9 = uVar9 | (int)(uint)*(byte *)(param_2 + 1 + (local_20 >> 3)) >>
                        (8U - local_2d & 0x1f) & 0xffU;
      }
      uVar9 = (uVar9 & 0xff) << 8;
      *(uint *)(param_1 + 0x44) = uVar9;
      uVar7 = uVar10 + 0xe + uVar7;
      uVar10 = uVar7 >> 3;
      sVar3 = (sbyte)(uVar7 & 7);
      if ((uVar7 & 7) == 0) {
        uVar10 = (uint)*(byte *)(param_2 + uVar10);
      }
      else {
        uVar10 = (uint)*(byte *)(param_2 + uVar10) << sVar3 & 0xff |
                 (int)(uint)*(byte *)(param_2 + 1 + uVar10) >> (8U - sVar3 & 0x1f);
      }
      uVar9 = uVar10 & 0xff | uVar9;
      *(uint *)(param_1 + 0x44) = uVar9;
      iVar5 = uVar7 + 8;
    }
    local_20 = local_20 + iVar5;
    if (uVar9 != 0) {
      *(float *)(param_1 + 0x14) = (float)((float10)uVar8 / (float10)uVar9);
    }
  }
  uVar9 = local_20;
  uVar10 = local_20 + 1 >> 3;
  bVar4 = (byte)(local_20 + 1) & 7;
  if ((byte)(8 - bVar4) < 5) {
    uVar10 = (int)(uint)*(byte *)(param_2 + 1 + uVar10) >> (8 - ('\x05' - (8 - bVar4)) & 0x1f) |
             (int)((uint)*(byte *)(param_2 + uVar10) << bVar4 & 0xff) >> 3;
  }
  else {
    uVar10 = ((uint)*(byte *)(param_2 + uVar10) << bVar4 & 0xff) >> 3;
  }
  uVar8 = local_20 + 6 >> 3;
  uVar7 = local_20 + 6 & 7;
  if (uVar7 == 0) {
    uVar7 = (uint)*(byte *)(param_2 + uVar8);
  }
  else {
    sVar3 = (sbyte)uVar7;
    uVar7 = (int)(uint)*(byte *)(param_2 + 1 + uVar8) >> (8U - sVar3 & 0x1f) |
            (uint)*(byte *)(param_2 + uVar8) << sVar3;
  }
  *(uint *)(param_1 + 4) = uVar7 & 0xff | (uVar10 & 0xff) << 8;
  uVar10 = local_20 + 0xf >> 3;
  local_20._0_1_ = (byte)(local_20 + 0xf);
  local_20._0_1_ = (byte)local_20 & 7;
  if ((byte)(8 - (byte)local_20) < 5) {
    uVar10 = (int)(uint)*(byte *)(param_2 + 1 + uVar10) >>
             (8 - ('\x05' - (8 - (byte)local_20)) & 0x1f) |
             (int)((uint)*(byte *)(param_2 + uVar10) << (byte)local_20 & 0xff) >> 3;
  }
  else {
    uVar10 = ((uint)*(byte *)(param_2 + uVar10) << (byte)local_20 & 0xff) >> 3;
  }
  uVar7 = uVar9 + 0x14 >> 3;
  uVar9 = uVar9 + 0x14 & 7;
  if (uVar9 == 0) {
    uVar9 = (uint)*(byte *)(param_2 + uVar7);
  }
  else {
    sVar3 = (sbyte)uVar9;
    uVar9 = (int)(uint)*(byte *)(param_2 + 1 + uVar7) >> (8U - sVar3 & 0x1f) |
            (uint)*(byte *)(param_2 + uVar7) << sVar3;
  }
  *(uint *)(param_1 + 8) = uVar9 & 0xff | (uVar10 & 0xff) << 8;
  return 0;
}


