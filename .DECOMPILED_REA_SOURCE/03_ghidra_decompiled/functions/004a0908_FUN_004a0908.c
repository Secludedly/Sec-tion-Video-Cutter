/* FUN_004a0908 @ 004a0908  depth=2 */

undefined4 FUN_004a0908(int param_1,int param_2,uint *param_3,uint *param_4)

{
  undefined1 *puVar1;
  float fVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  char *pcVar15;
  int local_58;
  uint local_54;
  uint local_4c;
  uint local_44;
  int local_40;
  uint local_34;
  
  local_40 = 0x100;
  iVar9 = *(int *)(param_1 + 0x40);
LAB_004a0928:
  uVar10 = *(uint *)(iVar9 + 0x24);
  uVar13 = *(uint *)(iVar9 + 0x28);
  if (uVar13 <= uVar10) goto LAB_004a0a28;
LAB_004a0936:
  bVar4 = *(byte *)(iVar9 + 0x60 + uVar10);
  uVar10 = uVar10 + 1;
  *(uint *)(iVar9 + 0x24) = uVar10;
LAB_004a0942:
  uVar12 = (uint)bVar4 << 8;
  if (uVar13 <= uVar10) goto LAB_004a0a4c;
LAB_004a094a:
  bVar4 = *(byte *)(iVar9 + 0x60 + uVar10);
  uVar10 = uVar10 + 1;
  *(uint *)(iVar9 + 0x24) = uVar10;
LAB_004a0953:
  uVar12 = (uVar12 | bVar4) << 8;
  if (uVar13 <= uVar10) goto LAB_004a0a74;
LAB_004a0960:
  bVar4 = *(byte *)(iVar9 + 0x60 + uVar10);
  uVar10 = uVar10 + 1;
  *(uint *)(iVar9 + 0x24) = uVar10;
LAB_004a0969:
  uVar12 = (uVar12 | bVar4) << 8;
  if (uVar13 <= uVar10) goto LAB_004a0a9c;
LAB_004a0976:
  local_34 = (uint)*(byte *)(iVar9 + 0x60 + uVar10);
  *(uint *)(iVar9 + 0x24) = uVar10 + 1;
  do {
    local_34 = local_34 | uVar12;
    if (local_34 >> 8 != 1) {
      iVar7 = *(int *)(param_1 + 0x40);
      uVar10 = *(uint *)(iVar7 + 0x24);
      iVar9 = iVar7;
      if (*(uint *)(iVar7 + 0x28) <= uVar10) goto LAB_004a09bf;
      do {
        bVar4 = *(byte *)(iVar9 + 0x60 + uVar10);
        *(uint *)(iVar9 + 0x24) = uVar10 + 1;
        while( true ) {
          if (local_34 * 0x100 == 0x100) {
            local_34 = (uint)CONCAT11(1,bVar4);
            iVar11 = *(int *)(iVar9 + 0x48);
            goto joined_r0x004a0b53;
          }
          local_34 = local_34 * 0x100 | (uint)bVar4;
          uVar10 = *(uint *)(iVar9 + 0x24);
          if (uVar10 < *(uint *)(iVar9 + 0x28)) break;
LAB_004a09bf:
          iVar7 = FUN_00559884(iVar9);
          if (iVar7 == 0) goto LAB_004a09d2;
          bVar4 = *(byte *)(iVar9 + 0x60 + *(int *)(iVar9 + 0x24));
          *(int *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + 1;
          iVar7 = *(int *)(param_1 + 0x40);
          iVar9 = iVar7;
        }
      } while( true );
    }
LAB_004a09d2:
    iVar7 = *(int *)(param_1 + 0x40);
    iVar11 = *(int *)(iVar7 + 0x48);
    iVar9 = iVar7;
joined_r0x004a0b53:
    if (iVar11 != 0) goto LAB_004a0b59;
    if (local_34 == 0x1ba) {
      uVar10 = *(uint *)(iVar9 + 0x30) - 4;
      uVar13 = uVar10 + *(uint *)(iVar9 + 0x24);
      DAT_01a94020 = uVar13 - *(uint *)(iVar9 + 0x28);
      DAT_01a94024 = (*(int *)(iVar9 + 0x34) + -1 + (uint)(3 < *(uint *)(iVar9 + 0x30)) +
                     (uint)CARRY4(uVar10,*(uint *)(iVar9 + 0x24))) -
                     (uint)(uVar13 < *(uint *)(iVar9 + 0x28));
    }
    if ((*(int *)(param_1 + 100) == 0x29) && ((local_34 == 0x1bd || (local_34 - 0x1c0 < 0x30)))) {
      uVar10 = *(uint *)(iVar9 + 0x30) - 4;
      uVar13 = uVar10 + *(uint *)(iVar9 + 0x24);
      DAT_01a94020 = uVar13 - *(uint *)(iVar9 + 0x28);
      DAT_01a94024 = (*(int *)(iVar9 + 0x34) + -1 + (uint)(3 < *(uint *)(iVar9 + 0x30)) +
                     (uint)CARRY4(uVar10,*(uint *)(iVar9 + 0x24))) -
                     (uint)(uVar13 < *(uint *)(iVar9 + 0x28));
    }
    iVar11 = *(int *)(param_1 + 0x5c);
    if (iVar11 != 0) {
      if (iVar11 == 1) {
        if (((local_34 != 0x1bb) && (local_34 != 0x1bd)) && (0x2f < local_34 - 0x1c0)) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          goto LAB_004a0928;
        }
        *(undefined4 *)(param_1 + 0x5c) = 2;
        FUN_0053cca8(7,6,"system stream synced at 0x%I64X (%I64d)!\n",*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
        iVar11 = *(int *)(param_1 + 0x5c);
        iVar7 = *(int *)(param_1 + 0x40);
        iVar9 = iVar7;
      }
      if (iVar11 < 2) goto LAB_004a0928;
      iVar11 = *(int *)(param_1 + 0xc8c);
      if (local_34 - 0x1bc < 0x34) {
        if ((local_34 != 0x1be) && (local_34 != 0x1bf)) goto LAB_004a0c3a;
      }
      else if (local_34 == 0x1fd) {
LAB_004a0c3a:
        uVar10 = *(uint *)(iVar9 + 0x24);
        if (uVar10 < *(uint *)(iVar9 + 0x28)) {
LAB_004a0c46:
          uVar13 = (uint)*(byte *)(iVar9 + 0x60 + uVar10);
          uVar10 = uVar10 + 1;
          *(uint *)(iVar9 + 0x24) = uVar10;
        }
        else {
          iVar7 = FUN_00559884(iVar9);
          if (iVar7 != 0) {
            uVar10 = *(uint *)(iVar9 + 0x24);
            goto LAB_004a0c46;
          }
          uVar13 = 0xffffff00;
          uVar10 = *(uint *)(iVar9 + 0x24);
        }
        if (uVar10 < *(uint *)(iVar9 + 0x28)) {
LAB_004a0c58:
          uVar12 = (uint)*(byte *)(iVar9 + 0x60 + uVar10);
          *(uint *)(iVar9 + 0x24) = uVar10 + 1;
        }
        else {
          iVar7 = FUN_00559884(iVar9);
          uVar12 = 0xffffff00;
          if (iVar7 != 0) {
            uVar10 = *(uint *)(iVar9 + 0x24);
            goto LAB_004a0c58;
          }
        }
        local_44 = uVar12 | uVar13 << 8;
        if ((local_44 == 0) || (0x38000 < (int)local_44)) {
          iVar7 = *(int *)(param_1 + 0x40);
          iVar11 = -2;
          iVar9 = iVar7;
        }
        else {
          DAT_0214ac68 = 0;
          bVar4 = 0;
          if (local_34 != 0x1bc) break;
          FUN_0049d658();
          iVar7 = *(int *)(param_1 + 0x40);
          iVar11 = 0;
          iVar9 = iVar7;
        }
        goto LAB_004a0af0;
      }
      iVar11 = -1;
      goto LAB_004a0af0;
    }
    if (local_34 != 0x1ba) goto LAB_004a0928;
    *(undefined4 *)(param_1 + 0x5c) = 1;
    uVar10 = *(uint *)(iVar9 + 0x24);
    uVar13 = *(uint *)(iVar9 + 0x28);
    if (uVar10 < uVar13) goto LAB_004a0936;
LAB_004a0a28:
    iVar7 = FUN_00559884(iVar9);
    if (iVar7 != 0) {
      bVar4 = *(byte *)(iVar9 + 0x60 + *(int *)(iVar9 + 0x24));
      uVar10 = *(int *)(iVar9 + 0x24) + 1;
      *(uint *)(iVar9 + 0x24) = uVar10;
      uVar13 = *(uint *)(iVar9 + 0x28);
      goto LAB_004a0942;
    }
    uVar10 = *(uint *)(iVar9 + 0x24);
    uVar13 = *(uint *)(iVar9 + 0x28);
    uVar12 = 0;
    if (uVar10 < uVar13) goto LAB_004a094a;
LAB_004a0a4c:
    iVar7 = FUN_00559884(iVar9);
    if (iVar7 != 0) {
      bVar4 = *(byte *)(iVar9 + 0x60 + *(int *)(iVar9 + 0x24));
      uVar10 = *(int *)(iVar9 + 0x24) + 1;
      *(uint *)(iVar9 + 0x24) = uVar10;
      uVar13 = *(uint *)(iVar9 + 0x28);
      goto LAB_004a0953;
    }
    uVar10 = *(uint *)(iVar9 + 0x24);
    uVar13 = *(uint *)(iVar9 + 0x28);
    uVar12 = 0xffff0000;
    if (uVar10 < uVar13) goto LAB_004a0960;
LAB_004a0a74:
    iVar7 = FUN_00559884(iVar9);
    if (iVar7 != 0) {
      bVar4 = *(byte *)(iVar9 + 0x60 + *(int *)(iVar9 + 0x24));
      uVar10 = *(int *)(iVar9 + 0x24) + 1;
      *(uint *)(iVar9 + 0x24) = uVar10;
      uVar13 = *(uint *)(iVar9 + 0x28);
      goto LAB_004a0969;
    }
    uVar10 = *(uint *)(iVar9 + 0x24);
    uVar12 = 0xffff0000;
    if (uVar10 < *(uint *)(iVar9 + 0x28)) goto LAB_004a0976;
LAB_004a0a9c:
    iVar7 = FUN_00559884(iVar9);
    if (iVar7 != 0) goto code_r0x004a0aac;
    local_34 = 0xffffff00;
  } while( true );
  while( true ) {
    bVar4 = FUN_0049a440();
    local_44 = local_44 - 1;
    if (bVar4 != 0xff) break;
    if ((int)local_44 < 1) break;
  }
  if (bVar4 >> 6 == 1) {
    FUN_0049a440();
    local_44 = local_44 - 2;
    bVar4 = FUN_0049a440();
  }
  if (bVar4 >> 4 == 2) {
    lVar14 = FUN_0049cba4();
    local_44 = local_44 - 4;
    uVar10 = 0;
LAB_004a0ea6:
    if (DAT_0214ac68 != 0) {
      FUN_0053cca8(7,6,"  {PTS_err:%d}  \n",DAT_0214ac68);
    }
    if (local_44 - 1 < 0x38000) {
      if (local_34 - 0x1c0 < 0x20) {
        FUN_0049a76c();
        uVar13 = *(uint *)(param_1 + 0x6c);
        if (local_34 - 0x1c0 == *(uint *)(uVar13 + 0x50)) {
          local_4c = *(int *)(uVar13 + 0x68);
          if (local_4c == 0) {
            local_4c = *(int *)(param_1 + -0x688 + local_34 * 4);
            *(uint *)(uVar13 + 0x68) = local_4c;
          }
          goto LAB_004a11cb;
        }
LAB_004a0f49:
        uVar13 = uVar10;
      }
      else {
        uVar12 = local_34 - 0x1e0;
        uVar13 = uVar10;
        if (uVar12 < 0x10) {
          if (*(int *)(param_1 + -0x308 + local_34 * 4) == 0) {
            FUN_004d8da4(param_1,uVar12,uVar12);
          }
          uVar13 = *(uint *)(param_1 + 0x70);
          if (*(uint *)(uVar13 + 0x50) == 0xffffffff) {
            *(uint *)(uVar13 + 0x50) = uVar12;
          }
          else if (uVar12 != *(uint *)(uVar13 + 0x50)) goto LAB_004a0f49;
          local_4c = *(int *)(uVar13 + 0x68);
          if (local_4c == 0) {
            local_4c = *(int *)(param_1 + 0x478 + uVar12 * 4);
            *(uint *)(uVar13 + 0x68) = local_4c;
          }
LAB_004a11cb:
          if (((iVar11 != 0) && (local_4c != 0)) &&
             (iVar9 = *(int *)(iVar11 + -0x6b0 + local_34 * 4), iVar9 != 0)) {
            *(int *)(local_4c + 8) = iVar9;
          }
        }
      }
      if (uVar13 == 0) {
        if ((int)local_44 < 0x935) {
          FUN_0049c4b8();
        }
        iVar7 = *(int *)(param_1 + 0x40);
        iVar11 = 0;
        iVar9 = iVar7;
      }
      else {
        if (uVar13 == *(uint *)(param_1 + 0x70)) {
          iVar9 = *(int *)(param_1 + 0x40);
          uVar10 = *(uint *)(iVar9 + 0x24) + *(uint *)(iVar9 + 0x30);
          uVar13 = uVar10 - *(uint *)(iVar9 + 0x28);
          iVar9 = (*(int *)(iVar9 + 0x34) +
                  (uint)CARRY4(*(uint *)(iVar9 + 0x24),*(uint *)(iVar9 + 0x30))) -
                  (uint)(uVar10 < *(uint *)(iVar9 + 0x28));
          pvVar8 = malloc(local_44);
          uVar12 = FUN_0049a480();
          uVar10 = DAT_01a94024;
          local_34 = DAT_01a9410c;
          iVar7 = 0;
          do {
            while( true ) {
              iVar11 = iVar7;
              if ((int)uVar12 <= iVar11) {
                DAT_01a9410c = local_34;
                goto LAB_004a10a3;
              }
              local_34 = local_34 << 8 | (uint)*(byte *)((int)pvVar8 + iVar11);
              iVar7 = iVar11 + 1;
              if (param_2 < DAT_0214ac78) break;
              DAT_0214ac78 = DAT_0214ac78 + (uint)(local_34 == 0x100);
            }
            if (local_34 == 0x1b3) {
              DAT_01a9410c = 0x1b3;
              goto LAB_004a105e;
            }
            if (local_34 == 0x1b8) {
              DAT_01a9410c = 0x1b8;
              goto LAB_004a105e;
            }
          } while (local_34 != 0x100);
          DAT_01a9410c = 0x100;
LAB_004a105e:
          if (iVar7 == 4) {
            *param_3 = DAT_01a94020;
            param_3[1] = uVar10;
            *param_4 = 0;
          }
          else if (iVar7 < 4) {
            uVar10 = 4 - iVar7;
            *param_4 = uVar10;
            *param_3 = DAT_0214ac70 - uVar10;
            param_3[1] = (DAT_0214ac74 - ((int)uVar10 >> 0x1f)) - (uint)(DAT_0214ac70 < uVar10);
          }
          else {
            uVar10 = iVar11 - 3;
            *param_3 = uVar10 + uVar13;
            param_3[1] = ((int)uVar10 >> 0x1f) + iVar9 + (uint)CARRY4(uVar10,uVar13);
            *param_4 = (uVar12 + 4) - iVar7;
          }
LAB_004a10a3:
          DAT_0214ac70 = uVar12 + uVar13;
          DAT_0214ac74 = ((int)uVar12 >> 0x1f) + iVar9 + (uint)CARRY4(uVar12,uVar13);
          free(pvVar8);
        }
        else {
          FUN_0049c4b8();
        }
        if (*(float **)(param_1 + 0xc8c) != (float *)0x0) {
          fVar2 = (float)lVar14;
          if (lVar14 < 0) {
            fVar2 = fVar2 + 1.8446744e+19;
          }
          **(float **)(param_1 + 0xc8c) = fVar2 / 90000.0;
        }
        iVar7 = *(int *)(param_1 + 0x40);
        iVar11 = 1;
        iVar9 = iVar7;
      }
      goto LAB_004a0af0;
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
      local_44 = local_44 - 9;
      uVar10 = 0;
      goto LAB_004a0ea6;
    }
    if (bVar4 >> 6 == 2) {
      bVar4 = FUN_0049a440();
      local_4c = FUN_0049a440();
      local_4c = local_4c & 0xff;
      local_58 = local_44 - 2;
      if ((int)local_4c <= local_58) {
        if (bVar4 >> 6 == 2) {
          lVar14 = 0;
          if (4 < local_4c) {
            FUN_0049a440();
            lVar14 = FUN_0049cba4();
            local_58 = local_44 - 7;
            local_4c = local_4c - 5;
          }
        }
        else {
          lVar14 = 0;
          if ((bVar4 >> 6 == 3) && (lVar14 = 0, 9 < local_4c)) {
            FUN_0049a440();
            lVar14 = FUN_0049cba4();
            FUN_0049a440();
            FUN_0049cba4();
            local_58 = local_44 - 0xc;
            local_4c = local_4c - 10;
          }
        }
        if ((local_34 == 0x1fd && (bVar4 & 0x3f) == 1) && (2 < (int)local_4c)) {
          bVar4 = FUN_0049a440();
          if ((bVar4 & 0xf) != 0xf) {
            pcVar15 = "demux_mpg: pes_extension_flag2 not set, discarding pes packet\n";
            goto LAB_004a1483;
          }
          local_44 = local_4c - 1;
          if ((char)bVar4 < '\0') {
            if ((int)local_44 < 0x10) {
              pcVar15 = 
              "demux_mpg: not enough pes_private_data bytes: %d < 16, discarding pes packet\n";
              goto LAB_004a0e53;
            }
            FUN_0049c4b8();
            local_44 = local_4c - 0x11;
          }
          if ((bVar4 & 0x40) != 0) {
            iVar9 = FUN_0049a440();
            if (-1 < iVar9) {
              iVar7 = local_44 - 1;
              if (iVar7 < iVar9) {
                FUN_0053cca8(7,6,
                             "demux_mpg: not enough pack_header bytes: hdrlen: %d < skip: %d, discarding pes packet\n"
                             ,iVar7,iVar9);
                iVar7 = *(int *)(param_1 + 0x40);
                iVar11 = -1;
                iVar9 = iVar7;
                goto LAB_004a0af0;
              }
              FUN_0049c4b8();
              local_44 = iVar7 - iVar9;
              goto LAB_004a1507;
            }
            goto LAB_004a0e67;
          }
LAB_004a1507:
          if ((bVar4 & 0x20) != 0) {
            if ((int)local_44 < 2) {
              pcVar15 = 
              "demux_mpg: not enough program_packet bytes: hdrlen: %d, discarding pes packet\n";
              goto LAB_004a0e53;
            }
            FUN_0049c4b8();
            local_44 = local_44 - 2;
          }
          if ((bVar4 & 0x10) != 0) {
            FUN_0049c4b8();
            local_44 = local_44 - 2;
          }
          cVar5 = FUN_0049a440();
          if (cVar5 != -0x7f) {
            pcVar15 = "demux_mpg: unknown pes_extension2 format, len is > 1  \n";
            goto LAB_004a1483;
          }
          bVar4 = FUN_0049a440();
          if (10 < (byte)(bVar4 + 0xab)) {
            local_44 = (uint)bVar4;
            pcVar15 = "demux_mpg: unknown vc1 substream_id: 0x%x  \n";
            goto LAB_004a0e53;
          }
          uVar10 = local_44 - 2;
          local_54 = (uint)bVar4;
        }
        else {
          local_54 = 0xffffffff;
          uVar10 = local_4c;
        }
        if (0 < (int)uVar10) {
          FUN_0049c4b8();
        }
        local_44 = local_58 - local_4c;
        if (local_34 == 0x1fd) {
          uVar10 = 0;
          if (local_54 != 0xffffffff) {
            if (*(int *)(param_1 + 8 + (local_54 + 0x11c) * 4) == 0) {
              FUN_004d8da4(param_1,local_54,local_54);
            }
            uVar10 = *(uint *)(param_1 + 0x70);
            if (*(uint *)(uVar10 + 0x50) == 0xffffffff) {
              *(uint *)(uVar10 + 0x50) = local_54;
            }
            else if (local_54 != *(uint *)(uVar10 + 0x50)) goto LAB_004a13a4;
            iVar9 = *(int *)(uVar10 + 0x68);
            if (iVar9 == 0) {
              iVar9 = *(int *)(param_1 + 8 + (local_54 + 0x11c) * 4);
              *(int *)(uVar10 + 0x68) = iVar9;
            }
            if ((iVar11 != 0) && (iVar9 != 0)) {
              *(undefined4 *)(iVar9 + 8) = 0x31435657;
            }
          }
        }
        else if (local_34 == 0x1bd) {
          iVar9 = FUN_0049cb14();
          FUN_0049a70c();
          if (iVar9 == 0xb77) {
            local_4c = 0x80;
            local_54 = 0x80;
            bVar3 = true;
LAB_004a138b:
            FUN_0049a76c();
            uVar10 = *(uint *)(param_1 + 0x6c);
            if (local_4c != *(uint *)(uVar10 + 0x50)) goto LAB_004a13a4;
            if (*(int *)(uVar10 + 0x68) == 0) {
              *(undefined4 *)(uVar10 + 0x68) = *(undefined4 *)(param_1 + 0x78 + local_4c * 4);
            }
            if (!bVar3) {
              FUN_0049a440();
              FUN_0049a440();
              FUN_0049a440();
              local_44 = local_44 - 3;
            }
            if ((local_54 == 0xa0) && (2 < (int)local_44)) {
              iVar9 = *(int *)(uVar10 + 0x68);
              if (*(int *)(iVar9 + 0xd4) == 0) {
                pvVar8 = malloc(3);
                *(void **)(iVar9 + 0xd0) = pvVar8;
                *(undefined4 *)(iVar9 + 0xd4) = 3;
              }
              puVar1 = *(undefined1 **)(iVar9 + 0xd0);
              uVar6 = FUN_0049a440();
              *puVar1 = uVar6;
              uVar6 = FUN_0049a440();
              puVar1[1] = uVar6;
              uVar6 = FUN_0049a440();
              puVar1[2] = uVar6;
              local_44 = local_44 - 3;
              if (local_44 == 0) {
                FUN_0053cca8(7,6,"End of packet while searching for PCM header\n");
              }
            }
          }
          else {
            local_4c = FUN_0049a440();
            local_44 = local_44 - 1;
            if ((int)local_44 < 3) goto LAB_004a0e67;
            local_54 = local_4c & 0xe0;
            if (local_54 == 0x20) {
              local_4c = local_4c & 0x1f;
              if (*(int *)(param_1 + 8 + (local_4c + 0x21c) * 4) == 0) {
                FUN_0053cca8(7,6,"==> Found subtitle: %d\n",local_4c);
                *(undefined4 *)(param_1 + 8 + (local_4c + 0x21c) * 4) = 1;
              }
              uVar10 = *(uint *)(param_1 + 0x74);
              if (-1 < (int)*(uint *)(uVar10 + 0x50)) {
                *(uint *)(uVar10 + 0x50) = *(uint *)(uVar10 + 0x50) & 0x1f;
              }
              if ((DAT_02183bd4 == 0) && (*(int *)(uVar10 + 0x50) == -1)) {
                *(uint *)(uVar10 + 0x50) = local_4c;
              }
              else {
                uVar10 = uVar10 & -(uint)(local_4c == *(uint *)(uVar10 + 0x50));
              }
            }
            else {
              if (((local_4c & 0xc0) == 0x80) || (local_54 == 0)) {
                bVar3 = false;
                goto LAB_004a138b;
              }
              FUN_0053cca8(7,6,"Unknown 0x1BD substream: 0x%02X  \n",local_4c);
              uVar10 = 0;
            }
          }
        }
        else {
LAB_004a13a4:
          uVar10 = 0;
        }
        goto LAB_004a0ea6;
      }
      pcVar15 = "demux_mpg: invalid header length  \n";
LAB_004a1483:
      FUN_0053cca8(7,6,pcVar15);
    }
    else {
      if (bVar4 == 0xf) {
        uVar10 = 0;
        lVar14 = 0;
        goto LAB_004a0ea6;
      }
      local_44 = (uint)bVar4;
      pcVar15 = "  {ERROR5,c=%d}  \n";
LAB_004a0e53:
      FUN_0053cca8(7,6,pcVar15,local_44);
    }
  }
LAB_004a0e67:
  iVar7 = *(int *)(param_1 + 0x40);
  iVar11 = -1;
  iVar9 = iVar7;
LAB_004a0af0:
  if ((*param_3 & param_3[1]) != 0xffffffff) goto LAB_004a0d64;
  if ((iVar11 == 0) && (local_40 = local_40 + -1, local_40 == 0)) {
    *(undefined4 *)(iVar9 + 0x48) = 1;
    FUN_0053cca8(7,1,"demux: File doesn\'t contain the selected audio or video stream.\n");
    iVar7 = *(int *)(param_1 + 0x40);
LAB_004a0d64:
    if (*(int *)(iVar7 + 0x48) == 0) {
      return 1;
    }
LAB_004a0b59:
    FUN_0053cca8(7,6,"MPEG Stream reached EOF\n");
    return 0;
  }
  if (*(int *)(param_1 + 0x5c) == 3) {
    *(uint *)(param_1 + 0x5c) = (uint)(iVar11 == 1) << 1;
  }
  goto LAB_004a0928;
code_r0x004a0aac:
  uVar10 = *(uint *)(iVar9 + 0x24);
  goto LAB_004a0976;
}


