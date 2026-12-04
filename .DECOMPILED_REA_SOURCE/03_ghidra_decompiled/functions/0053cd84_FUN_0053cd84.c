/* FUN_0053cd84 @ 0053cd84  depth=1 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053cd84(int param_1,double param_2,int param_3,int param_4)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  double dVar4;
  byte *pbVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  ushort *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  bool bVar13;
  undefined4 local_6c;
  undefined4 local_58 [7];
  double local_3c;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 *local_28;
  int local_24;
  ushort *local_20 [4];
  
  dVar4 = param_2 - (double)_DAT_02183c08;
  local_20[0] = (ushort *)0x0;
  if (*(int *)(param_3 + 0x68) == 0) {
    cVar2 = 'v';
    bVar12 = false;
  }
  else {
    cVar2 = *(char *)(*(int *)(param_3 + 0x68) + 0x40);
    if (((cVar2 == 't') || (cVar2 == 'm')) || (cVar2 == 'a')) {
      bVar12 = true;
    }
    else {
      bVar12 = cVar2 == 'd';
    }
  }
  if (param_4 != 0) {
    FUN_00553814(&DAT_02183ac0,0,0xc3e00000);
    if (DAT_021821cc != 0) {
      FUN_0053f9a4(0);
    }
    if (DAT_021821d0 != 0) {
      FUN_00549af8(DAT_021821d0);
      FUN_00515e40(4);
    }
  }
  if (DAT_02183aa0 != 0) {
    if ((byte)(_DAT_02183c0c < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02183c0c) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_02183c0c == 0.0) << 0xe) >> 8)) == 0x40) {
      if (param_1 == 0) {
        _DAT_02183c0c = 25.0;
      }
      else {
        _DAT_02183c0c = *(float *)(param_1 + 0x46c);
      }
    }
    _DAT_02183c18 = "find_sub";
    if (param_2 <= _DAT_01a97080) {
      if (_DAT_01a97080 - 1.0 <= param_2) goto joined_r0x0053ce55;
      iVar7 = *(int *)(DAT_02183aa0 + 8);
    }
    else {
      iVar7 = *(int *)(DAT_02183aa0 + 8);
    }
    fVar1 = _DAT_02183c0c;
    if (iVar7 != 0) {
      fVar1 = 100.0;
    }
    FUN_0052df54(DAT_02183aa0,(int)ROUND(fVar1 * (float)dVar4));
    if (DAT_021821cc != 0) {
      DAT_02183aa4 = DAT_021821cc;
    }
    _DAT_01a97080 = param_2;
  }
joined_r0x0053ce55:
  if ((DAT_021821f4 != 0) && (DAT_021821d0 != 0)) {
    if (DAT_01a97160 < 0) {
      if (DAT_01a9715c < 0) {
        _DAT_02183c18 = (char *)0x0;
        return;
      }
      if (cVar2 != 'v') goto LAB_0053ce90;
    }
    _DAT_02183c18 = "spudec";
    local_6c = (undefined4)(longlong)ROUND(dVar4 * 90000.0);
    FUN_00549b68(DAT_021821d0,local_6c);
    while( true ) {
      if (DAT_021821d4 == 0) goto LAB_0053d2cb;
      if ((dVar4 < 0.0) ||
         (iVar7 = FUN_00556558(DAT_021821d4,(float)dVar4,local_20,&local_24), iVar7 < 1)) break;
      while( true ) {
        if (local_20[0] == (ushort *)0x0) goto LAB_0053d244;
        if ((DAT_021821d4 != 0) || (-1 < local_24)) break;
LAB_0053d2cb:
        iVar7 = FUN_004da578(param_3,local_20,0,0);
        if (iVar7 < 1) goto LAB_0053d244;
        fVar1 = (float)((float10)*(double *)(param_3 + 0x10) - (float10)param_2);
        if ((fVar1 <= -20.0) || (20.0 <= fVar1)) {
          local_24 = (int)ROUND(dVar4 * 90000.0);
        }
        else {
          local_24 = (int)ROUND((float10)*(double *)(param_3 + 0x10) * (float10)90000.0);
        }
      }
      FUN_0054929c(DAT_021821d0,local_20[0],iVar7,local_24);
    }
LAB_0053d244:
    iVar7 = FUN_00549270(DAT_021821d0);
    if (iVar7 == 0) {
      _DAT_02183c18 = (char *)0x0;
      return;
    }
    FUN_00515e40(4);
    _DAT_02183c18 = (char *)0x0;
    return;
  }
  if (DAT_01a9715c < 0) {
    _DAT_02183c18 = (char *)0x0;
    return;
  }
LAB_0053ce90:
  if (bVar12) {
    if ((cVar2 == 'd') && (*(int *)(*(int *)(param_3 + 0x54) + 0xc78) == 0)) {
      puVar11 = local_58;
      for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      local_28 = local_58;
      iVar7 = FUN_0040eb44(0,0x554,&local_28);
      if (iVar7 == 1) {
        *(undefined4 **)(*(int *)(param_3 + 0x54) + 0xc78) = local_28;
      }
    }
    if (*(int *)(param_3 + 0x38) != 0) {
      FUN_004da65c(param_3);
    }
LAB_0053cec8:
    local_3c = dVar4;
    pbVar5 = (byte *)FUN_004da578(param_3,local_20,&local_3c,&local_34);
    if (-1 < (int)pbVar5) {
      if (cVar2 == 'm') goto LAB_0053d0b8;
      if (cVar2 != 'd') goto LAB_0053cf12;
      if ((*(int *)(*(int *)(param_3 + 0x54) + 0xc78) != 0) &&
         (pbVar5 = pbVar5 + -1, 0x2d < (int)pbVar5)) {
        pbVar9 = (byte *)((int)local_20[0] + 1);
        while( true ) {
          bVar3 = pbVar9[1];
          if ((byte)(*pbVar9 - 2) < 2) {
            FUN_0040eb44(*(undefined4 *)(*(int *)(param_3 + 0x54) + 0xc78));
          }
          pbVar5 = pbVar5 + (-2 - (uint)bVar3);
          if ((int)pbVar5 < 0x2e) break;
          pbVar9 = pbVar9 + bVar3 + 2;
        }
      }
      goto LAB_0053cec8;
    }
    iVar7 = FUN_00553814(&DAT_02183ac0,dVar4);
    if (iVar7 != 0) {
      FUN_0053f9a4(&DAT_02183ac0);
    }
  }
  _DAT_02183c18 = (char *)0x0;
  return;
LAB_0053d0b8:
  if (1 < (int)pbVar5) {
    pbVar9 = (byte *)(uint)(ushort)(*local_20[0] << 8 | *local_20[0] >> 8);
    pbVar5 = pbVar5 + -2;
    if ((int)pbVar9 < (int)pbVar5) {
      pbVar5 = pbVar9;
    }
    local_20[0] = local_20[0] + 1;
LAB_0053cf12:
    fVar1 = (float)local_3c;
    if ((byte)(fVar1 < -9.223372e+18 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == -9.223372e+18) << 0xe) >> 8)) != 0x40) {
      fVar1 = (float)(double)CONCAT44(uStack_30,local_34);
      if ((byte)(fVar1 < -9.223372e+18 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == -9.223372e+18) << 0xe) >> 8)) == 0x40) {
        FUN_00553814(&DAT_02183ac0);
      }
      if (cVar2 == 'a') {
        bVar12 = pbVar5 < (byte *)0xa;
        bVar13 = pbVar5 == (byte *)0xa;
        if ((int)pbVar5 < 0xb) {
          iVar7 = 8;
        }
        else {
          iVar7 = 10;
          puVar10 = local_20[0];
          pbVar9 = (byte *)"Dialogue: ";
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            bVar12 = (byte)*puVar10 < *pbVar9;
            bVar13 = (byte)*puVar10 == *pbVar9;
            puVar10 = (ushort *)((int)puVar10 + 1);
            pbVar9 = pbVar9 + 1;
          } while (bVar13);
          iVar7 = ~-(uint)((!bVar12 && !bVar13) == bVar12) + 9;
        }
        iVar8 = 0;
        puVar10 = local_20[0];
        do {
          while( true ) {
            puVar6 = puVar10;
            if ((byte)*puVar6 == 0) goto LAB_0053cec8;
            if ((byte)*puVar6 != 0x2c) break;
            iVar8 = iVar8 + 1;
            puVar10 = (ushort *)((int)puVar6 + 1);
            if (iVar7 <= iVar8) goto LAB_0053d1a6;
          }
          puVar10 = (ushort *)((int)puVar6 + 1);
        } while (iVar8 < iVar7);
LAB_0053d1a6:
        puVar6 = (ushort *)((int)puVar6 + 1);
        if (*(byte *)puVar6 == 0) goto LAB_0053cec8;
        pbVar5 = (byte *)((int)local_20[0] + ((int)pbVar5 - (int)puVar6));
        local_20[0] = puVar6;
      }
      else {
      }
      FUN_00553630(&DAT_02183ac0,local_20[0],pbVar5,local_34,uStack_30);
      FUN_0053f9a4(&DAT_02183ac0);
    }
    if (*(int *)(param_3 + 0x38) != 0) {
      FUN_004da65c(param_3);
    }
  }
  goto LAB_0053cec8;
}


