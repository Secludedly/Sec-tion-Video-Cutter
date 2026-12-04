/* FUN_00549b68 @ 00549b68  depth=2 */

void FUN_00549b68(int *param_1,uint param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int *_Memory;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint *puVar12;
  undefined1 *puVar13;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c [5];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c [7];
  
  param_1[0x26] = param_2;
  _Memory = (int *)*param_1;
  if ((_Memory == (int *)0x0) || (uVar3 = _Memory[0x14], param_2 < uVar3)) {
    return;
  }
LAB_00549ba0:
  iVar7 = _Memory[0x16];
  *param_1 = iVar7;
  if (iVar7 == 0) {
    param_1[1] = 0;
  }
  param_1[0x27] = uVar3;
  param_1[0x28] = _Memory[0x15];
  if (param_1[0x3d] == 0) {
LAB_00549bd0:
    uVar3 = _Memory[5];
  }
  else {
    puVar12 = local_6c;
    for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined1 *)puVar12 = 0;
      puVar12 = (uint *)((int)puVar12 + 1);
    }
    uVar3 = _Memory[5];
    if (uVar3 != 0) {
      local_6c[_Memory[1]] = 1;
    }
    if (_Memory[6] != 0) {
      local_6c[_Memory[2]] = 1;
    }
    if (_Memory[7] != 0) {
      local_6c[_Memory[3]] = 1;
    }
    if (_Memory[8] != 0) {
      local_6c[_Memory[4]] = 1;
    }
    iVar7 = (((((((((((((((uint)(local_6c[0] != 0) - (uint)(local_6c[1] == 0)) -
                        (uint)(local_6c[2] == 0)) - (uint)(local_6c[3] == 0)) -
                      (uint)(local_6c[4] == 0)) - (uint)(local_58 == 0)) - (uint)(local_54 == 0)) -
                   (uint)(local_50 == 0)) - (uint)(local_4c == 0)) - (uint)(local_48 == 0)) -
                (uint)(local_44 == 0)) - (uint)(local_40 == 0)) - (uint)(local_3c == 0)) -
             (uint)(local_38 == 0)) + 0xe) - (uint)(local_34 == 0);
    if (local_30 != 0) {
      iVar7 = iVar7 + 1;
LAB_0054a396:
      if (iVar7 == 1) {
        local_70 = 0;
        iVar8 = 0x80;
      }
      else {
        iVar8 = param_1[0x3e];
        local_70 = (0xf0 - iVar8) / (iVar7 + -1);
      }
      puVar12 = local_6c;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar12 = 0;
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      iVar7 = _Memory[1];
      if (_Memory[5] != 0) {
        local_6c[iVar7] = 1;
        param_1[iVar7 + 2] = iVar8 << 0x10;
        iVar8 = iVar8 + local_70;
      }
      iVar7 = _Memory[2];
      if ((_Memory[6] != 0) && (local_6c[iVar7] == 0)) {
        local_6c[iVar7] = 1;
        param_1[iVar7 + 2] = iVar8 << 0x10;
        iVar8 = iVar8 + local_70;
      }
      iVar7 = _Memory[3];
      if ((_Memory[7] != 0) && (local_6c[iVar7] == 0)) {
        local_6c[iVar7] = 1;
        param_1[iVar7 + 2] = iVar8 << 0x10;
        iVar8 = iVar8 + local_70;
      }
      iVar7 = _Memory[4];
      if ((_Memory[8] != 0) && (local_6c[iVar7] == 0)) {
        local_6c[iVar7] = 1;
        param_1[iVar7 + 2] = iVar8 << 0x10;
      }
      goto LAB_00549bd0;
    }
    if (iVar7 != 0) goto LAB_0054a396;
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x29] = _Memory[0xd];
  param_1[0x2a] = _Memory[0xe];
  param_1[0x2b] = _Memory[0xf];
  param_1[0x2c] = _Memory[0x10];
  param_1[0x2e] = _Memory[0x12];
  param_1[0x2d] = _Memory[0x11];
  param_1[0x2f] = _Memory[0x13];
  local_6c[0] = -(uVar3 << 4 | uVar3) & 0xff;
  iVar7 = param_1[0x25];
  if ((iVar7 == 0) || (-1 < param_1[0x21])) {
    if (local_6c[0] == 0) goto LAB_0054a1fc;
    if (iVar7 != 0) {
      local_2c[0] = (uint)*(byte *)((int)param_1 + 0x86);
      if (0xff < local_6c[0] + *(byte *)((int)param_1 + 0x86)) {
        local_2c[0] = 0x100 - local_6c[0];
      }
      local_6c[1] = -(_Memory[6] << 4 | _Memory[6]) & 0xff;
      goto LAB_0054a21d;
    }
    local_2c[0] = (uint)*(byte *)((int)param_1 + _Memory[1] * 4 + 10);
    if (0xff < local_6c[0] + local_2c[0]) {
      local_2c[0] = 0x100 - local_6c[0];
    }
    local_6c[1] = -(_Memory[6] << 4 | _Memory[6]) & 0xff;
LAB_00549c95:
    if (local_6c[1] == 0) goto LAB_0054a235;
    if (iVar7 != 0) {
      local_2c[1] = (uint)*(byte *)((int)param_1 + 0x8a);
      if (0xff < local_6c[1] + *(byte *)((int)param_1 + 0x8a)) {
        local_2c[1] = 0x100 - local_6c[1];
      }
      local_6c[2] = -(_Memory[7] << 4 | _Memory[7]) & 0xff;
      goto LAB_0054a256;
    }
    local_2c[1] = (uint)*(byte *)((int)param_1 + _Memory[2] * 4 + 10);
    if (0xff < local_6c[1] + local_2c[1]) {
      local_2c[1] = 0x100 - local_6c[1];
    }
    local_6c[2] = -(_Memory[7] << 4 | _Memory[7]) & 0xff;
LAB_00549cda:
    if (local_6c[2] == 0) goto LAB_0054a26e;
    if (iVar7 != 0) {
      local_2c[2] = (uint)*(byte *)((int)param_1 + 0x8e);
      if (0xff < local_6c[2] + *(byte *)((int)param_1 + 0x8e)) {
        local_2c[2] = 0x100 - local_6c[2];
      }
      local_6c[3] = -(_Memory[8] << 4 | _Memory[8]) & 0xff;
      goto LAB_0054a28f;
    }
    local_2c[2] = (uint)*(byte *)((int)param_1 + _Memory[3] * 4 + 10);
    if (0xff < local_6c[2] + local_2c[2]) {
      local_2c[2] = 0x100 - local_6c[2];
    }
    local_6c[3] = -(_Memory[8] << 4 | _Memory[8]) & 0xff;
LAB_00549d1f:
    if (local_6c[3] == 0) goto LAB_0054a2a7;
    if (iVar7 == 0) {
      local_2c[3] = (uint)*(byte *)((int)param_1 + _Memory[4] * 4 + 10);
    }
    else {
      local_2c[3] = (uint)*(byte *)((int)param_1 + 0x92);
    }
    if (0xff < local_6c[3] + local_2c[3]) {
      local_2c[3] = 0x100 - local_6c[3];
    }
  }
  else {
    local_6c[0] = 0;
LAB_0054a1fc:
    local_2c[0] = 0;
    local_6c[1] = -(_Memory[6] << 4 | _Memory[6]) & 0xff;
    if (iVar7 == 0) goto LAB_00549c95;
LAB_0054a21d:
    if (-1 < param_1[0x22]) goto LAB_00549c95;
    local_6c[1] = 0;
LAB_0054a235:
    local_2c[1] = 0;
    local_6c[2] = -(_Memory[7] << 4 | _Memory[7]) & 0xff;
    if (iVar7 == 0) goto LAB_00549cda;
LAB_0054a256:
    if (-1 < param_1[0x23]) goto LAB_00549cda;
    local_6c[2] = 0;
LAB_0054a26e:
    local_2c[2] = 0;
    local_6c[3] = -(_Memory[8] << 4 | _Memory[8]) & 0xff;
    if (iVar7 == 0) goto LAB_00549d1f;
LAB_0054a28f:
    if (-1 < param_1[0x24]) goto LAB_00549d1f;
    local_6c[3] = 0;
LAB_0054a2a7:
    local_2c[3] = 0;
  }
  iVar7 = param_1[0x2e];
  uVar3 = param_1[0x2f];
  if (uVar3 < (uint)param_1[0x2d]) {
    param_1[0x2d] = uVar3;
  }
  uVar9 = uVar3 * iVar7;
  if ((uint)param_1[0x30] < uVar9) {
    if ((void *)param_1[0x31] != (void *)0x0) {
      free((void *)param_1[0x31]);
      param_1[0x30] = 0;
      uVar3 = param_1[0x2f];
      iVar7 = param_1[0x2e];
      uVar9 = iVar7 * uVar3;
    }
    pvVar5 = malloc(uVar9 * 2);
    param_1[0x31] = (int)pvVar5;
    if (pvVar5 != (void *)0x0) {
      param_1[0x30] = uVar9;
      param_1[0x32] = (int)pvVar5 + uVar9;
      goto LAB_00549d90;
    }
  }
  else if (param_1[0x31] != 0) {
LAB_00549d90:
    uVar9 = param_1[0x2d];
    if ((uVar9 < uVar3) && (iVar7 != 0)) {
      uVar10 = 0;
      while( true ) {
        puVar6 = (undefined1 *)(uVar3 * uVar10 + uVar9 + param_1[0x32]);
        for (iVar7 = uVar3 - uVar9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined1 *)(param_1[0x2f] * uVar10 + param_1[0x2d] + param_1[0x31]);
        for (iVar7 = param_1[0x2f] - param_1[0x2d]; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        uVar10 = uVar10 + 1;
        if ((uint)param_1[0x2e] <= uVar10) break;
        uVar3 = param_1[0x2f];
        uVar9 = param_1[0x2d];
      }
    }
    uVar3 = _Memory[0xb];
    local_7c = 0;
    do {
      local_78 = 0;
      do {
        if (((uVar3 <= (uint)_Memory[10]) || (uVar9 = _Memory[9], uVar9 <= (uint)_Memory[0xb] >> 1))
           || ((uint)param_1[0x2e] <= local_7c)) {
          uVar3 = param_1[0x2f];
          if ((uVar3 == 0) || (param_1[0x2e] == 0)) goto LAB_0054a0ff;
          if ((param_1[0x30] == 0) || (*(char *)param_1[0x32] != '\0')) {
            uVar9 = 0;
            goto LAB_0054a0a8;
          }
          uVar9 = 0;
          goto LAB_0054a186;
        }
        iVar7 = _Memory[0xc];
        uVar10 = _Memory[iVar7 + 10];
        if (uVar10 >> 1 < uVar9) {
          bVar2 = *(byte *)(*_Memory + (uVar10 >> 1));
          if ((uVar10 & 1) == 0) {
            _Memory[iVar7 + 10] = uVar10 + 1;
            local_74 = (uint)(bVar2 >> 4);
          }
          else {
            local_74 = bVar2 & 0xf;
            _Memory[iVar7 + 10] = uVar10 + 1;
          }
          if (local_74 < 4) {
            uVar10 = uVar10 + 1;
            local_74 = local_74 << 4;
            uVar4 = uVar10 >> 1;
            if (uVar4 < uVar9) goto LAB_0054a03b;
LAB_00549f35:
            FUN_0053cca8(0x1a,2,"SPUdec: ERROR: get_nibble past end of packet\n");
            goto joined_r0x0054a058;
          }
          local_70 = param_1[0x2d] - local_78;
        }
        else {
          FUN_0053cca8(0x1a,2,"SPUdec: ERROR: get_nibble past end of packet\n");
          iVar7 = _Memory[0xc];
          uVar10 = _Memory[iVar7 + 10];
          local_74 = 0;
          uVar4 = uVar10 >> 1;
          if ((uint)_Memory[9] <= uVar4) goto LAB_00549f35;
LAB_0054a03b:
          if ((uVar10 & 1) == 0) {
            bVar2 = *(byte *)(*_Memory + uVar4) >> 4;
          }
          else {
            bVar2 = *(byte *)(*_Memory + uVar4) & 0xf;
          }
          _Memory[iVar7 + 10] = uVar10 + 1;
          local_74 = bVar2 | local_74;
joined_r0x0054a058:
          if (local_74 < 0x10) {
            uVar9 = _Memory[_Memory[0xc] + 10];
            if (uVar9 >> 1 < (uint)_Memory[9]) {
              bVar2 = *(byte *)(*_Memory + (uVar9 >> 1));
              if ((uVar9 & 1) == 0) {
                bVar2 = bVar2 >> 4;
              }
              else {
                bVar2 = bVar2 & 0xf;
              }
              _Memory[_Memory[0xc] + 10] = uVar9 + 1;
              uVar9 = (uint)bVar2;
            }
            else {
              FUN_0053cca8(0x1a,2,"SPUdec: ERROR: get_nibble past end of packet\n");
              uVar9 = 0;
            }
            local_74 = uVar9 | local_74 << 4;
            if (local_74 < 0x40) {
              uVar9 = _Memory[_Memory[0xc] + 10];
              if (uVar9 >> 1 < (uint)_Memory[9]) {
                bVar2 = *(byte *)(*_Memory + (uVar9 >> 1));
                if ((uVar9 & 1) == 0) {
                  bVar2 = bVar2 >> 4;
                }
                else {
                  bVar2 = bVar2 & 0xf;
                }
                _Memory[_Memory[0xc] + 10] = uVar9 + 1;
                uVar9 = (uint)bVar2;
              }
              else {
                FUN_0053cca8(0x1a,2,"SPUdec: ERROR: get_nibble past end of packet\n");
                uVar9 = 0;
              }
              local_74 = uVar9 | local_74 << 4;
              if (local_74 < 4) {
                local_70 = param_1[0x2d] - local_78;
                local_74 = local_74 | local_70 * 4;
                goto LAB_00549e3d;
              }
            }
          }
          local_70 = param_1[0x2d] - local_78;
        }
LAB_00549e3d:
        uVar9 = local_74 >> 2;
        if ((uVar9 <= local_70) && (uVar9 != 0)) {
          local_70 = uVar9;
        }
        uVar9 = local_2c[~local_74 & 3];
        puVar6 = (undefined1 *)(local_7c * param_1[0x2f] + local_78 + param_1[0x31]);
        for (uVar10 = local_70; uVar10 != 0; uVar10 = uVar10 - 1) {
          *puVar6 = (char)uVar9;
          puVar6 = puVar6 + 1;
        }
        uVar9 = local_6c[~local_74 & 3];
        puVar6 = (undefined1 *)(local_7c * param_1[0x2f] + local_78 + param_1[0x32]);
        for (uVar10 = local_70; uVar10 != 0; uVar10 = uVar10 - 1) {
          *puVar6 = (char)uVar9;
          puVar6 = puVar6 + 1;
        }
        local_78 = local_78 + local_70;
      } while (local_78 < (uint)param_1[0x2d]);
      iVar7 = _Memory[0xc];
      if ((_Memory[iVar7 + 10] & 1U) != 0) {
        _Memory[iVar7 + 10] = _Memory[iVar7 + 10] + 1;
      }
      uVar9 = iVar7 + 1U & 0x80000001;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
      }
      _Memory[0xc] = uVar9;
      local_7c = local_7c + 1;
    } while( true );
  }
  goto LAB_0054a0ff;
  while (((char *)param_1[0x32])[uVar9] == '\0') {
LAB_0054a186:
    uVar9 = uVar9 + 1;
    if ((uint)param_1[0x30] <= uVar9) break;
  }
LAB_0054a0a8:
  uVar10 = param_1[0x2e] * uVar3 - 1;
  if (uVar10 != 0) {
    do {
      if (*(char *)(param_1[0x32] + uVar10) != '\0') break;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  uVar9 = uVar9 / uVar3;
  param_1[0x2b] = param_1[0x2b] + uVar9;
  if (uVar9 < uVar10 / uVar3 + 1) {
    iVar7 = (uVar10 / uVar3 - uVar9) + 1;
    param_1[0x2e] = iVar7;
    iVar7 = iVar7 * uVar3;
    puVar6 = malloc(iVar7 * 2);
    if (puVar6 == (undefined1 *)0x0) {
      FUN_0053cca8(0x1a,0,"Fatal: update_spu: malloc requested %d bytes\n",iVar7 * 2);
    }
    else {
      param_1[0x30] = iVar7;
      puVar1 = puVar6 + iVar7;
      puVar11 = (undefined1 *)(uVar9 * uVar3 + param_1[0x31]);
      puVar13 = puVar6;
      for (iVar8 = iVar7; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar13 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar13 = puVar13 + 1;
      }
      puVar11 = (undefined1 *)(uVar9 * param_1[0x2f] + param_1[0x32]);
      puVar13 = puVar1;
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar13 = puVar13 + 1;
      }
      free((void *)param_1[0x31]);
      param_1[0x31] = (int)puVar6;
      param_1[0x32] = (int)puVar1;
    }
  }
  else {
    param_1[0x2e] = 0;
    param_1[0x30] = 0;
  }
LAB_0054a0ff:
  if ((void *)*_Memory != (void *)0x0) {
    free((void *)*_Memory);
  }
  free(_Memory);
  param_1[0x40] = 1;
  _Memory = (int *)*param_1;
  if (_Memory == (int *)0x0) {
    return;
  }
  uVar3 = _Memory[0x14];
  if (param_2 < uVar3) {
    return;
  }
  goto LAB_00549ba0;
}


