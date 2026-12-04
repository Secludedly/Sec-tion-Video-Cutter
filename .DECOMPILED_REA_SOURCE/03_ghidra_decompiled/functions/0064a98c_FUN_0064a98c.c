/* FUN_0064a98c @ 0064a98c  depth=2 */

undefined4 FUN_0064a98c(byte param_1)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  char cVar7;
  int in_EAX;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *in_ECX;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  uint *in_EDX;
  short sVar14;
  ushort uVar15;
  int iVar16;
  ushort local_2e;
  uint local_24;
  byte local_20;
  
  if ((char)in_EDX[5] != '\0') {
    return 0;
  }
  uVar8 = in_EDX[2];
  if (uVar8 < 4) {
    bVar4 = 4 - (char)uVar8;
    local_2e = (ushort)(in_EDX[1] >> (0x20 - bVar4 & 0x1f)) |
               (ushort)((*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *in_EDX) << (bVar4 & 0x1f));
  }
  else {
    local_2e = (ushort)(*in_EDX >> ((char)uVar8 - 4U & 0x1f)) & 0xf;
  }
  if (*(char *)((int)in_EDX + 0x15) == '\0') {
    if (uVar8 < 5) {
      FUN_006297e4();
    }
    else {
      in_EDX[2] = uVar8 - 4;
    }
  }
  if (local_2e == 0xf) {
    if ((char)in_EDX[5] != '\0') {
      local_2e = 0xe;
      goto LAB_0064aa14;
    }
    uVar8 = in_EDX[2];
    if (uVar8 < 8) {
      bVar4 = 8 - (char)uVar8;
      local_2e = (ushort)(in_EDX[1] >> (0x20 - bVar4 & 0x1f)) |
                 (ushort)((*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *in_EDX) << (bVar4 & 0x1f));
    }
    else {
      local_2e = (ushort)(*in_EDX >> ((char)uVar8 - 8U & 0x1f)) & 0xff;
    }
    if (*(char *)((int)in_EDX + 0x15) == '\0') {
      if (uVar8 < 9) {
        FUN_006297e4();
        local_2e = local_2e + 0xe;
        goto LAB_0064aa09;
      }
      in_EDX[2] = uVar8 - 8;
    }
    local_2e = local_2e + 0xe;
  }
LAB_0064aa09:
  if (local_2e == 0) {
    return 0;
  }
LAB_0064aa14:
  uVar8 = in_EDX[2];
  if (uVar8 < 4) {
    bVar4 = 4 - (char)uVar8;
    uVar8 = in_EDX[1] >> (0x20 - bVar4 & 0x1f) |
            (*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *in_EDX) << (bVar4 & 0x1f);
  }
  else {
    uVar8 = *in_EDX >> ((char)uVar8 - 4U & 0x1f) & 0xf;
  }
  if ((byte)(uVar8 - 0xd) < 2) {
    if (param_1 == 0xff) {
      return CONCAT31((int3)(uVar8 - 0xd >> 8),0x18);
    }
    uVar8 = (uint)param_1;
    iVar16 = uVar8 + 0xdc;
    if (*(int *)(in_EAX + 0xc + iVar16 * 4) == 0) {
      uVar5 = *(undefined1 *)(in_EAX + 0x34a);
      iVar9 = FUN_0062bae8(*(undefined1 *)(in_EAX + 3));
      uVar10 = FUN_0063cc14(*(undefined2 *)(in_EAX + 10),*(undefined1 *)(in_EAX + 0x848 + uVar8),
                            iVar9 << 1,uVar5);
      *(undefined4 *)(in_EAX + 0xc + iVar16 * 4) = uVar10;
    }
    *(undefined1 *)(in_EAX + 0x348) = 1;
    iVar9 = *(int *)(in_EAX + 0xc + iVar16 * 4);
    uVar5 = FUN_00644b8c();
    *(undefined1 *)(iVar9 + 10) = uVar5;
    if (*(char *)(*(int *)(in_EAX + 0xc + iVar16 * 4) + 0xd0b0) != '\0') {
      *(undefined1 *)(in_EAX + 0x43c + uVar8) = 1;
      *(undefined1 *)(in_EAX + 0x46c) = 1;
      return 0;
    }
  }
  else {
    do {
      if ((char)in_EDX[5] != '\0') goto LAB_0064abc4;
      uVar8 = in_EDX[2];
      if (uVar8 < 4) {
        bVar4 = 4 - (char)uVar8;
        bVar4 = (byte)(in_EDX[1] >> (0x20 - bVar4 & 0x1f)) |
                (byte)((*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *in_EDX) << (bVar4 & 0x1f));
      }
      else {
        bVar4 = (byte)(*in_EDX >> ((char)uVar8 - 4U & 0x1f)) & 0xf;
      }
      if (*(char *)((int)in_EDX + 0x15) == '\0') {
        if (uVar8 < 5) {
          FUN_006297e4();
        }
        else {
          in_EDX[2] = uVar8 - 4;
        }
      }
      if (bVar4 == 2) {
        cVar7 = (char)in_EDX[5];
        if (cVar7 == '\0') {
          uVar8 = in_EDX[2];
          if (uVar8 < 4) {
            bVar4 = 4 - (char)uVar8;
            bVar4 = (byte)(in_EDX[1] >> (0x20 - bVar4 & 0x1f)) |
                    (byte)((*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *in_EDX) << (bVar4 & 0x1f));
          }
          else {
            bVar4 = (byte)(*in_EDX >> ((char)uVar8 - 4U & 0x1f)) & 0xf;
          }
          if (*(char *)((int)in_EDX + 0x15) == '\0') {
            if (uVar8 < 5) {
              FUN_006297e4();
              cVar7 = (char)in_EDX[5];
            }
            else {
              in_EDX[2] = uVar8 - 4;
            }
          }
          if (bVar4 == 0) goto LAB_0064ae9e;
        }
        else {
LAB_0064ae9e:
          sVar14 = 0;
          cVar3 = '\0';
          do {
            cVar1 = cVar3;
            if (cVar7 != '\0') break;
            uVar8 = in_EDX[2];
            if (uVar8 < 8) {
              bVar4 = 8 - (char)uVar8;
              local_20 = (byte)(in_EDX[1] >> (0x20 - bVar4 & 0x1f)) |
                         (byte)((*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *in_EDX) << (bVar4 & 0x1f));
            }
            else {
              local_20 = (byte)(*in_EDX >> ((char)uVar8 - 8U & 0x1f));
            }
            if (*(char *)((int)in_EDX + 0x15) == '\0') {
              if (uVar8 < 9) {
                FUN_006297e4();
                cVar7 = (char)in_EDX[5];
              }
              else {
                in_EDX[2] = uVar8 - 8;
              }
            }
            sVar14 = sVar14 + (ushort)local_20;
            cVar3 = cVar1 + '\x01';
          } while (local_20 == 0xff);
          if (sVar14 != 0) {
            if ((cVar7 == '\0') && (*(char *)((int)in_EDX + 0x15) == '\0')) {
              if (in_EDX[2] < 9) {
                FUN_006297e4();
              }
              else {
                in_EDX[2] = in_EDX[2] - 8;
              }
            }
            uVar15 = sVar14 + 1 + (ushort)(byte)(cVar1 + 1);
            goto LAB_0064adef;
          }
        }
        uVar8 = 0;
LAB_0064ab9d:
        if (((cVar7 == '\0') && (uVar8 != 0)) && (*(char *)((int)in_EDX + 0x15) == '\0')) {
          if (uVar8 < in_EDX[2]) {
            in_EDX[2] = in_EDX[2] - uVar8;
          }
          else {
            FUN_006297e4();
          }
        }
LAB_0064abc4:
        iVar16 = local_2e - 1;
        if (iVar16 < 1) {
          return 0;
        }
        uVar8 = 0;
        do {
          if (((char)in_EDX[5] == '\0') && (*(char *)((int)in_EDX + 0x15) == '\0')) {
            if (in_EDX[2] < 9) {
              FUN_006297e4();
            }
            else {
              in_EDX[2] = in_EDX[2] - 8;
            }
          }
          uVar8 = uVar8 + 1;
        } while ((int)(uVar8 & 0xffff) < iVar16);
        return 0;
      }
      if (bVar4 != 0xb) {
        if (bVar4 == 1) {
          if (((char)in_EDX[5] == '\0') && (*(char *)((int)in_EDX + 0x15) == '\0')) {
            if (in_EDX[2] < 5) {
              FUN_006297e4();
            }
            else {
              in_EDX[2] = in_EDX[2] - 4;
            }
          }
          iVar16 = local_2e - 1;
          if (iVar16 < 1) {
            return 0;
          }
          uVar8 = 0;
          do {
            if (((char)in_EDX[5] == '\0') && (*(char *)((int)in_EDX + 0x15) == '\0')) {
              if (in_EDX[2] < 9) {
                FUN_006297e4();
              }
              else {
                in_EDX[2] = in_EDX[2] - 8;
              }
            }
            uVar8 = uVar8 + 1;
          } while ((int)(uVar8 & 0xffff) < iVar16);
          return 0;
        }
        cVar7 = (char)in_EDX[5];
        uVar8 = 4;
        goto LAB_0064ab9d;
      }
      *in_ECX = 1;
      in_ECX[1] = 1;
      if (in_EDX[2] == 0) {
        uVar8 = 0;
        if ((char)in_EDX[5] == '\0') {
          uVar8 = in_EDX[1] >> 0x1f;
          if (*(char *)((int)in_EDX + 0x15) == '\0') {
            FUN_006297e4();
          }
          goto LAB_0064ac8b;
        }
LAB_0064ac96:
        bVar4 = 1;
LAB_0064ac9a:
        if (uVar8 != 0) goto LAB_0064aca2;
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
        uVar8 = in_EDX[2] - 1;
        in_EDX[2] = uVar8;
        uVar8 = *in_EDX >> ((byte)uVar8 & 0x1f) & 1;
LAB_0064ac8b:
        if (uVar8 == 0) {
          uVar8 = in_EDX[2];
          goto LAB_0064ac96;
        }
        if ((char)in_EDX[5] != '\0') {
          bVar4 = 0;
LAB_0064b44d:
          in_ECX[2] = bVar4;
          if ((char)in_EDX[5] == '\0') goto LAB_0064b45a;
LAB_0064b0a0:
          uVar8 = in_EDX[2];
          bVar4 = 2;
          goto LAB_0064ac9a;
        }
        uVar8 = in_EDX[2];
        if (uVar8 < 4) {
          bVar4 = 4 - (char)uVar8;
          bVar4 = (byte)(in_EDX[1] >> (0x20 - bVar4 & 0x1f)) |
                  (byte)((*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *in_EDX) << (bVar4 & 0x1f));
        }
        else {
          bVar4 = (byte)(*in_EDX >> ((char)uVar8 - 4U & 0x1f)) & 0xf;
        }
        if (*(char *)((int)in_EDX + 0x15) == '\0') {
          if (uVar8 < 5) {
            FUN_006297e4();
            goto LAB_0064b44d;
          }
          in_EDX[2] = uVar8 - 4;
        }
        in_ECX[2] = bVar4;
        if ((char)in_EDX[5] != '\0') goto LAB_0064b0a0;
LAB_0064b45a:
        uVar8 = in_EDX[2];
        if (*(char *)((int)in_EDX + 0x15) != '\0') {
          bVar4 = 2;
          goto LAB_0064ac9a;
        }
        if (uVar8 < 5) {
          FUN_006297e4();
          goto LAB_0064b0a0;
        }
        uVar8 = uVar8 - 4;
        bVar4 = 2;
LAB_0064aca2:
        in_EDX[2] = uVar8 - 1;
        bVar6 = (byte)(*in_EDX >> ((byte)(uVar8 - 1) & 0x1f)) & 1;
      }
      in_ECX[3] = bVar6;
      if (bVar6 == 1) {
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
          uVar8 = in_EDX[2] - 1;
          in_EDX[2] = uVar8;
          bVar6 = (byte)(*in_EDX >> ((byte)uVar8 & 0x1f)) & 1;
        }
        in_ECX[0x38] = bVar6;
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
          uVar8 = in_EDX[2] - 1;
          in_EDX[2] = uVar8;
          bVar6 = (byte)(*in_EDX >> ((byte)uVar8 & 0x1f)) & 1;
        }
        in_ECX[0x39] = bVar6;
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
          uVar8 = in_EDX[2] - 1;
          in_EDX[2] = uVar8;
          bVar6 = (byte)(*in_EDX >> ((byte)uVar8 & 0x1f)) & 1;
        }
        in_ECX[0x3a] = bVar6;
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
          uVar8 = in_EDX[2] - 1;
          in_EDX[2] = uVar8;
          bVar6 = (byte)(*in_EDX >> ((byte)uVar8 & 0x1f)) & 1;
        }
        in_ECX[0x3b] = bVar6;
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
          uVar8 = in_EDX[2] - 1;
          in_EDX[2] = uVar8;
          bVar6 = (byte)(*in_EDX >> ((byte)uVar8 & 0x1f)) & 1;
        }
        in_ECX[0x3c] = bVar6;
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
          uVar8 = in_EDX[2] - 1;
          in_EDX[2] = uVar8;
          bVar6 = (byte)(*in_EDX >> ((byte)uVar8 & 0x1f)) & 1;
        }
        in_ECX[0x3d] = bVar6;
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
          uVar8 = in_EDX[2] - 1;
          in_EDX[2] = uVar8;
          bVar6 = (byte)(*in_EDX >> ((byte)uVar8 & 0x1f)) & 1;
        }
        in_ECX[0x3e] = bVar6;
        local_24 = 7;
        bVar6 = 1;
        iVar16 = 0;
        uVar8 = in_EDX[2];
        if (uVar8 == 0) goto LAB_0064b38b;
LAB_0064b2ec:
        in_EDX[2] = uVar8 - 1;
        uVar8 = *in_EDX >> ((byte)(uVar8 - 1) & 0x1f) & 1;
LAB_0064b2f7:
        in_ECX[iVar16 + 0x78] = (char)uVar8;
        if ((char)uVar8 == '\x01') {
          do {
            uVar8 = local_24;
            bVar12 = (byte)local_24;
LAB_0064b32c:
            do {
              if (in_EDX[2] == 0) {
                if ((char)in_EDX[5] == '\0') {
                  bVar2 = (byte)(in_EDX[1] >> 0x18);
                  bVar13 = bVar2 >> 7;
                  if (*(char *)((int)in_EDX + 0x15) == '\0') {
                    FUN_006297e4();
                    in_ECX[uVar8 + 0x38] = bVar2 >> 7;
                    bVar12 = bVar12 + 1;
                    uVar8 = (uint)bVar12;
                    if (local_24 + 6 < uVar8) break;
                    goto LAB_0064b32c;
                  }
                }
                else {
                  bVar13 = 0;
                }
              }
              else {
                uVar11 = in_EDX[2] - 1;
                in_EDX[2] = uVar11;
                bVar13 = (byte)(*in_EDX >> ((byte)uVar11 & 0x1f)) & 1;
              }
              in_ECX[uVar8 + 0x38] = bVar13;
              bVar12 = bVar12 + 1;
              uVar8 = (uint)bVar12;
            } while (uVar8 <= local_24 + 6);
            bVar6 = bVar6 + 1;
            local_24 = (uint)(byte)((byte)local_24 + 7);
            iVar16 = bVar6 - 1;
            uVar8 = in_EDX[2];
            if (uVar8 != 0) goto LAB_0064b2ec;
LAB_0064b38b:
            if ((char)in_EDX[5] != '\0') {
              uVar8 = 0;
              goto LAB_0064b2f7;
            }
            uVar11 = in_EDX[1];
            uVar8 = uVar11 >> 0x1f;
            if (*(char *)((int)in_EDX + 0x15) != '\0') goto LAB_0064b2f7;
            FUN_006297e4();
            cVar7 = -(char)((int)uVar11 >> 0x1f);
            in_ECX[iVar16 + 0x78] = cVar7;
            if (cVar7 != '\x01') break;
          } while( true );
        }
        bVar4 = bVar4 + bVar6;
      }
      if (in_EDX[2] == 0) {
        if ((char)in_EDX[5] == '\0') {
          uVar8 = in_EDX[1] >> 0x1f;
          if (*(char *)((int)in_EDX + 0x15) == '\0') {
            FUN_006297e4();
          }
          goto LAB_0064acd2;
        }
LAB_0064af64:
        if ((char)in_EDX[5] == '\0') {
          uVar8 = in_EDX[1] >> 0x1f;
          if (*(char *)((int)in_EDX + 0x15) == '\0') {
            FUN_006297e4();
          }
          goto LAB_0064acf2;
        }
      }
      else {
        uVar8 = in_EDX[2] - 1;
        in_EDX[2] = uVar8;
        uVar8 = *in_EDX >> ((byte)uVar8 & 0x1f) & 1;
LAB_0064acd2:
        if (uVar8 != 0) {
          if ((char)in_EDX[5] == '\0') {
            uVar8 = in_EDX[2];
            if (uVar8 < 4) {
              bVar6 = 4 - (char)uVar8;
              bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
                      (byte)((*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *in_EDX) << (bVar6 & 0x1f));
            }
            else {
              bVar6 = (byte)(*in_EDX >> ((char)uVar8 - 4U & 0x1f)) & 0xf;
            }
            if (*(char *)((int)in_EDX + 0x15) == '\0') {
              if (uVar8 < 5) {
                FUN_006297e4();
                if ((char)in_EDX[5] != '\0') goto LAB_0064b1a8;
              }
              else {
                in_EDX[2] = uVar8 - 4;
              }
              if (*(char *)((int)in_EDX + 0x15) == '\0') {
                if (in_EDX[2] < 5) {
                  FUN_006297e4();
                }
                else {
                  in_EDX[2] = in_EDX[2] - 4;
                }
              }
            }
LAB_0064b1a8:
            cVar7 = in_ECX[1];
            in_ECX[1] = bVar6 + cVar7;
            uVar8 = (uint)(byte)(bVar6 + cVar7);
            if ((char)in_EDX[5] == '\0') goto LAB_0064b1bb;
LAB_0064b444:
            local_20 = 0;
          }
          else {
            bVar6 = in_ECX[1];
            in_ECX[1] = bVar6;
            uVar8 = (uint)bVar6;
            if ((char)in_EDX[5] != '\0') goto LAB_0064b444;
LAB_0064b1bb:
            uVar11 = in_EDX[2];
            if (uVar11 < 8) {
              bVar6 = 8 - (char)uVar11;
              local_20 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
                         (byte)((*(uint *)(&DAT_01cceb00 + uVar11 * 4) & *in_EDX) << (bVar6 & 0x1f))
              ;
            }
            else {
              local_20 = (byte)(*in_EDX >> ((char)uVar11 - 8U & 0x1f));
            }
            if (*(char *)((int)in_EDX + 0x15) == '\0') {
              if (uVar11 < 9) {
                FUN_006297e4();
              }
              else {
                in_EDX[2] = uVar11 - 8;
              }
            }
          }
          in_ECX[uVar8 + 4] = local_20;
          bVar4 = bVar4 + 2;
        }
        if (in_EDX[2] == 0) goto LAB_0064af64;
        uVar8 = in_EDX[2] - 1;
        in_EDX[2] = uVar8;
        uVar8 = *in_EDX >> ((byte)uVar8 & 0x1f) & 1;
LAB_0064acf2:
        if (uVar8 != 0) {
          if ((char)in_EDX[5] == '\0') {
            uVar8 = in_EDX[2];
            if (uVar8 < 7) {
              bVar6 = 7 - (char)uVar8;
              bVar6 = (byte)(in_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
                      (byte)((*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *in_EDX) << (bVar6 & 0x1f));
            }
            else {
              bVar6 = (byte)(*in_EDX >> ((char)uVar8 - 7U & 0x1f)) & 0x7f;
            }
            if (*(char *)((int)in_EDX + 0x15) == '\0') {
              if (uVar8 < 8) {
                FUN_006297e4();
                goto LAB_0064b415;
              }
              in_EDX[2] = uVar8 - 7;
            }
            in_ECX[0x15] = bVar6;
            uVar8 = in_EDX[2];
            if (uVar8 == 0) goto LAB_0064b10e;
LAB_0064b423:
            in_EDX[2] = uVar8 - 1;
          }
          else {
            bVar6 = 0;
LAB_0064b415:
            in_ECX[0x15] = bVar6;
            uVar8 = in_EDX[2];
            if (uVar8 != 0) goto LAB_0064b423;
LAB_0064b10e:
            if (((char)in_EDX[5] == '\0') && (*(char *)((int)in_EDX + 0x15) == '\0')) {
              FUN_006297e4();
            }
          }
          bVar4 = bVar4 + 1;
        }
      }
      if (in_ECX[1] != '\0') {
        bVar6 = 0;
        do {
          while (in_EDX[2] == 0) {
            if ((char)in_EDX[5] != '\0') {
              bVar12 = 0;
              goto LAB_0064ad17;
            }
            bVar13 = (byte)(in_EDX[1] >> 0x18);
            bVar12 = bVar13 >> 7;
            if (*(char *)((int)in_EDX + 0x15) != '\0') goto LAB_0064ad17;
            FUN_006297e4();
            in_ECX[bVar6 + 0x16] = bVar13 >> 7;
            if ((char)in_EDX[5] == '\0') goto LAB_0064ad25;
LAB_0064addc:
            in_ECX[bVar6 + 0x27] = 0;
            bVar4 = bVar4 + 1;
            bVar6 = bVar6 + 1;
            if ((byte)in_ECX[1] <= bVar6) goto LAB_0064adeb;
          }
          uVar8 = in_EDX[2] - 1;
          in_EDX[2] = uVar8;
          bVar12 = (byte)(*in_EDX >> ((byte)uVar8 & 0x1f)) & 1;
LAB_0064ad17:
          in_ECX[bVar6 + 0x16] = bVar12;
          if ((char)in_EDX[5] != '\0') goto LAB_0064addc;
LAB_0064ad25:
          uVar8 = in_EDX[2];
          if (uVar8 < 7) {
            bVar12 = 7 - (char)uVar8;
            bVar12 = (byte)(in_EDX[1] >> (0x20 - bVar12 & 0x1f)) |
                     (byte)((*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *in_EDX) << (bVar12 & 0x1f));
          }
          else {
            bVar12 = (byte)(*in_EDX >> ((char)uVar8 - 7U & 0x1f)) & 0x7f;
          }
          if (*(char *)((int)in_EDX + 0x15) == '\0') {
            if (uVar8 < 8) {
              FUN_006297e4();
            }
            else {
              in_EDX[2] = uVar8 - 7;
            }
          }
          in_ECX[bVar6 + 0x27] = bVar12;
          bVar4 = bVar4 + 1;
          bVar6 = bVar6 + 1;
        } while (bVar6 < (byte)in_ECX[1]);
      }
LAB_0064adeb:
      uVar15 = (ushort)bVar4;
LAB_0064adef:
      local_2e = local_2e - uVar15;
    } while (local_2e != 0);
  }
  return 0;
}


