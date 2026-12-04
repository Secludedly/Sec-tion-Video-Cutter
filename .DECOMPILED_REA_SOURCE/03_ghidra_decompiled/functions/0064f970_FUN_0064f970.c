/* FUN_0064f970 @ 0064f970  depth=1 */

undefined4 FUN_0064f970(ushort *param_1,uint *param_2)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  
  sVar5 = 0x300;
  while( true ) {
    uVar4 = param_2[2];
    if (uVar4 < 0xc) {
      bVar2 = 0xc - (char)uVar4;
      uVar6 = *param_2;
      uVar3 = (ushort)(param_2[1] >> (0x20 - bVar2 & 0x1f)) |
              (ushort)((*(uint *)(&DAT_01cceb00 + uVar4 * 4) & uVar6) << (bVar2 & 0x1f));
      *param_1 = uVar3;
    }
    else {
      uVar6 = *param_2;
      uVar3 = (ushort)(uVar6 >> ((char)uVar4 - 0xcU & 0x1f)) & 0xfff;
      *param_1 = uVar3;
    }
    if (uVar3 == 0xfff) break;
    if (((char)param_2[5] == '\0') && (*(char *)((int)param_2 + 0x15) == '\0')) {
      if (uVar4 < 9) {
        FUN_006297e4(param_2,8);
      }
      else {
        param_2[2] = uVar4 - 8;
      }
    }
    sVar5 = sVar5 + -1;
    if (sVar5 == 0) {
      return 5;
    }
  }
  if (((char)param_2[5] == '\0') && (*(char *)((int)param_2 + 0x15) == '\0')) {
    if (uVar4 < 0xd) {
      FUN_006297e4(param_2,0xc);
      uVar4 = param_2[2];
      goto LAB_0064fd8d;
    }
    uVar4 = uVar4 - 0xc;
  }
  else {
LAB_0064fd8d:
    if (uVar4 == 0) {
      if ((char)param_2[5] == '\0') {
        bVar2 = (byte)(param_2[1] >> 0x1f);
        if (*(char *)((int)param_2 + 0x15) == '\0') {
          FUN_006297e4(param_2,1);
        }
      }
      else {
        bVar2 = 0;
      }
      goto LAB_0064fa2f;
    }
    uVar6 = *param_2;
  }
  param_2[2] = uVar4 - 1;
  bVar2 = (byte)(uVar6 >> ((byte)(uVar4 - 1) & 0x1f)) & 1;
LAB_0064fa2f:
  *(byte *)(param_1 + 1) = bVar2;
  if ((char)param_2[5] == '\0') {
    uVar4 = param_2[2];
    if (uVar4 < 2) {
      bVar2 = 2 - (char)uVar4;
      bVar2 = (byte)(param_2[1] >> (0x20 - bVar2 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar4 * 4) & *param_2) << (bVar2 & 0x1f));
    }
    else {
      bVar2 = (byte)(*param_2 >> ((char)uVar4 - 2U & 0x1f)) & 3;
    }
    if (*(char *)((int)param_2 + 0x15) == '\0') {
      if (uVar4 < 3) {
        FUN_006297e4(param_2,2);
      }
      else {
        param_2[2] = uVar4 - 2;
      }
    }
    *(byte *)((int)param_1 + 3) = bVar2;
    uVar4 = param_2[2];
  }
  else {
    *(undefined1 *)((int)param_1 + 3) = 0;
    uVar4 = param_2[2];
  }
  if (uVar4 == 0) {
    if ((char)param_2[5] == '\0') {
      bVar2 = (byte)(param_2[1] >> 0x1f);
      if (*(char *)((int)param_2 + 0x15) == '\0') {
        FUN_006297e4(param_2,1);
      }
    }
    else {
      bVar2 = 0;
    }
  }
  else {
    param_2[2] = uVar4 - 1;
    bVar2 = (byte)(*param_2 >> ((byte)(uVar4 - 1) & 0x1f)) & 1;
  }
  *(byte *)(param_1 + 2) = bVar2;
  if ((char)param_2[5] == '\0') {
    uVar4 = param_2[2];
    if (uVar4 < 2) {
      bVar2 = 2 - (char)uVar4;
      bVar2 = (byte)(param_2[1] >> (0x20 - bVar2 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar4 * 4) & *param_2) << (bVar2 & 0x1f));
    }
    else {
      bVar2 = (byte)(*param_2 >> ((char)uVar4 - 2U & 0x1f)) & 3;
    }
    if (*(char *)((int)param_2 + 0x15) == '\0') {
      if (uVar4 < 3) {
        FUN_006297e4(param_2,2);
      }
      else {
        param_2[2] = uVar4 - 2;
      }
    }
    *(byte *)((int)param_1 + 5) = bVar2;
    cVar1 = (char)param_2[5];
  }
  else {
    *(undefined1 *)((int)param_1 + 5) = 0;
    cVar1 = (char)param_2[5];
  }
  if (cVar1 == '\0') {
    uVar4 = param_2[2];
    if (uVar4 < 4) {
      bVar2 = 4 - (char)uVar4;
      bVar2 = (byte)(param_2[1] >> (0x20 - bVar2 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar4 * 4) & *param_2) << (bVar2 & 0x1f));
    }
    else {
      bVar2 = (byte)(*param_2 >> ((char)uVar4 - 4U & 0x1f)) & 0xf;
    }
    if (*(char *)((int)param_2 + 0x15) == '\0') {
      if (uVar4 < 5) {
        FUN_006297e4(param_2,4);
      }
      else {
        param_2[2] = uVar4 - 4;
      }
    }
    *(byte *)(param_1 + 3) = bVar2;
    uVar4 = param_2[2];
  }
  else {
    *(undefined1 *)(param_1 + 3) = 0;
    uVar4 = param_2[2];
  }
  if (uVar4 == 0) {
    if ((char)param_2[5] == '\0') {
      bVar2 = (byte)(param_2[1] >> 0x1f);
      if (*(char *)((int)param_2 + 0x15) == '\0') {
        FUN_006297e4(param_2,1);
      }
    }
    else {
      bVar2 = 0;
    }
  }
  else {
    param_2[2] = uVar4 - 1;
    bVar2 = (byte)(*param_2 >> ((byte)(uVar4 - 1) & 0x1f)) & 1;
  }
  *(byte *)((int)param_1 + 7) = bVar2;
  if ((char)param_2[5] == '\0') {
    uVar4 = param_2[2];
    if (uVar4 < 3) {
      bVar2 = 3 - (char)uVar4;
      bVar2 = (byte)(param_2[1] >> (0x20 - bVar2 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar4 * 4) & *param_2) << (bVar2 & 0x1f));
    }
    else {
      bVar2 = (byte)(*param_2 >> ((char)uVar4 - 3U & 0x1f)) & 7;
    }
    if (*(char *)((int)param_2 + 0x15) == '\0') {
      if (uVar4 < 4) {
        FUN_006297e4(param_2,3);
      }
      else {
        param_2[2] = uVar4 - 3;
      }
    }
  }
  else {
    bVar2 = 0;
  }
  *(byte *)(param_1 + 4) = bVar2;
  if (param_2[2] == 0) {
    if ((char)param_2[5] == '\0') {
      bVar2 = (byte)(param_2[1] >> 0x1f);
      if (*(char *)((int)param_2 + 0x15) == '\0') {
        FUN_006297e4(param_2,1);
      }
    }
    else {
      bVar2 = 0;
    }
  }
  else {
    uVar4 = param_2[2] - 1;
    param_2[2] = uVar4;
    bVar2 = (byte)(*param_2 >> ((byte)uVar4 & 0x1f)) & 1;
  }
  *(byte *)((int)param_1 + 9) = bVar2;
  if (param_2[2] == 0) {
    if ((char)param_2[5] == '\0') {
      bVar2 = (byte)(param_2[1] >> 0x1f);
      if (*(char *)((int)param_2 + 0x15) == '\0') {
        FUN_006297e4(param_2,1);
      }
    }
    else {
      bVar2 = 0;
    }
  }
  else {
    uVar4 = param_2[2] - 1;
    param_2[2] = uVar4;
    bVar2 = (byte)(*param_2 >> ((byte)uVar4 & 0x1f)) & 1;
  }
  *(byte *)(param_1 + 5) = bVar2;
  if (((char)param_1[0xb] == '\x01') && ((char)param_1[1] == '\0')) {
    if ((char)param_2[5] == '\0') {
      uVar4 = param_2[2];
      if (uVar4 < 2) {
        bVar2 = 2 - (char)uVar4;
        bVar2 = (byte)(param_2[1] >> (0x20 - bVar2 & 0x1f)) |
                (byte)((*(uint *)(&DAT_01cceb00 + uVar4 * 4) & *param_2) << (bVar2 & 0x1f));
      }
      else {
        bVar2 = (byte)(*param_2 >> ((char)uVar4 - 2U & 0x1f)) & 3;
      }
      if (*(char *)((int)param_2 + 0x15) == '\0') {
        if (uVar4 < 3) {
          FUN_006297e4(param_2,2);
        }
        else {
          param_2[2] = uVar4 - 2;
        }
      }
    }
    else {
      bVar2 = 0;
    }
    *(byte *)((int)param_1 + 0xb) = bVar2;
  }
  if (param_2[2] == 0) {
    if ((char)param_2[5] == '\0') {
      bVar2 = (byte)(param_2[1] >> 0x1f);
      if (*(char *)((int)param_2 + 0x15) == '\0') {
        FUN_006297e4(param_2,1);
      }
    }
    else {
      bVar2 = 0;
    }
  }
  else {
    uVar4 = param_2[2] - 1;
    param_2[2] = uVar4;
    bVar2 = (byte)(*param_2 >> ((byte)uVar4 & 0x1f)) & 1;
  }
  *(byte *)(param_1 + 6) = bVar2;
  if (param_2[2] == 0) {
    if ((char)param_2[5] == '\0') {
      bVar2 = (byte)(param_2[1] >> 0x1f);
      if (*(char *)((int)param_2 + 0x15) == '\0') {
        FUN_006297e4(param_2,1);
      }
    }
    else {
      bVar2 = 0;
    }
  }
  else {
    uVar4 = param_2[2] - 1;
    param_2[2] = uVar4;
    bVar2 = (byte)(*param_2 >> ((byte)uVar4 & 0x1f)) & 1;
  }
  *(byte *)((int)param_1 + 0xd) = bVar2;
  if ((char)param_2[5] == '\0') {
    uVar4 = param_2[2];
    if (uVar4 < 0xd) {
      bVar2 = 0xd - (char)uVar4;
      uVar3 = (ushort)(param_2[1] >> (0x20 - bVar2 & 0x1f)) |
              (ushort)((*(uint *)(&DAT_01cceb00 + uVar4 * 4) & *param_2) << (bVar2 & 0x1f));
    }
    else {
      uVar3 = (ushort)(*param_2 >> ((char)uVar4 - 0xdU & 0x1f)) & 0x1fff;
    }
    if (*(char *)((int)param_2 + 0x15) == '\0') {
      if (uVar4 < 0xe) {
        FUN_006297e4(param_2,0xd);
      }
      else {
        param_2[2] = uVar4 - 0xd;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  param_1[7] = uVar3;
  if ((char)param_2[5] == '\0') {
    uVar4 = param_2[2];
    if (uVar4 < 0xb) {
      bVar2 = 0xb - (char)uVar4;
      uVar3 = (ushort)(param_2[1] >> (0x20 - bVar2 & 0x1f)) |
              (ushort)((*(uint *)(&DAT_01cceb00 + uVar4 * 4) & *param_2) << (bVar2 & 0x1f));
    }
    else {
      uVar3 = (ushort)(*param_2 >> ((char)uVar4 - 0xbU & 0x1f)) & 0x7ff;
    }
    if (*(char *)((int)param_2 + 0x15) == '\0') {
      if (uVar4 < 0xc) {
        FUN_006297e4(param_2,0xb);
      }
      else {
        param_2[2] = uVar4 - 0xb;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  param_1[8] = uVar3;
  if ((char)param_2[5] == '\0') {
    uVar4 = param_2[2];
    if (uVar4 < 2) {
      bVar2 = 2 - (char)uVar4;
      bVar2 = (byte)(param_2[1] >> (0x20 - bVar2 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar4 * 4) & *param_2) << (bVar2 & 0x1f));
    }
    else {
      bVar2 = (byte)(*param_2 >> ((char)uVar4 - 2U & 0x1f)) & 3;
    }
    if (*(char *)((int)param_2 + 0x15) == '\0') {
      if (uVar4 < 3) {
        FUN_006297e4(param_2,2);
      }
      else {
        param_2[2] = uVar4 - 2;
      }
    }
    *(byte *)(param_1 + 9) = bVar2;
    cVar1 = (char)param_1[2];
  }
  else {
    *(undefined1 *)(param_1 + 9) = 0;
    cVar1 = (char)param_1[2];
  }
  if (cVar1 != '\0') {
    return 0;
  }
  if ((char)param_2[5] == '\0') {
    uVar4 = param_2[2];
    if (uVar4 < 0x10) {
      bVar2 = 0x10 - (char)uVar4;
      uVar3 = (ushort)(param_2[1] >> (0x20 - bVar2 & 0x1f)) |
              (ushort)((*(uint *)(&DAT_01cceb00 + uVar4 * 4) & *param_2) << (bVar2 & 0x1f));
    }
    else {
      uVar3 = (ushort)(*param_2 >> ((char)uVar4 - 0x10U & 0x1f));
    }
    if (*(char *)((int)param_2 + 0x15) == '\0') {
      if (uVar4 < 0x11) {
        FUN_006297e4(param_2,0x10);
      }
      else {
        param_2[2] = uVar4 - 0x10;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  param_1[10] = uVar3;
  return 0;
}


