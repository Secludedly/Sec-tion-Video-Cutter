/* FUN_00649898 @ 00649898  depth=2 */

/* WARNING: Removing unreachable block (ram,0x0064a771) */
/* WARNING: Removing unreachable block (ram,0x0064a705) */
/* WARNING: Removing unreachable block (ram,0x0064a67d) */

byte FUN_00649898(void)

{
  byte *in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint *in_EDX;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  byte local_2c;
  byte local_24;
  byte local_20;
  
  pbVar7 = in_EAX;
  for (iVar1 = 0x1d7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pbVar7 = 0;
    pbVar7 = pbVar7 + 1;
  }
  if ((char)in_EDX[5] == '\0') {
    uVar2 = in_EDX[2];
    if (uVar2 < 4) {
      bVar6 = 4 - (char)uVar2;
      bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
    }
    else {
      bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 4U & 0x1f)) & 0xf;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar2 < 5) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar2 - 4;
      }
    }
  }
  else {
    bVar6 = 0;
  }
  *in_EAX = bVar6;
  if ((char)in_EDX[5] == '\0') {
    uVar2 = in_EDX[2];
    if (uVar2 < 2) {
      bVar6 = 2 - (char)uVar2;
      bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
    }
    else {
      bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 2U & 0x1f)) & 3;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar2 < 3) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar2 - 2;
      }
    }
  }
  else {
    bVar6 = 0;
  }
  in_EAX[1] = bVar6;
  if ((char)in_EDX[5] == '\0') {
    uVar2 = in_EDX[2];
    if (uVar2 < 4) {
      bVar6 = 4 - (char)uVar2;
      bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
    }
    else {
      bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 4U & 0x1f)) & 0xf;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar2 < 5) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar2 - 4;
      }
    }
  }
  else {
    bVar6 = 0;
  }
  in_EAX[2] = bVar6;
  if ((char)in_EDX[5] == '\0') {
    uVar2 = in_EDX[2];
    if (uVar2 < 4) {
      bVar6 = 4 - (char)uVar2;
      bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
    }
    else {
      bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 4U & 0x1f)) & 0xf;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar2 < 5) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar2 - 4;
      }
    }
  }
  else {
    bVar6 = 0;
  }
  in_EAX[3] = bVar6;
  if ((char)in_EDX[5] == '\0') {
    uVar2 = in_EDX[2];
    if (uVar2 < 4) {
      bVar6 = 4 - (char)uVar2;
      bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
    }
    else {
      bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 4U & 0x1f)) & 0xf;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar2 < 5) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar2 - 4;
      }
    }
  }
  else {
    bVar6 = 0;
  }
  in_EAX[4] = bVar6;
  if ((char)in_EDX[5] == '\0') {
    uVar2 = in_EDX[2];
    if (uVar2 < 4) {
      bVar6 = 4 - (char)uVar2;
      bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
    }
    else {
      bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 4U & 0x1f)) & 0xf;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar2 < 5) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar2 - 4;
      }
    }
  }
  else {
    bVar6 = 0;
  }
  in_EAX[5] = bVar6;
  if ((char)in_EDX[5] == '\0') {
    uVar2 = in_EDX[2];
    if (uVar2 < 2) {
      bVar6 = 2 - (char)uVar2;
      bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
    }
    else {
      bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 2U & 0x1f)) & 3;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar2 < 3) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar2 - 2;
      }
    }
  }
  else {
    bVar6 = 0;
  }
  in_EAX[6] = bVar6;
  if ((char)in_EDX[5] == '\0') {
    uVar2 = in_EDX[2];
    if (uVar2 < 3) {
      bVar6 = 3 - (char)uVar2;
      bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
    }
    else {
      bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 3U & 0x1f)) & 7;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar2 < 4) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar2 - 3;
      }
    }
  }
  else {
    bVar6 = 0;
  }
  in_EAX[7] = bVar6;
  if ((char)in_EDX[5] == '\0') {
    uVar2 = in_EDX[2];
    if (uVar2 < 4) {
      bVar6 = 4 - (char)uVar2;
      bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
    }
    else {
      bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 4U & 0x1f)) & 0xf;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar2 < 5) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar2 - 4;
      }
    }
  }
  else {
    bVar6 = 0;
  }
  in_EAX[8] = bVar6;
  if (in_EDX[2] == 0) {
    if ((char)in_EDX[5] == '\0') {
      bVar6 = (byte)(in_EDX[1] >> 0x1f);
      if (*(char *)((int)in_EDX + 0x15) == '\0') {
        FUN_006297e4();
      }
      goto LAB_00649bd4;
    }
    in_EAX[9] = 0;
  }
  else {
    uVar2 = in_EDX[2] - 1;
    in_EDX[2] = uVar2;
    bVar6 = (byte)(*in_EDX >> ((byte)uVar2 & 0x1f)) & 1;
LAB_00649bd4:
    in_EAX[9] = bVar6;
    if (bVar6 == 1) {
      if ((char)in_EDX[5] == '\0') {
        uVar2 = in_EDX[2];
        if (uVar2 < 4) {
          bVar6 = 4 - (char)uVar2;
          bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
                  (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
        }
        else {
          bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 4U & 0x1f)) & 0xf;
        }
        if (*(char *)((int)in_EDX + 0x15) == '\0') {
          if (uVar2 < 5) {
            FUN_006297e4();
          }
          else {
            in_EDX[2] = uVar2 - 4;
          }
        }
      }
      else {
        bVar6 = 0;
      }
      in_EAX[10] = bVar6;
    }
  }
  if (in_EDX[2] == 0) {
    if ((char)in_EDX[5] == '\0') {
      bVar6 = (byte)(in_EDX[1] >> 0x1f);
      if (*(char *)((int)in_EDX + 0x15) == '\0') {
        FUN_006297e4();
      }
      goto LAB_00649bf5;
    }
    in_EAX[0xb] = 0;
  }
  else {
    uVar2 = in_EDX[2] - 1;
    in_EDX[2] = uVar2;
    bVar6 = (byte)(*in_EDX >> ((byte)uVar2 & 0x1f)) & 1;
LAB_00649bf5:
    in_EAX[0xb] = bVar6;
    if (bVar6 == 1) {
      if ((char)in_EDX[5] == '\0') {
        uVar2 = in_EDX[2];
        if (uVar2 < 4) {
          bVar6 = 4 - (char)uVar2;
          bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
                  (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
        }
        else {
          bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 4U & 0x1f)) & 0xf;
        }
        if (*(char *)((int)in_EDX + 0x15) == '\0') {
          if (uVar2 < 5) {
            FUN_006297e4();
          }
          else {
            in_EDX[2] = uVar2 - 4;
          }
        }
      }
      else {
        bVar6 = 0;
      }
      in_EAX[0xc] = bVar6;
    }
  }
  if (in_EDX[2] == 0) {
    if ((char)in_EDX[5] != '\0') {
      in_EAX[0xd] = 0;
      goto LAB_00649c21;
    }
    bVar6 = (byte)(in_EDX[1] >> 0x1f);
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      FUN_006297e4();
    }
  }
  else {
    uVar2 = in_EDX[2] - 1;
    in_EDX[2] = uVar2;
    bVar6 = (byte)(*in_EDX >> ((byte)uVar2 & 0x1f)) & 1;
  }
  in_EAX[0xd] = bVar6;
  if (bVar6 == 1) {
    if ((char)in_EDX[5] == '\0') {
      uVar2 = in_EDX[2];
      if (uVar2 < 2) {
        bVar6 = 2 - (char)uVar2;
        bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
                (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
      }
      else {
        bVar6 = (byte)(*in_EDX >> ((char)uVar2 - 2U & 0x1f)) & 3;
      }
      if (*(char *)((int)in_EDX + 0x15) == '\0') {
        if (uVar2 < 3) {
          FUN_006297e4();
        }
        else {
          in_EDX[2] = uVar2 - 2;
        }
      }
    }
    else {
      bVar6 = 0;
    }
    in_EAX[0xf] = bVar6;
    if (in_EDX[2] == 0) {
      if ((char)in_EDX[5] == '\0') {
        bVar6 = (byte)(in_EDX[1] >> 0x1f);
        if (*(char *)((int)in_EDX + 0x15) == '\0') {
          FUN_006297e4();
        }
      }
      else {
        bVar6 = 0;
      }
    }
    else {
      uVar2 = in_EDX[2] - 1;
      in_EDX[2] = uVar2;
      bVar6 = (byte)(*in_EDX >> ((byte)uVar2 & 0x1f)) & 1;
    }
    in_EAX[0xe] = bVar6;
  }
LAB_00649c21:
  if (in_EAX[3] != 0) {
    bVar6 = 0;
LAB_00649c57:
    do {
      if (in_EDX[2] == 0) {
        if ((char)in_EDX[5] == '\0') {
          bVar4 = (byte)(in_EDX[1] >> 0x1f);
          if (*(char *)((int)in_EDX + 0x15) == '\0') {
            FUN_006297e4();
          }
        }
        else {
          bVar4 = 0;
        }
      }
      else {
        uVar2 = in_EDX[2] - 1;
        in_EDX[2] = uVar2;
        bVar4 = (byte)(*in_EDX >> ((byte)uVar2 & 0x1f)) & 1;
      }
      in_EAX[bVar6 + 0x10] = bVar4;
      if ((char)in_EDX[5] == '\0') {
        uVar3 = in_EDX[2];
        if (uVar3 < 4) {
          bVar4 = 4 - (char)uVar3;
          uVar2 = in_EDX[1] >> (0x20 - bVar4 & 0x1f) |
                  (*(uint *)(&DAT_01cceb00 + uVar3 * 4) & *in_EDX) << (bVar4 & 0x1f);
        }
        else {
          uVar2 = *in_EDX >> ((char)uVar3 - 4U & 0x1f) & 0xf;
        }
        bVar4 = (byte)uVar2;
        if (*(char *)((int)in_EDX + 0x15) == '\0') {
          if (uVar3 < 5) {
            FUN_006297e4();
            uVar2 = uVar2 & 0xff;
            goto LAB_00649cdb;
          }
          in_EDX[2] = uVar3 - 4;
        }
        uVar2 = uVar2 & 0xff;
      }
      else {
        uVar2 = 0;
        bVar4 = 0;
      }
LAB_00649cdb:
      in_EAX[bVar6 + 0x20] = bVar4;
      if ((in_EAX[bVar6 + 0x10] & 1) != 0) {
        bVar4 = in_EAX[0xb0];
        in_EAX[uVar2 + 0x1c7] = bVar4;
        in_EAX[0x1b3] = in_EAX[0x1b3] + 2;
        in_EAX[0xb0] = bVar4 + 2;
        bVar6 = bVar6 + 1;
        if (in_EAX[3] <= bVar6) break;
        goto LAB_00649c57;
      }
      bVar4 = in_EAX[0xb0];
      in_EAX[uVar2 + 0x1b7] = bVar4;
      in_EAX[0x1b3] = in_EAX[0x1b3] + 1;
      in_EAX[0xb0] = bVar4 + 1;
      bVar6 = bVar6 + 1;
    } while (bVar6 < in_EAX[3]);
  }
  if (in_EAX[4] != 0) {
    bVar6 = 0;
LAB_00649d43:
    do {
      if (in_EDX[2] == 0) {
        if ((char)in_EDX[5] == '\0') {
          bVar4 = (byte)(in_EDX[1] >> 0x1f);
          if (*(char *)((int)in_EDX + 0x15) == '\0') {
            FUN_006297e4();
          }
        }
        else {
          bVar4 = 0;
        }
      }
      else {
        uVar2 = in_EDX[2] - 1;
        in_EDX[2] = uVar2;
        bVar4 = (byte)(*in_EDX >> ((byte)uVar2 & 0x1f)) & 1;
      }
      in_EAX[bVar6 + 0x30] = bVar4;
      if ((char)in_EDX[5] == '\0') {
        uVar3 = in_EDX[2];
        if (uVar3 < 4) {
          bVar4 = 4 - (char)uVar3;
          uVar2 = in_EDX[1] >> (0x20 - bVar4 & 0x1f) |
                  (*(uint *)(&DAT_01cceb00 + uVar3 * 4) & *in_EDX) << (bVar4 & 0x1f);
        }
        else {
          uVar2 = *in_EDX >> ((char)uVar3 - 4U & 0x1f) & 0xf;
        }
        bVar4 = (byte)uVar2;
        if (*(char *)((int)in_EDX + 0x15) == '\0') {
          if (uVar3 < 5) {
            FUN_006297e4();
            uVar2 = uVar2 & 0xff;
            goto LAB_00649dc7;
          }
          in_EDX[2] = uVar3 - 4;
        }
        uVar2 = uVar2 & 0xff;
      }
      else {
        uVar2 = 0;
        bVar4 = 0;
      }
LAB_00649dc7:
      in_EAX[bVar6 + 0x40] = bVar4;
      if ((in_EAX[bVar6 + 0x30] & 1) != 0) {
        bVar4 = in_EAX[0xb0];
        in_EAX[uVar2 + 0x1c7] = bVar4;
        in_EAX[0x1b4] = in_EAX[0x1b4] + 2;
        in_EAX[0xb0] = bVar4 + 2;
        bVar6 = bVar6 + 1;
        if (in_EAX[4] <= bVar6) break;
        goto LAB_00649d43;
      }
      bVar4 = in_EAX[0xb0];
      in_EAX[uVar2 + 0x1b7] = bVar4;
      in_EAX[0x1b4] = in_EAX[0x1b4] + 1;
      in_EAX[0xb0] = bVar4 + 1;
      bVar6 = bVar6 + 1;
    } while (bVar6 < in_EAX[4]);
  }
  if (in_EAX[5] != 0) {
    bVar6 = 0;
LAB_00649e2f:
    do {
      if (in_EDX[2] == 0) {
        if ((char)in_EDX[5] == '\0') {
          bVar4 = (byte)(in_EDX[1] >> 0x1f);
          if (*(char *)((int)in_EDX + 0x15) == '\0') {
            FUN_006297e4();
          }
        }
        else {
          bVar4 = 0;
        }
      }
      else {
        uVar2 = in_EDX[2] - 1;
        in_EDX[2] = uVar2;
        bVar4 = (byte)(*in_EDX >> ((byte)uVar2 & 0x1f)) & 1;
      }
      in_EAX[bVar6 + 0x50] = bVar4;
      if ((char)in_EDX[5] == '\0') {
        uVar3 = in_EDX[2];
        if (uVar3 < 4) {
          bVar4 = 4 - (char)uVar3;
          uVar2 = in_EDX[1] >> (0x20 - bVar4 & 0x1f) |
                  (*(uint *)(&DAT_01cceb00 + uVar3 * 4) & *in_EDX) << (bVar4 & 0x1f);
        }
        else {
          uVar2 = *in_EDX >> ((char)uVar3 - 4U & 0x1f) & 0xf;
        }
        bVar4 = (byte)uVar2;
        if (*(char *)((int)in_EDX + 0x15) == '\0') {
          if (uVar3 < 5) {
            FUN_006297e4();
            uVar2 = uVar2 & 0xff;
            goto LAB_00649eb3;
          }
          in_EDX[2] = uVar3 - 4;
        }
        uVar2 = uVar2 & 0xff;
      }
      else {
        uVar2 = 0;
        bVar4 = 0;
      }
LAB_00649eb3:
      in_EAX[bVar6 + 0x60] = bVar4;
      if ((in_EAX[bVar6 + 0x50] & 1) != 0) {
        bVar4 = in_EAX[0xb0];
        in_EAX[uVar2 + 0x1c7] = bVar4;
        in_EAX[0xb0] = bVar4 + 2;
        in_EAX[0x1b5] = in_EAX[0x1b5] + 2;
        bVar6 = bVar6 + 1;
        if (in_EAX[5] <= bVar6) break;
        goto LAB_00649e2f;
      }
      bVar4 = in_EAX[0xb0];
      in_EAX[uVar2 + 0x1b7] = bVar4;
      in_EAX[0x1b5] = in_EAX[0x1b5] + 1;
      in_EAX[0xb0] = bVar4 + 1;
      bVar6 = bVar6 + 1;
    } while (bVar6 < in_EAX[5]);
  }
  local_2c = in_EAX[6];
  if (local_2c != 0) {
    bVar6 = 0;
    do {
      if ((char)in_EDX[5] == '\0') {
        uVar2 = in_EDX[2];
        if (uVar2 < 4) {
          bVar4 = 4 - (char)uVar2;
          uVar3 = in_EDX[1] >> (0x20 - bVar4 & 0x1f) |
                  (*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar4 & 0x1f);
        }
        else {
          uVar3 = *in_EDX >> ((char)uVar2 - 4U & 0x1f) & 0xf;
        }
        bVar4 = (byte)uVar3;
        if (*(char *)((int)in_EDX + 0x15) == '\0') {
          if (uVar2 < 5) {
            FUN_006297e4(in_EDX,4);
            local_2c = in_EAX[6];
            uVar3 = uVar3 & 0xff;
            goto LAB_00649f5f;
          }
          in_EDX[2] = uVar2 - 4;
          local_2c = in_EAX[6];
        }
        uVar3 = uVar3 & 0xff;
      }
      else {
        uVar3 = 0;
        bVar4 = 0;
      }
LAB_00649f5f:
      in_EAX[bVar6 + 0x70] = bVar4;
      bVar4 = in_EAX[0xb0];
      in_EAX[uVar3 + 0x1b7] = bVar4;
      in_EAX[0x1b6] = in_EAX[0x1b6] + 1;
      in_EAX[0xb0] = bVar4 + 1;
      bVar6 = bVar6 + 1;
    } while (bVar6 < local_2c);
  }
  bVar6 = in_EAX[7];
  if (bVar6 != 0) {
    bVar4 = 0;
    do {
      if ((char)in_EDX[5] == '\0') {
        uVar2 = in_EDX[2];
        if (uVar2 < 4) {
          bVar5 = 4 - (char)uVar2;
          bVar5 = (byte)(in_EDX[1] >> (0x20 - bVar5 & 0x1f)) |
                  (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar5 & 0x1f));
        }
        else {
          bVar5 = (byte)(*in_EDX >> ((char)uVar2 - 4U & 0x1f)) & 0xf;
        }
        if (*(char *)((int)in_EDX + 0x15) == '\0') {
          if (uVar2 < 5) {
            FUN_006297e4(in_EDX,4);
            bVar6 = in_EAX[7];
          }
          else {
            in_EDX[2] = uVar2 - 4;
            bVar6 = in_EAX[7];
          }
        }
      }
      else {
        bVar5 = 0;
      }
      in_EAX[bVar4 + 0x80] = bVar5;
      bVar4 = bVar4 + 1;
    } while (bVar4 < bVar6);
  }
  if (in_EAX[8] != 0) {
    bVar6 = 0;
    do {
      while( true ) {
        if (in_EDX[2] == 0) {
          if ((char)in_EDX[5] == '\0') {
            bVar4 = (byte)(in_EDX[1] >> 0x1f);
            if (*(char *)((int)in_EDX + 0x15) == '\0') {
              FUN_006297e4(in_EDX,1);
            }
          }
          else {
            bVar4 = 0;
          }
        }
        else {
          uVar2 = in_EDX[2] - 1;
          in_EDX[2] = uVar2;
          bVar4 = (byte)(*in_EDX >> ((byte)uVar2 & 0x1f)) & 1;
        }
        in_EAX[bVar6 + 0x90] = bVar4;
        if ((char)in_EDX[5] == '\0') break;
        in_EAX[bVar6 + 0xa0] = 0;
        bVar6 = bVar6 + 1;
        if (in_EAX[8] <= bVar6) goto LAB_0064a2bc;
      }
      uVar2 = in_EDX[2];
      if (uVar2 < 4) {
        bVar4 = 4 - (char)uVar2;
        bVar4 = (byte)(in_EDX[1] >> (0x20 - bVar4 & 0x1f)) |
                (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar4 & 0x1f));
      }
      else {
        bVar4 = (byte)(*in_EDX >> ((char)uVar2 - 4U & 0x1f)) & 0xf;
      }
      if (*(char *)((int)in_EDX + 0x15) == '\0') {
        if (uVar2 < 5) {
          FUN_006297e4(in_EDX,4);
        }
        else {
          in_EDX[2] = uVar2 - 4;
        }
      }
      in_EAX[bVar6 + 0xa0] = bVar4;
      bVar6 = bVar6 + 1;
    } while (bVar6 < in_EAX[8]);
  }
LAB_0064a2bc:
  FUN_00629750(in_EDX);
  if ((char)in_EDX[5] == '\0') {
    uVar2 = in_EDX[2];
    if (uVar2 < 8) {
      bVar6 = 8 - (char)uVar2;
      uVar3 = in_EDX[1] >> (0x20 - bVar6 & 0x1f) |
              (*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f);
    }
    else {
      uVar3 = *in_EDX >> ((char)uVar2 - 8U & 0x1f) & 0xff;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar2 < 9) {
        FUN_006297e4(in_EDX,8);
      }
      else {
        in_EDX[2] = uVar2 - 8;
      }
    }
    uVar2 = uVar3 & 0xff;
    in_EAX[0xb1] = (byte)uVar3;
    if ((byte)uVar3 == 0) {
      uVar2 = 0;
    }
    else {
      bVar6 = 0;
      do {
        while (bVar4 = bVar6, (char)in_EDX[5] == '\0') {
          uVar2 = in_EDX[2];
          if (uVar2 < 8) {
            bVar6 = 8 - (char)uVar2;
            local_24 = 0x20 - bVar6;
            local_20 = (byte)(in_EDX[1] >> (local_24 & 0x1f)) |
                       (byte)((*(uint *)(&DAT_01cceb00 + uVar2 * 4) & *in_EDX) << (bVar6 & 0x1f));
          }
          else {
            local_24 = (char)uVar2 - 8;
            local_20 = (byte)(*in_EDX >> (local_24 & 0x1f));
          }
          if (*(char *)((int)in_EDX + 0x15) == '\0') {
            if (8 < uVar2) {
              in_EDX[2] = uVar2 - 8;
              goto LAB_0064a391;
            }
            FUN_006297e4(in_EDX,8);
            bVar5 = in_EAX[0xb1];
          }
          else {
LAB_0064a391:
            bVar5 = in_EAX[0xb1];
          }
          uVar2 = (uint)bVar5;
          in_EAX[bVar4 + 0xb2] = local_20;
          bVar6 = bVar4 + 1;
          if (bVar5 <= (byte)(bVar4 + 1)) goto LAB_0064a3bd;
        }
        in_EAX[bVar4 + 0xb2] = 0;
        bVar6 = bVar4 + 1;
      } while ((byte)(bVar4 + 1) < (byte)uVar2);
LAB_0064a3bd:
      uVar2 = (uint)(byte)(bVar4 + 1);
    }
  }
  else {
    in_EAX[0xb1] = 0;
    uVar2 = 0;
  }
  in_EAX[uVar2 + 0xb2] = 0;
  return ~-(in_EAX[0xb0] < 0x41) & 0x16;
}


