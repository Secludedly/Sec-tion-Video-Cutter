/* FUN_0049f9d0 @ 0049f9d0  depth=2 */

undefined4 FUN_0049f9d0(int param_1,uint param_2,int param_3,FILE *param_4)

{
  undefined1 *puVar1;
  float fVar2;
  bool bVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  int local_64;
  uint local_60;
  int local_58;
  uint local_54;
  uint local_4c;
  int local_3c;
  uint local_30;
  
  local_58 = 0x100;
  iVar12 = *(int *)(param_1 + 0x40);
LAB_0049f9fc:
  uVar10 = *(uint *)(iVar12 + 0x24);
  uVar8 = *(uint *)(iVar12 + 0x28);
  if (uVar8 <= uVar10) goto LAB_0049faf8;
LAB_0049fa0a:
  bVar4 = *(byte *)(iVar12 + 0x60 + uVar10);
  uVar10 = uVar10 + 1;
  *(uint *)(iVar12 + 0x24) = uVar10;
LAB_0049fa16:
  uVar13 = (uint)bVar4 << 8;
  if (uVar8 <= uVar10) goto LAB_0049fb1c;
LAB_0049fa1e:
  bVar4 = *(byte *)(iVar12 + 0x60 + uVar10);
  uVar10 = uVar10 + 1;
  *(uint *)(iVar12 + 0x24) = uVar10;
LAB_0049fa27:
  uVar13 = (uVar13 | bVar4) << 8;
  if (uVar8 <= uVar10) goto LAB_0049fb44;
LAB_0049fa34:
  bVar4 = *(byte *)(iVar12 + 0x60 + uVar10);
  uVar10 = uVar10 + 1;
  *(uint *)(iVar12 + 0x24) = uVar10;
LAB_0049fa3d:
  uVar13 = (uVar13 | bVar4) << 8;
  if (uVar8 <= uVar10) goto LAB_0049fb6c;
LAB_0049fa4a:
  local_30 = (uint)*(byte *)(iVar12 + 0x60 + uVar10);
  *(uint *)(iVar12 + 0x24) = uVar10 + 1;
  do {
    local_30 = local_30 | uVar13;
    if (local_30 >> 8 != 1) {
      iVar12 = *(int *)(param_1 + 0x40);
      uVar10 = *(uint *)(iVar12 + 0x24);
      if (*(uint *)(iVar12 + 0x28) <= uVar10) goto LAB_0049fa91;
      do {
        bVar4 = *(byte *)(iVar12 + 0x60 + uVar10);
        *(uint *)(iVar12 + 0x24) = uVar10 + 1;
        while( true ) {
          if (local_30 * 0x100 == 0x100) {
            local_30 = (uint)CONCAT11(1,bVar4);
            iVar7 = *(int *)(iVar12 + 0x48);
            goto joined_r0x0049fca5;
          }
          local_30 = local_30 * 0x100 | (uint)bVar4;
          uVar10 = *(uint *)(iVar12 + 0x24);
          if (uVar10 < *(uint *)(iVar12 + 0x28)) break;
LAB_0049fa91:
          iVar7 = FUN_00559884(iVar12);
          if (iVar7 == 0) goto LAB_0049faa4;
          bVar4 = *(byte *)(iVar12 + 0x60 + *(int *)(iVar12 + 0x24));
          *(int *)(iVar12 + 0x24) = *(int *)(iVar12 + 0x24) + 1;
          iVar12 = *(int *)(param_1 + 0x40);
        }
      } while( true );
    }
LAB_0049faa4:
    iVar12 = *(int *)(param_1 + 0x40);
    iVar7 = *(int *)(iVar12 + 0x48);
joined_r0x0049fca5:
    if (iVar7 != 0) goto LAB_0049fcab;
    if (local_30 == 0x1ba) {
      uVar10 = *(uint *)(iVar12 + 0x30) - 4;
      uVar8 = uVar10 + *(uint *)(iVar12 + 0x24);
      DAT_01a94020 = uVar8 - *(uint *)(iVar12 + 0x28);
      DAT_01a94024 = (*(int *)(iVar12 + 0x34) + -1 + (uint)(3 < *(uint *)(iVar12 + 0x30)) +
                     (uint)CARRY4(uVar10,*(uint *)(iVar12 + 0x24))) -
                     (uint)(uVar8 < *(uint *)(iVar12 + 0x28));
    }
    if ((*(int *)(param_1 + 100) == 0x29) && ((local_30 == 0x1bd || (local_30 - 0x1c0 < 0x30)))) {
      uVar10 = *(uint *)(iVar12 + 0x30) - 4;
      uVar8 = uVar10 + *(uint *)(iVar12 + 0x24);
      DAT_01a94020 = uVar8 - *(uint *)(iVar12 + 0x28);
      DAT_01a94024 = (*(int *)(iVar12 + 0x34) + -1 + (uint)(3 < *(uint *)(iVar12 + 0x30)) +
                     (uint)CARRY4(uVar10,*(uint *)(iVar12 + 0x24))) -
                     (uint)(uVar8 < *(uint *)(iVar12 + 0x28));
    }
    iVar7 = *(int *)(param_1 + 0x5c);
    if (iVar7 != 0) {
      if (iVar7 == 1) {
        if (((local_30 != 0x1bb) && (local_30 != 0x1bd)) && (0x2f < local_30 - 0x1c0)) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          goto LAB_0049f9fc;
        }
        *(undefined4 *)(param_1 + 0x5c) = 2;
        FUN_0053cca8(7,6,"system stream synced at 0x%I64X (%I64d)!\n",*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
        iVar7 = *(int *)(param_1 + 0x5c);
      }
      if (iVar7 < 2) goto LAB_0049fc71;
      if (((-1 < DAT_01a9402c) && (DAT_01a9402c <= DAT_01a94024)) &&
         ((DAT_01a9402c < DAT_01a94024 || (DAT_01a94028 < DAT_01a94020)))) {
        fprintf(param_4,"%I64x, %d\n",DAT_01a94028,DAT_01a9402c,DAT_01a94020 - DAT_01a94028);
        DAT_01a94028 = 0xffffffff;
        DAT_01a9402c = -1;
      }
      if (param_3 < DAT_01a94024) {
        return 1;
      }
      if ((param_3 <= DAT_01a94024) && (param_2 < DAT_01a94020)) {
        return 1;
      }
      uVar10 = local_30 - 0x1e0;
      if (uVar10 < 0x10) {
        DAT_01a94028 = DAT_01a94020;
        DAT_01a9402c = DAT_01a94024;
      }
      iVar12 = *(int *)(param_1 + 0xc8c);
      if (local_30 - 0x1bc < 0x34) {
        if ((local_30 == 0x1be) || (local_30 == 0x1bf)) goto LAB_0049fc5a;
      }
      else if (local_30 != 0x1fd) goto LAB_0049fc5a;
      iVar7 = *(int *)(param_1 + 0x40);
      uVar8 = *(uint *)(iVar7 + 0x24);
      if (uVar8 < *(uint *)(iVar7 + 0x28)) {
LAB_0049fd31:
        uVar13 = (uint)*(byte *)(iVar7 + 0x60 + uVar8);
        uVar8 = uVar8 + 1;
        *(uint *)(iVar7 + 0x24) = uVar8;
      }
      else {
        iVar11 = FUN_00559884(iVar7);
        if (iVar11 != 0) {
          uVar8 = *(uint *)(iVar7 + 0x24);
          goto LAB_0049fd31;
        }
        uVar13 = 0xffffff00;
        uVar8 = *(uint *)(iVar7 + 0x24);
      }
      if (uVar8 < *(uint *)(iVar7 + 0x28)) {
LAB_0049fd43:
        local_4c = (uint)*(byte *)(iVar7 + 0x60 + uVar8);
        *(uint *)(iVar7 + 0x24) = uVar8 + 1;
      }
      else {
        iVar11 = FUN_00559884(iVar7);
        local_4c = 0xffffff00;
        if (iVar11 != 0) {
          uVar8 = *(uint *)(iVar7 + 0x24);
          goto LAB_0049fd43;
        }
      }
      iVar7 = -2;
      local_4c = local_4c | uVar13 << 8;
      if (local_4c == 0) goto LAB_0049fc5f;
      DAT_0214ac68 = 0;
      bVar4 = 0;
      if (local_30 != 0x1bc) break;
      FUN_0049d658();
      goto LAB_0049ffb4;
    }
    if (local_30 != 0x1ba) goto LAB_0049f9fc;
    *(undefined4 *)(param_1 + 0x5c) = 1;
    uVar10 = *(uint *)(iVar12 + 0x24);
    uVar8 = *(uint *)(iVar12 + 0x28);
    if (uVar10 < uVar8) goto LAB_0049fa0a;
LAB_0049faf8:
    iVar7 = FUN_00559884(iVar12);
    if (iVar7 != 0) {
      bVar4 = *(byte *)(iVar12 + 0x60 + *(int *)(iVar12 + 0x24));
      uVar10 = *(int *)(iVar12 + 0x24) + 1;
      *(uint *)(iVar12 + 0x24) = uVar10;
      uVar8 = *(uint *)(iVar12 + 0x28);
      goto LAB_0049fa16;
    }
    uVar10 = *(uint *)(iVar12 + 0x24);
    uVar8 = *(uint *)(iVar12 + 0x28);
    uVar13 = 0;
    if (uVar10 < uVar8) goto LAB_0049fa1e;
LAB_0049fb1c:
    iVar7 = FUN_00559884(iVar12);
    if (iVar7 != 0) {
      bVar4 = *(byte *)(iVar12 + 0x60 + *(int *)(iVar12 + 0x24));
      uVar10 = *(int *)(iVar12 + 0x24) + 1;
      *(uint *)(iVar12 + 0x24) = uVar10;
      uVar8 = *(uint *)(iVar12 + 0x28);
      goto LAB_0049fa27;
    }
    uVar10 = *(uint *)(iVar12 + 0x24);
    uVar8 = *(uint *)(iVar12 + 0x28);
    uVar13 = 0xffff0000;
    if (uVar10 < uVar8) goto LAB_0049fa34;
LAB_0049fb44:
    iVar7 = FUN_00559884(iVar12);
    if (iVar7 != 0) {
      bVar4 = *(byte *)(iVar12 + 0x60 + *(int *)(iVar12 + 0x24));
      uVar10 = *(int *)(iVar12 + 0x24) + 1;
      *(uint *)(iVar12 + 0x24) = uVar10;
      uVar8 = *(uint *)(iVar12 + 0x28);
      goto LAB_0049fa3d;
    }
    uVar10 = *(uint *)(iVar12 + 0x24);
    uVar13 = 0xffff0000;
    if (uVar10 < *(uint *)(iVar12 + 0x28)) goto LAB_0049fa4a;
LAB_0049fb6c:
    iVar7 = FUN_00559884(iVar12);
    if (iVar7 != 0) goto code_r0x0049fb7c;
    local_30 = 0xffffff00;
  } while( true );
  while( true ) {
    bVar4 = FUN_0049a440();
    local_4c = local_4c - 1;
    if (bVar4 != 0xff) break;
    if ((int)local_4c < 1) break;
  }
  if (bVar4 >> 6 == 1) {
    FUN_0049a440();
    local_4c = local_4c - 2;
    bVar4 = FUN_0049a440();
  }
  if (bVar4 >> 4 == 2) {
    lVar14 = FUN_0049cba4();
    local_4c = local_4c - 4;
    uVar8 = 0;
LAB_0049ffff:
    if (DAT_0214ac68 != 0) {
      FUN_0053cca8(7,6,"  {PTS_err:%d}  \n",DAT_0214ac68);
    }
    if (local_4c - 1 < 0x38000) {
      if (local_30 - 0x1c0 < 0x20) {
        FUN_0049a76c();
        uVar13 = *(uint *)(param_1 + 0x6c);
        if (local_30 - 0x1c0 == *(uint *)(uVar13 + 0x50)) {
          local_3c = *(int *)(uVar13 + 0x68);
          if (local_3c == 0) {
            local_3c = *(int *)(param_1 + -0x688 + local_30 * 4);
            *(int *)(uVar13 + 0x68) = local_3c;
          }
          if (((iVar12 != 0) && (local_3c != 0)) &&
             (iVar12 = *(int *)(iVar12 + -0x6b0 + local_30 * 4), iVar12 != 0)) {
            *(int *)(local_3c + 8) = iVar12;
          }
        }
        else {
LAB_004a0097:
          uVar13 = uVar8;
        }
      }
      else {
        uVar13 = uVar8;
        if (uVar10 < 0x10) {
          if (*(int *)(param_1 + -0x308 + local_30 * 4) == 0) {
            FUN_004d8da4(param_1,uVar10,uVar10);
          }
          uVar13 = *(uint *)(param_1 + 0x70);
          if (*(uint *)(uVar13 + 0x50) == 0xffffffff) {
            *(uint *)(uVar13 + 0x50) = uVar10;
          }
          else if (uVar10 != *(uint *)(uVar13 + 0x50)) goto LAB_004a0097;
          local_54 = *(int *)(uVar13 + 0x68);
          if (local_54 == 0) {
            local_54 = *(int *)(param_1 + 0x478 + uVar10 * 4);
            *(uint *)(uVar13 + 0x68) = local_54;
          }
          if (((iVar12 != 0) && (local_54 != 0)) &&
             (iVar12 = *(int *)(iVar12 + -0x6b0 + local_30 * 4), iVar12 != 0)) {
            *(int *)(local_54 + 8) = iVar12;
          }
        }
      }
      if (uVar13 == 0) {
        if ((int)local_4c < 0x935) {
          FUN_0049c4b8();
        }
LAB_0049ffb4:
        local_58 = local_58 + -1;
        if (local_58 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48) = 1;
          FUN_0053cca8(7,1,"demux: File doesn\'t contain the selected audio or video stream.\n");
          if (*(int *)(*(int *)(param_1 + 0x40) + 0x48) == 0) {
            return 1;
          }
LAB_0049fcab:
          if (-1 < DAT_01a9402c) {
            fprintf(param_4,"%I64x, %d\n",DAT_01a94028,DAT_01a9402c,
                    *(int *)(param_1 + 0x18) - DAT_01a94028);
          }
          FUN_0053cca8(7,6,"MPEG Stream reached EOF\n");
          return 0;
        }
        iVar7 = 0;
      }
      else {
        FUN_0049c4b8();
        iVar7 = 1;
        if (*(float **)(param_1 + 0xc8c) != (float *)0x0) {
          fVar2 = (float)lVar14;
          if (lVar14 < 0) {
            fVar2 = fVar2 + 1.8446744e+19;
          }
          **(float **)(param_1 + 0xc8c) = fVar2 / 90000.0;
          iVar7 = 1;
        }
      }
      goto LAB_0049fc5f;
    }
  }
  else {
    if (bVar4 >> 4 == 3) {
      lVar14 = FUN_0049cba4();
      bVar4 = FUN_0049a440();
      if (bVar4 >> 4 != 1) {
        lVar14 = 0;
      }
      FUN_0049cba4();
      local_4c = local_4c - 9;
      uVar8 = 0;
      goto LAB_0049ffff;
    }
    if (bVar4 >> 6 != 2) {
      if (bVar4 != 0xf) {
        FUN_0053cca8(7,6,"  {ERROR5,c=%d}  \n",bVar4);
        iVar7 = -1;
        goto LAB_0049fc5f;
      }
      uVar8 = 0;
      lVar14 = 0;
      goto LAB_0049ffff;
    }
    bVar4 = FUN_0049a440();
    local_54 = FUN_0049a440();
    local_54 = local_54 & 0xff;
    local_64 = local_4c - 2;
    if (local_64 < (int)local_54) {
      FUN_0053cca8(7,6,"demux_mpg: invalid header length  \n");
      iVar7 = -1;
      goto LAB_0049fc5f;
    }
    if (bVar4 >> 6 == 2) {
      lVar14 = 0;
      if (4 < local_54) {
        FUN_0049a440();
        lVar14 = FUN_0049cba4();
        local_64 = local_4c - 7;
        local_54 = local_54 - 5;
      }
    }
    else {
      lVar14 = 0;
      if ((bVar4 >> 6 == 3) && (lVar14 = 0, 9 < local_54)) {
        FUN_0049a440();
        lVar14 = FUN_0049cba4();
        FUN_0049a440();
        FUN_0049cba4();
        local_64 = local_4c - 0xc;
        local_54 = local_54 - 10;
      }
    }
    if ((local_30 != 0x1fd || (bVar4 & 0x3f) != 1) || ((int)local_54 < 3)) {
      local_60 = 0xffffffff;
      local_4c = local_54;
LAB_004a025f:
      if (0 < (int)local_4c) {
        FUN_0049c4b8();
      }
      local_4c = local_64 - local_54;
      if (local_30 == 0x1fd) {
        uVar8 = 0;
        if (local_60 != 0xffffffff) {
          if (*(int *)(param_1 + 8 + (local_60 + 0x11c) * 4) == 0) {
            FUN_004d8da4(param_1,local_60,local_60);
          }
          uVar8 = *(uint *)(param_1 + 0x70);
          if (*(uint *)(uVar8 + 0x50) == 0xffffffff) {
            *(uint *)(uVar8 + 0x50) = local_60;
          }
          else if (local_60 != *(uint *)(uVar8 + 0x50)) goto LAB_004a033e;
          iVar7 = *(int *)(uVar8 + 0x68);
          if (iVar7 == 0) {
            iVar7 = *(int *)(param_1 + 8 + (local_60 + 0x11c) * 4);
            *(int *)(uVar8 + 0x68) = iVar7;
          }
          if ((iVar12 != 0) && (iVar7 != 0)) {
            *(undefined4 *)(iVar7 + 8) = 0x31435657;
          }
        }
      }
      else if (local_30 == 0x1bd) {
        iVar7 = FUN_0049cb14();
        FUN_0049a70c();
        if (iVar7 == 0xb77) {
          local_60 = 0x80;
          bVar3 = true;
          local_54 = 0x80;
LAB_004a0329:
          FUN_0049a76c();
          uVar8 = *(uint *)(param_1 + 0x6c);
          if (local_54 != *(uint *)(uVar8 + 0x50)) goto LAB_004a033e;
          if (*(int *)(uVar8 + 0x68) == 0) {
            *(undefined4 *)(uVar8 + 0x68) = *(undefined4 *)(param_1 + 0x78 + local_54 * 4);
          }
          if (!bVar3) {
            FUN_0049a440();
            FUN_0049a440();
            FUN_0049a440();
            local_4c = local_4c - 3;
          }
          if ((local_60 == 0xa0) && (2 < (int)local_4c)) {
            iVar7 = *(int *)(uVar8 + 0x68);
            if (*(int *)(iVar7 + 0xd4) == 0) {
              pvVar9 = malloc(3);
              *(void **)(iVar7 + 0xd0) = pvVar9;
              *(undefined4 *)(iVar7 + 0xd4) = 3;
            }
            puVar1 = *(undefined1 **)(iVar7 + 0xd0);
            uVar5 = FUN_0049a440();
            *puVar1 = uVar5;
            uVar5 = FUN_0049a440();
            puVar1[1] = uVar5;
            uVar5 = FUN_0049a440();
            puVar1[2] = uVar5;
            local_4c = local_4c - 3;
            if (local_4c == 0) {
              FUN_0053cca8(7,6,"End of packet while searching for PCM header\n");
            }
          }
        }
        else {
          local_54 = FUN_0049a440();
          local_4c = local_4c - 1;
          iVar7 = -1;
          if ((int)local_4c < 3) goto LAB_0049fc5f;
          local_60 = local_54 & 0xe0;
          if (local_60 == 0x20) {
            local_54 = local_54 & 0x1f;
            if (*(int *)(param_1 + 8 + (local_54 + 0x21c) * 4) == 0) {
              FUN_0053cca8(7,6,"==> Found subtitle: %d\n",local_54);
              *(undefined4 *)(param_1 + 8 + (local_54 + 0x21c) * 4) = 1;
            }
            uVar8 = *(uint *)(param_1 + 0x74);
            if (-1 < (int)*(uint *)(uVar8 + 0x50)) {
              *(uint *)(uVar8 + 0x50) = *(uint *)(uVar8 + 0x50) & 0x1f;
            }
            if ((DAT_02183bd4 == 0) && (*(int *)(uVar8 + 0x50) == -1)) {
              *(uint *)(uVar8 + 0x50) = local_54;
            }
            else {
              uVar8 = uVar8 & -(uint)(local_54 == *(uint *)(uVar8 + 0x50));
            }
          }
          else {
            if (((local_54 & 0xc0) == 0x80) || (local_60 == 0)) {
              bVar3 = false;
              goto LAB_004a0329;
            }
            FUN_0053cca8(7,6,"Unknown 0x1BD substream: 0x%02X  \n",local_54);
            uVar8 = 0;
          }
        }
      }
      else {
LAB_004a033e:
        uVar8 = 0;
      }
      goto LAB_0049ffff;
    }
    bVar4 = FUN_0049a440();
    if ((bVar4 & 0xf) != 0xf) {
      FUN_0053cca8(7,6,"demux_mpg: pes_extension_flag2 not set, discarding pes packet\n");
      iVar7 = -1;
      goto LAB_0049fc5f;
    }
    local_4c = local_54 - 1;
    if ((char)bVar4 < '\0') {
      if ((int)local_4c < 0x10) {
        FUN_0053cca8(7,6,
                     "demux_mpg: not enough pes_private_data bytes: %d < 16, discarding pes packet\n"
                     ,local_4c);
        iVar7 = -1;
        goto LAB_0049fc5f;
      }
      FUN_0049c4b8();
      local_4c = local_54 - 0x11;
    }
    if ((bVar4 & 0x40) == 0) {
LAB_004a058a:
      if ((bVar4 & 0x20) != 0) {
        if ((int)local_4c < 2) {
          FUN_0053cca8(7,6,
                       "demux_mpg: not enough program_packet bytes: hdrlen: %d, discarding pes packet\n"
                       ,local_4c);
          iVar7 = -1;
          goto LAB_0049fc5f;
        }
        FUN_0049c4b8();
        local_4c = local_4c + -2;
      }
      if ((bVar4 & 0x10) != 0) {
        FUN_0049c4b8();
        local_4c = local_4c + -2;
      }
      cVar6 = FUN_0049a440();
      if (cVar6 != -0x7f) {
        FUN_0053cca8(7,6,"demux_mpg: unknown pes_extension2 format, len is > 1  \n");
        iVar7 = -1;
        goto LAB_0049fc5f;
      }
      bVar4 = FUN_0049a440();
      if (10 < (byte)(bVar4 + 0xab)) {
        FUN_0053cca8(7,6,"demux_mpg: unknown vc1 substream_id: 0x%x  \n",bVar4);
        iVar7 = -1;
        goto LAB_0049fc5f;
      }
      local_4c = local_4c - 2;
      local_60 = (uint)bVar4;
      goto LAB_004a025f;
    }
    iVar7 = FUN_0049a440();
    if (-1 < iVar7) {
      iVar11 = local_4c + -1;
      if (iVar11 < iVar7) {
        FUN_0053cca8(7,6,
                     "demux_mpg: not enough pack_header bytes: hdrlen: %d < skip: %d, discarding pes packet\n"
                     ,iVar11,iVar7);
        iVar7 = -1;
        goto LAB_0049fc5f;
      }
      FUN_0049c4b8();
      local_4c = iVar11 - iVar7;
      goto LAB_004a058a;
    }
  }
LAB_0049fc5a:
  iVar7 = -1;
LAB_0049fc5f:
  if (*(int *)(param_1 + 0x5c) == 3) {
    *(uint *)(param_1 + 0x5c) = (uint)(iVar7 == 1) << 1;
  }
LAB_0049fc71:
  iVar12 = *(int *)(param_1 + 0x40);
  goto LAB_0049f9fc;
code_r0x0049fb7c:
  uVar10 = *(uint *)(iVar12 + 0x24);
  goto LAB_0049fa4a;
}


