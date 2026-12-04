/* FUN_0054929c @ 0054929c  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054929c(int *param_1,undefined1 *param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  size_t _Size;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int local_6c;
  int local_68;
  uint local_58;
  int local_54;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  uint local_34;
  int local_30;
  int local_2c;
  uint local_24;
  
  if (param_3 < 2) {
    FUN_0053cca8();
    return;
  }
  param_1[0x18] = param_4;
  iVar11 = param_1[0x16];
  if (iVar11 == 0) {
    uVar13 = (uint)CONCAT11(*param_2,param_2[1]);
    if ((uint)param_1[0x15] < uVar13) {
      if ((void *)param_1[0x14] != (void *)0x0) {
        free((void *)param_1[0x14]);
      }
      puVar5 = malloc(uVar13);
      param_1[0x14] = (int)puVar5;
      if (puVar5 == (undefined1 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar13;
      }
      param_1[0x15] = uVar6;
    }
    else {
      puVar5 = (undefined1 *)param_1[0x14];
    }
    if (puVar5 == (undefined1 *)0x0) {
      param_3 = param_1[0x16];
      goto LAB_005493d3;
    }
    param_1[0x17] = uVar13;
    if (uVar13 < param_3) {
      FUN_0053cca8(0x1a,2,"SPUasm: invalid frag len / len2: %d / %d \n",param_3,uVar13);
      return;
    }
    for (uVar13 = param_3; uVar13 != 0; uVar13 = uVar13 - 1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    param_1[0x16] = param_3;
    param_1[0x18] = param_4;
    uVar13 = param_1[0x17];
    if (uVar13 == param_3) goto LAB_00549313;
  }
  else {
    if ((uint)param_1[0x17] < param_3 + iVar11) {
      FUN_0053cca8(0x1a,2,"SPUasm: invalid fragment\n");
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      return;
    }
    puVar5 = (undefined1 *)(iVar11 + param_1[0x14]);
    for (uVar13 = param_3; uVar13 != 0; uVar13 = uVar13 - 1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    param_3 = param_3 + param_1[0x16];
    param_1[0x16] = param_3;
LAB_005493d3:
    uVar13 = param_1[0x17];
    if (uVar13 == param_3) goto LAB_00549313;
  }
  if (uVar13 != param_3 + 1) {
    return;
  }
LAB_00549313:
  uVar6 = 0;
  while (uVar6 + 4 <= param_3) {
    puVar5 = (undefined1 *)(uVar6 + 2 + param_1[0x14]);
    uVar14 = (uint)CONCAT11(*puVar5,puVar5[1]);
    uVar10 = uVar13;
    FUN_0053cca8(0x1a,7,"SPUtest: x=%d y=%d off=%d size=%d\n",uVar6,uVar14,param_3,uVar13);
    if ((3 < uVar6) && (uVar6 == uVar14)) {
      local_24 = param_1[0x17];
      FUN_0053cca8(0x1a,7,"SPUgot: off=%d  size=%d \n",param_1[0x16],local_24,param_3,uVar10);
      if (param_1[0x3f] == 0) {
        iVar11 = param_1[0x14];
        uVar13 = (uint)CONCAT11(*(undefined1 *)(iVar11 + 2),*(undefined1 *)(iVar11 + 3));
        if (uVar13 != 0) {
          local_6c = 0;
          local_68 = 0;
          local_58 = 0;
          local_54 = 0;
          local_30 = 0;
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          local_40 = 0;
          bVar4 = false;
          local_2c = 0;
          local_3c = 0;
          uVar6 = -param_4;
          local_34 = uVar13;
          goto LAB_005495b3;
        }
      }
      else if (-1 < param_4) {
        _DAT_01a9aea4 = param_1[0x14];
        _DAT_01a9aea8 = param_1[0x17];
        _DAT_01a9aeb0 = param_4;
        (**(code **)(param_1[0x3f] + 0x10))(&PTR_DAT_01a9aea0);
      }
      break;
    }
    if ((uVar14 <= uVar6) || (uVar13 = param_1[0x17], uVar13 <= uVar14)) {
      FUN_0053cca8(0x1a,2,"SPUtest: broken packet!!!!! y=%d < x=%d\n",uVar14,uVar6,param_3,uVar10);
      param_1[0x17] = 0;
      break;
    }
    uVar6 = uVar14;
    param_3 = param_1[0x16];
  }
LAB_005493a9:
  param_1[0x16] = 0;
  return;
LAB_005495b3:
  uVar15 = (uint)CONCAT11(*(undefined1 *)(iVar11 + local_34),((undefined1 *)(iVar11 + local_34))[1])
           * 0x400;
  puVar5 = (undefined1 *)(iVar11 + 2 + local_34);
  uVar14 = (uint)CONCAT11(*puVar5,puVar5[1]);
  FUN_0053cca8(0x1a,7,"date=%d\n",uVar15,local_24,param_3,uVar10);
  uVar7 = (uint)*(byte *)(param_1[0x14] + 4 + local_34);
  if (uVar7 != 0xff) {
    iVar12 = local_34 + 5;
    iVar11 = param_4 + uVar15;
    do {
      uVar16 = uVar7;
      FUN_0053cca8(0x1a,7,"cmd=%d  ",uVar7,local_24,param_3,uVar10);
      switch(uVar7) {
      case 0:
        FUN_0053cca8(0x1a,7,"Menu ID\n",uVar16,local_24,param_3,uVar10);
        if ((-1 < param_4) || (local_3c = 0, uVar6 < uVar15)) {
          local_3c = iVar11;
        }
        param_1[0x42] = -1;
        bVar4 = true;
        local_2c = -1;
        break;
      case 1:
        FUN_0053cca8(0x1a,7,"Start display!\n",uVar16,local_24,param_3,uVar10);
        if ((-1 < param_4) || (local_3c = 0, uVar6 < uVar15)) {
          local_3c = iVar11;
        }
        param_1[0x42] = 0;
        bVar4 = true;
        local_2c = -1;
        break;
      case 2:
        FUN_0053cca8(0x1a,7,"Stop display!\n",uVar16,local_24,param_3,uVar10);
        if ((-1 < param_4) || (local_2c = 0, uVar6 < uVar15)) {
          local_2c = iVar11;
        }
        break;
      case 3:
        pbVar1 = (byte *)(param_1[0x14] + iVar12);
        uVar7 = (uint)(*pbVar1 >> 4);
        param_1[0x19] = uVar7;
        local_24 = *pbVar1 & 0xf;
        param_1[0x1a] = local_24;
        pbVar1 = (byte *)(param_1[0x14] + 1 + iVar12);
        param_3 = (uint)(*pbVar1 >> 4);
        param_1[0x1b] = param_3;
        uVar10 = *pbVar1 & 0xf;
        param_1[0x1c] = uVar10;
        FUN_0053cca8(0x1a,7,"Palette %d, %d, %d, %d\n",uVar7,local_24,param_3,uVar10);
        iVar12 = iVar12 + 2;
        break;
      case 4:
        iVar3 = param_1[0x14];
        uVar7 = (uint)(*(byte *)(iVar3 + iVar12) >> 4);
        local_24 = *(byte *)(iVar3 + iVar12) & 0xf;
        bVar2 = *(byte *)(iVar3 + 1 + iVar12);
        param_3 = (uint)(bVar2 >> 4);
        uVar10 = bVar2 & 0xf;
        if (bVar4) {
          if (uVar7 < (uint)param_1[0x1d]) {
            uVar7 = param_1[0x1d];
          }
          if (local_24 < (uint)param_1[0x1e]) {
            local_24 = param_1[0x1e];
          }
          if (param_3 < (uint)param_1[0x1f]) {
            param_3 = param_1[0x1f];
          }
          if (uVar10 < (uint)param_1[0x20]) {
            uVar10 = param_1[0x20];
          }
        }
        param_1[0x1d] = uVar7;
        param_1[0x1e] = local_24;
        param_1[0x1f] = param_3;
        param_1[0x20] = uVar10;
        FUN_0053cca8(0x1a,7,"Alpha %d, %d, %d, %d\n",uVar7,local_24,param_3,uVar10);
        iVar12 = iVar12 + 2;
        break;
      case 5:
        puVar5 = (undefined1 *)(param_1[0x14] + iVar12);
        local_44 = (uint)CONCAT21(CONCAT11(*puVar5,puVar5[1]),puVar5[2]);
        puVar5 = (undefined1 *)(param_1[0x14] + 3 + iVar12);
        local_4c = (uint)CONCAT21(CONCAT11(*puVar5,puVar5[1]),puVar5[2]);
        local_40 = (int)local_44 >> 0xc;
        local_44 = local_44 & 0xfff;
        local_30 = 0;
        if (local_40 <= local_44) {
          local_30 = (local_44 + 1) - local_40;
        }
        local_58 = local_30 + 7U & 0xfffffff8;
        local_48 = (int)local_4c >> 0xc;
        local_4c = local_4c & 0xfff;
        local_54 = 0;
        if (local_48 <= local_4c) {
          local_54 = local_4c - local_48;
        }
        local_24 = local_44;
        param_3 = local_48;
        uVar10 = local_4c;
        FUN_0053cca8(0x1a,7,"Coords  col: %d - %d  row: %d - %d  (%dx%d)\n",local_40,local_44,
                     local_48,local_4c,local_30,local_54);
        iVar12 = iVar12 + 6;
        break;
      case 6:
        puVar5 = (undefined1 *)(param_1[0x14] + iVar12);
        uVar7 = (uint)CONCAT11(*puVar5,puVar5[1]);
        puVar5 = (undefined1 *)(param_1[0x14] + 2 + iVar12);
        local_24 = (uint)CONCAT11(*puVar5,puVar5[1]);
        local_6c = local_24 * 2;
        local_68 = uVar7 * 2;
        FUN_0053cca8(0x1a,7,"Graphic offset 1: %d  offset 2: %d\n",uVar7,local_24,param_3,uVar10);
        iVar12 = iVar12 + 4;
        break;
      default:
        goto switchD_005496a9_default;
      }
      uVar7 = (uint)*(byte *)(param_1[0x14] + iVar12);
      if (uVar7 == 0xff) break;
      iVar12 = iVar12 + 1;
    } while( true );
  }
  goto LAB_00549673;
switchD_005496a9_default:
  local_24 = uVar14 - iVar12;
  FUN_0053cca8(0x1a,2,"spudec: Error determining control type 0x%02x.  Skipping %d bytes.\n",uVar7,
               local_24,param_3,uVar10);
LAB_00549673:
  if (bVar4) {
    if (local_2c == -1) {
      if (local_34 != uVar14) {
        uVar7 = (uint)CONCAT11(*(undefined1 *)(uVar14 + param_1[0x14]),
                               ((undefined1 *)(uVar14 + param_1[0x14]))[1]) * 0x400;
        local_2c = 0;
        if (uVar7 <= 1U - param_4) goto LAB_00549699;
        local_2c = uVar7 + param_4 + -1;
        goto LAB_00549683;
      }
    }
    else {
LAB_00549683:
      if (local_2c == 0) goto LAB_0054968d;
    }
    puVar8 = calloc(1,0x5c);
    puVar8[0x14] = local_3c;
    puVar8[0x15] = local_2c;
    puVar8[10] = local_68;
    puVar8[0xb] = local_6c;
    puVar8[0xf] = local_48;
    puVar8[0x10] = local_4c;
    puVar8[0xd] = local_40;
    puVar8[0xe] = local_44;
    puVar8[0x11] = local_30;
    puVar8[0x12] = local_54;
    puVar8[0x13] = local_58;
    puVar8[9] = uVar13;
    iVar11 = 0;
    do {
      puVar8[iVar11 + 5] = param_1[iVar11 + 0x1d];
      puVar8[iVar11 + 1] = param_1[iVar11 + 0x19];
      iVar11 = iVar11 + 1;
    } while (iVar11 != 4);
    _Size = param_1[0x17];
    puVar9 = malloc(_Size);
    *puVar8 = puVar9;
    puVar5 = (undefined1 *)param_1[0x14];
    for (; _Size != 0; _Size = _Size - 1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    if (*param_1 == 0) {
      *param_1 = (int)puVar8;
    }
    else {
      *(undefined4 **)(param_1[1] + 0x58) = puVar8;
    }
    param_1[1] = (int)puVar8;
  }
LAB_0054968d:
  if (uVar14 == local_34) goto LAB_005493a9;
LAB_00549699:
  iVar11 = param_1[0x14];
  local_34 = uVar14;
  goto LAB_005495b3;
}


