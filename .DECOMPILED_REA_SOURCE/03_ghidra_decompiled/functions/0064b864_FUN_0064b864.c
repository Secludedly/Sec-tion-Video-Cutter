/* FUN_0064b864 @ 0064b864  depth=2 */

int FUN_0064b864(void)

{
  uint uVar1;
  char cVar2;
  int *in_EAX;
  int iVar3;
  byte bVar4;
  uint *in_EDX;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint local_220;
  byte local_214;
  uint local_210;
  undefined1 local_20b [507];
  
  if ((char)in_EDX[5] == '\0') {
    uVar7 = in_EDX[2];
    if (uVar7 == 0) {
      uVar6 = in_EDX[1] >> 0x1f;
    }
    else {
      uVar6 = *in_EDX >> ((char)uVar7 - 1U & 0x1f) & 1;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar7 < 2) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar7 - 1;
      }
    }
    in_EAX[4] = uVar6;
    if (uVar6 != 0) {
      if (*in_EAX == 0) {
        return 0;
      }
      goto LAB_0064b8b9;
    }
  }
  else {
    in_EAX[4] = 0;
  }
  if ((char)in_EDX[5] == '\0') {
    uVar7 = in_EDX[2];
    if (uVar7 == 0) {
      uVar6 = in_EDX[1] >> 0x1f;
    }
    else {
      uVar6 = *in_EDX >> ((char)uVar7 - 1U & 0x1f) & 1;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar7 < 2) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar7 - 1;
      }
    }
    in_EAX[1] = uVar6;
    if (uVar6 == 0) goto LAB_0064b98e;
    if ((char)in_EDX[5] == '\0') {
      uVar6 = in_EDX[2];
      if (uVar6 == 0) {
        uVar7 = in_EDX[1] >> 0x1f;
      }
      else {
        uVar7 = *in_EDX >> ((char)uVar6 - 1U & 0x1f) & 1;
      }
      if (*(char *)((int)in_EDX + 0x15) == '\0') {
        if (uVar6 < 2) {
          FUN_006297e4();
        }
        else {
          in_EDX[2] = uVar6 - 1;
        }
      }
    }
    else {
      uVar7 = 0;
    }
    in_EAX[2] = uVar7;
  }
  else {
    in_EAX[1] = 0;
LAB_0064b98e:
    uVar7 = in_EAX[2];
  }
  if (uVar7 != 0) {
    fwrite("versionA not supported\n",1,0x17,(FILE *)(_iob_exref + 0x40));
    return 0;
  }
  if (in_EAX[1] == 0) {
LAB_0064b9a4:
    if ((char)in_EDX[5] != '\0') goto LAB_0064bbf2;
    uVar6 = in_EDX[2];
    if (uVar6 == 0) {
      uVar7 = in_EDX[1] >> 0x1f;
    }
    else {
      uVar7 = *in_EDX >> ((char)uVar6 - 1U & 0x1f) & 1;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar6 < 2) {
        FUN_006297e4();
      }
      else {
        in_EDX[2] = uVar6 - 1;
      }
    }
  }
  else {
    if ((char)in_EDX[5] == '\0') {
      uVar7 = in_EDX[2];
      if (uVar7 < 2) {
        bVar4 = 2 - (char)uVar7;
        uVar6 = in_EDX[1] >> (0x20 - bVar4 & 0x1f) |
                (*(uint *)(&DAT_01cceb00 + uVar7 * 4) & *in_EDX) << (bVar4 & 0x1f);
      }
      else {
        uVar6 = *in_EDX >> ((char)uVar7 - 2U & 0x1f) & 3;
      }
      if (*(char *)((int)in_EDX + 0x15) == '\0') {
        if (uVar7 < 3) {
          FUN_006297e4();
          cVar2 = (char)in_EDX[5];
        }
        else {
          in_EDX[2] = uVar7 - 2;
          cVar2 = '\0';
        }
      }
      else {
        cVar2 = '\0';
      }
      if ((uVar6 & 0xff) != 0) {
        uVar7 = 0;
        while( true ) {
          if ((cVar2 == '\0') && (*(char *)((int)in_EDX + 0x15) == '\0')) {
            if (in_EDX[2] < 9) {
              FUN_006297e4();
            }
            else {
              in_EDX[2] = in_EDX[2] - 8;
            }
          }
          uVar7 = uVar7 + 1;
          if ((uVar6 & 0xff) <= uVar7) break;
          cVar2 = (char)in_EDX[5];
        }
      }
      goto LAB_0064b9a4;
    }
LAB_0064bbf2:
    uVar7 = 0;
  }
  in_EAX[5] = uVar7;
  if ((char)in_EDX[5] == '\0') {
    uVar7 = in_EDX[2];
    if (uVar7 < 6) {
      bVar4 = 6 - (char)uVar7;
      uVar6 = in_EDX[1] >> (0x20 - bVar4 & 0x1f) |
              (*(uint *)(&DAT_01cceb00 + uVar7 * 4) & *in_EDX) << (bVar4 & 0x1f);
    }
    else {
      uVar6 = *in_EDX >> ((char)uVar7 - 6U & 0x1f) & 0x3f;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar7 < 7) {
        FUN_006297e4();
        iVar3 = (uVar6 & 0xff) + 1;
        goto LAB_0064ba45;
      }
      in_EDX[2] = uVar7 - 6;
    }
    iVar3 = (uVar6 & 0xff) + 1;
  }
  else {
    iVar3 = 1;
  }
LAB_0064ba45:
  in_EAX[6] = iVar3;
  if ((char)in_EDX[5] == '\0') {
    uVar7 = in_EDX[2];
    if (uVar7 < 4) {
      bVar4 = 4 - (char)uVar7;
      uVar6 = in_EDX[1] >> (0x20 - bVar4 & 0x1f) |
              (*(uint *)(&DAT_01cceb00 + uVar7 * 4) & *in_EDX) << (bVar4 & 0x1f);
    }
    else {
      uVar6 = *in_EDX >> ((char)uVar7 - 4U & 0x1f) & 0xf;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (4 < uVar7) {
        in_EDX[2] = uVar7 - 4;
        iVar3 = (uVar6 & 0xff) + 1;
        goto LAB_0064bab0;
      }
      FUN_006297e4();
    }
    iVar3 = (uVar6 & 0xff) + 1;
  }
  else {
    iVar3 = 1;
  }
LAB_0064bab0:
  in_EAX[7] = iVar3;
  if ((char)in_EDX[5] == '\0') {
    uVar7 = in_EDX[2];
    if (uVar7 < 3) {
      bVar4 = 3 - (char)uVar7;
      uVar6 = in_EDX[1] >> (0x20 - bVar4 & 0x1f) |
              (*(uint *)(&DAT_01cceb00 + uVar7 * 4) & *in_EDX) << (bVar4 & 0x1f);
    }
    else {
      uVar6 = *in_EDX >> ((char)uVar7 - 3U & 0x1f) & 7;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar7 < 4) {
        FUN_006297e4();
        iVar8 = uVar6 + 1;
        iVar3 = in_EAX[7];
      }
      else {
        in_EDX[2] = uVar7 - 3;
        iVar8 = uVar6 + 1;
        iVar3 = in_EAX[7];
      }
    }
    else {
      iVar8 = uVar6 + 1;
    }
  }
  else {
    iVar8 = 1;
  }
  in_EAX[8] = iVar8;
  if ((((1 < iVar3) || (in_EAX[5] == 0)) || (1 < in_EAX[6])) || (1 < iVar8)) {
    fprintf((FILE *)(_iob_exref + 0x40),
            "\r\nUnsupported LATM configuration: %d programs/ %d subframes, %d layers, allstreams: %d\n"
            ,iVar3,in_EAX[6],iVar8,in_EAX[5]);
    return 0;
  }
  if (in_EAX[1] == 0) {
    local_220 = 0;
  }
  else {
    local_220 = FUN_00648dc4();
  }
  uVar7 = FUN_00629738();
  uVar12 = 1;
  uVar11 = 0;
  puVar10 = local_20b;
  cVar2 = FUN_00632d2c();
  if (cVar2 < '\0') {
    return 0;
  }
  iVar3 = FUN_00629738();
  uVar6 = iVar3 - uVar7;
  if (uVar6 < 0x201) {
    FUN_0062983c();
    for (; uVar7 != 0; uVar7 = uVar7 - uVar9) {
      uVar9 = uVar7;
      if (0x20 < uVar7) {
        uVar9 = 0x20;
      }
      if ((((char)in_EDX[5] == '\0') && (uVar9 != 0)) && (*(char *)((int)in_EDX + 0x15) == '\0')) {
        if (uVar9 < in_EDX[2]) {
          in_EDX[2] = in_EDX[2] - uVar9;
        }
        else {
          FUN_006297e4();
        }
      }
    }
    in_EAX[0x1c] = uVar6;
    if (uVar6 != 0) {
      piVar5 = in_EAX;
      uVar7 = uVar6;
      do {
        uVar9 = uVar7;
        if (8 < uVar7) {
          uVar9 = 8;
        }
        if (((char)in_EDX[5] == '\0') && (uVar9 != 0)) {
          uVar1 = in_EDX[2];
          if (uVar1 < uVar9) {
            bVar4 = (char)uVar9 - (char)uVar1;
            bVar4 = (byte)(in_EDX[1] >> (0x20 - bVar4 & 0x1f)) |
                    (byte)((*(uint *)(&DAT_01cceb00 + uVar1 * 4) & *in_EDX) << (bVar4 & 0x1f));
          }
          else {
            bVar4 = (byte)(*in_EDX >> ((char)uVar1 - (char)uVar9 & 0x1fU)) &
                    (byte)*(undefined4 *)(&DAT_01cceb00 + uVar9 * 4);
          }
          if (*(char *)((int)in_EDX + 0x15) == '\0') {
            if (uVar9 < uVar1) {
              in_EDX[2] = uVar1 - uVar9;
            }
            else {
              FUN_006297e4(in_EDX,uVar9);
            }
          }
        }
        else {
          bVar4 = 0;
        }
        *(byte *)(piVar5 + 0xc) = bVar4;
        piVar5 = (int *)((int)piVar5 + 1);
        uVar7 = uVar7 - uVar9;
      } while (uVar7 != 0);
    }
  }
  if (uVar6 < local_220) {
    if ((char)in_EDX[5] == '\0') {
      local_220 = local_220 - uVar6;
      if (local_220 == 0) goto LAB_0064bec2;
      uVar7 = in_EDX[2];
      if (*(char *)((int)in_EDX + 0x15) == '\0') {
        if (local_220 < uVar7) {
          in_EDX[2] = uVar7 - local_220;
        }
        else {
          FUN_006297e4(in_EDX,local_220,puVar10,uVar11,uVar12);
        }
        goto LAB_0064beb8;
      }
      goto LAB_0064bec5;
    }
LAB_0064bfb0:
    in_EAX[3] = 0;
LAB_0064bfb7:
    in_EAX[0xb] = 0;
    if (((char)in_EDX[5] == '\0') && (*(char *)((int)in_EDX + 0x15) == '\0')) {
      if (in_EDX[2] < 9) {
        FUN_006297e4(in_EDX,8);
      }
      else {
        in_EDX[2] = in_EDX[2] - 8;
      }
    }
  }
  else {
LAB_0064beb8:
    if ((char)in_EDX[5] != '\0') goto LAB_0064bfb0;
LAB_0064bec2:
    uVar7 = in_EDX[2];
LAB_0064bec5:
    if (uVar7 < 3) {
      bVar4 = 3 - (char)uVar7;
      uVar6 = in_EDX[1] >> (0x20 - bVar4 & 0x1f) |
              (*(uint *)(&DAT_01cceb00 + uVar7 * 4) & *in_EDX) << (bVar4 & 0x1f);
    }
    else {
      uVar6 = *in_EDX >> ((char)uVar7 - 3U & 0x1f) & 7;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar7 < 4) {
        FUN_006297e4(in_EDX,3,puVar10,uVar11,uVar12);
      }
      else {
        in_EDX[2] = uVar7 - 3;
      }
    }
    uVar6 = uVar6 & 0xff;
    in_EAX[3] = uVar6;
    if (uVar6 == 0) goto LAB_0064bfb7;
    if (uVar6 != 1) {
      fprintf((FILE *)(_iob_exref + 0x40),"Unsupported CELP/HCVX framelentype: %d\n",uVar6);
      return 0;
    }
    iVar3 = FUN_00648d44();
    in_EAX[0xb] = iVar3;
    if (iVar3 == 0) {
      fwrite("Invalid frameLength: 0\r\n",1,0x18,(FILE *)(_iob_exref + 0x40));
      return 0;
    }
    in_EAX[0xb] = iVar3 * 8 + 0xa0;
  }
  in_EAX[10] = 0;
  if ((char)in_EDX[5] == '\0') {
    uVar7 = in_EDX[2];
    if (uVar7 == 0) {
      uVar6 = in_EDX[1] >> 0x1f;
    }
    else {
      uVar6 = *in_EDX >> ((char)uVar7 - 1U & 0x1f) & 1;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar7 < 2) {
        FUN_006297e4(in_EDX,1);
      }
      else {
        in_EDX[2] = uVar7 - 1;
      }
    }
    if (uVar6 != 0) {
      if (in_EAX[1] == 0) {
        do {
          if ((char)in_EDX[5] != '\0') {
            in_EAX[10] = in_EAX[10] << 8;
            break;
          }
          uVar7 = in_EDX[2];
          if (uVar7 == 0) {
            uVar6 = in_EDX[1] >> 0x1f;
          }
          else {
            uVar6 = *in_EDX >> ((char)uVar7 - 1U & 0x1f) & 1;
          }
          cVar2 = *(char *)((int)in_EDX + 0x15);
          if (cVar2 == '\0') {
            if (1 < uVar7) {
              uVar7 = uVar7 - 1;
              in_EDX[2] = uVar7;
              goto LAB_0064c053;
            }
            FUN_006297e4(in_EDX,1);
            local_210 = 0;
            if ((char)in_EDX[5] == '\0') {
              cVar2 = *(char *)((int)in_EDX + 0x15);
              uVar7 = in_EDX[2];
              goto LAB_0064c053;
            }
          }
          else {
LAB_0064c053:
            if (uVar7 < 8) {
              bVar4 = 8 - (char)uVar7;
              local_214 = 0x20 - bVar4;
              local_210 = in_EDX[1] >> (local_214 & 0x1f) |
                          (*(uint *)(&DAT_01cceb00 + uVar7 * 4) & *in_EDX) << (bVar4 & 0x1f);
            }
            else {
              local_214 = (char)uVar7 - 8;
              local_210 = *in_EDX >> (local_214 & 0x1f) & 0xff;
            }
            if (cVar2 == '\0') {
              if (uVar7 < 9) {
                FUN_006297e4(in_EDX,8);
              }
              else {
                in_EDX[2] = uVar7 - 8;
              }
            }
          }
          in_EAX[10] = in_EAX[10] * 0x100 + local_210;
        } while (uVar6 != 0);
      }
      else {
        iVar3 = FUN_00648dc4();
        in_EAX[10] = iVar3;
      }
    }
    if ((char)in_EDX[5] == '\0') {
      uVar7 = in_EDX[2];
      if (uVar7 == 0) {
        uVar6 = in_EDX[1] >> 0x1f;
      }
      else {
        uVar6 = *in_EDX >> ((char)uVar7 - 1U & 0x1f) & 1;
      }
      if (*(char *)((int)in_EDX + 0x15) == '\0') {
        if (uVar7 < 2) {
          FUN_006297e4(in_EDX,1);
        }
        else {
          in_EDX[2] = uVar7 - 1;
        }
      }
      if (uVar6 != 0) {
        FUN_00648d44();
      }
    }
  }
  *in_EAX = 1;
LAB_0064b8b9:
  iVar3 = 0;
  if (in_EAX[3] == 0) {
    do {
      if ((char)in_EDX[5] != '\0') {
        return iVar3;
      }
      uVar7 = in_EDX[2];
      if (uVar7 < 8) {
        bVar4 = 8 - (char)uVar7;
        uVar6 = in_EDX[1] >> (0x20 - bVar4 & 0x1f) |
                (*(uint *)(&DAT_01cceb00 + uVar7 * 4) & *in_EDX) << (bVar4 & 0x1f);
      }
      else {
        uVar6 = *in_EDX >> ((char)uVar7 - 8U & 0x1f) & 0xff;
      }
      if (*(char *)((int)in_EDX + 0x15) == '\0') {
        if (uVar7 < 9) {
          FUN_006297e4(in_EDX,8);
        }
        else {
          in_EDX[2] = uVar7 - 8;
        }
      }
      iVar3 = iVar3 + (uVar6 & 0xff);
    } while ((char)uVar6 == -1);
    return iVar3;
  }
  if (in_EAX[3] == 1) {
    return in_EAX[0xb];
  }
  return 0;
}


