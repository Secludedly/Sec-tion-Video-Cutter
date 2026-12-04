/* FUN_00411268 @ 00411268  depth=1 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00411268(int *param_1,int param_2,int param_3,int param_4,double param_5,int param_6,
                uint param_7,int param_8)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint local_a4;
  int local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  uint local_90;
  int local_8c;
  int local_80;
  double local_74;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar6 = FUN_005a386c();
  piVar2 = *(int **)(*param_1 + 0x54);
  FUN_00507934(&DAT_02804080);
  uVar14 = DAT_02804084;
  uVar12 = DAT_02804080;
  if (param_6 == 0) goto LAB_00411320;
  if (piVar2[0x19] == 0x1d) {
    if (param_1[2] == 0x10000005) goto LAB_00411e14;
    if (param_1[2] == 0x43564548) {
      local_5c = DAT_02804090;
      local_58 = DAT_02804094;
      local_54 = DAT_02804080;
      local_50 = DAT_02804084;
      local_48 = DAT_028040ac;
      local_40 = DAT_028040b4;
      iVar7 = FUN_004f583c(param_2 + DAT_028040b8,param_3 - DAT_028040b8,&local_5c);
      uVar14 = local_50;
      uVar12 = local_54;
      if (iVar7 != 0) {
        DAT_02804080 = local_54;
        DAT_02804084 = local_50;
        DAT_02804090 = local_5c;
        DAT_02804094 = local_58;
        DAT_028040a8 = local_4c;
        DAT_028040ac = local_48;
        DAT_028040b0 = local_44;
        DAT_028040b4 = local_40;
        if ((0 < DAT_021453e4) && (local_4c == 3)) {
          DAT_021453e4 = DAT_021453e4 + -1;
          FUN_00410e60(local_54,local_50,param_3,param_3 >> 0x1f);
          FUN_0041054c();
          return 0;
        }
        if (0x31 < DAT_021453d8) {
          puts("enqueue_pos : queue size out of range");
        }
        (&DAT_028040e0)[DAT_021453d8 * 4] = uVar12;
        (&DAT_028040e4)[DAT_021453d8 * 4] = uVar14;
        (&DAT_028040e8)[DAT_021453d8 * 4] = uVar12;
        (&DAT_028040ec)[DAT_021453d8 * 4] = uVar14;
        DAT_021453d8 = DAT_021453d8 + 1;
        FUN_0041054c();
      }
      goto LAB_00411320;
    }
  }
  else if (piVar2[0x19] == 0x1e) {
LAB_00411e14:
    local_3c = DAT_02804090;
    local_38 = DAT_02804094;
    local_34 = DAT_02804080;
    local_30 = DAT_02804084;
    local_28 = DAT_028040ac;
    local_20 = DAT_028040b4;
    iVar7 = FUN_00501918(param_2 + DAT_028040b8,param_3 - DAT_028040b8,&local_3c);
    uVar14 = local_30;
    uVar12 = local_34;
    if (iVar7 != 0) {
      DAT_02804080 = local_34;
      DAT_02804084 = local_30;
      DAT_02804090 = local_3c;
      DAT_02804094 = local_38;
      DAT_028040a8 = local_2c;
      DAT_028040ac = local_28;
      DAT_028040b0 = local_24;
      DAT_028040b4 = local_20;
      if ((0 < DAT_021453e4) && (local_2c == 3)) {
        DAT_021453e4 = DAT_021453e4 + -1;
        if (0x31 < DAT_021453d8) {
          puts("enqueue_pos : queue size out of range");
        }
        (&DAT_028040e0)[DAT_021453d8 * 4] = uVar12;
        (&DAT_028040e4)[DAT_021453d8 * 4] = uVar14;
        (&DAT_028040e8)[DAT_021453d8 * 4] = uVar12;
        (&DAT_028040ec)[DAT_021453d8 * 4] = uVar14;
        DAT_021453d8 = DAT_021453d8 + 1;
        FUN_0041054c();
        return 0;
      }
      if (0x31 < DAT_021453d8) {
        puts("enqueue_pos : queue size out of range");
      }
      (&DAT_028040e0)[DAT_021453d8 * 4] = uVar12;
      (&DAT_028040e4)[DAT_021453d8 * 4] = uVar14;
      (&DAT_028040e8)[DAT_021453d8 * 4] = uVar12;
      (&DAT_028040ec)[DAT_021453d8 * 4] = uVar14;
      DAT_021453d8 = DAT_021453d8 + 1;
      FUN_0041054c();
    }
    goto LAB_00411320;
  }
  if (0x31 < DAT_021453d8) {
    puts("enqueue_pos : queue size out of range");
  }
  (&DAT_028040e0)[DAT_021453d8 * 4] = uVar12;
  (&DAT_028040e4)[DAT_021453d8 * 4] = uVar14;
  (&DAT_028040e8)[DAT_021453d8 * 4] = uVar12;
  (&DAT_028040ec)[DAT_021453d8 * 4] = uVar14;
  DAT_021453d8 = DAT_021453d8 + 1;
  FUN_0041054c();
LAB_00411320:
  if (DAT_0214e640 != 0) {
    if ((DAT_021453c4 == 0) ||
       (local_80 = (**(code **)(DAT_021453c4 + 0xc))(param_1,9,0), local_80 < 10)) {
      local_80 = param_1[0x11a];
    }
    else {
      local_80 = local_80 + -10;
      if (param_1[0x11a] < local_80) {
        local_80 = param_1[0x11a];
      }
      else {
        param_1[0x11a] = local_80;
      }
    }
    if (local_80 == 0x40) {
      FUN_0053cca8(0xd,1,"Too many buffered pts\n");
    }
    else if (local_80 < 1) {
      iVar7 = 0;
LAB_004116ce:
      *(double *)(param_1 + iVar7 * 2 + 0x1a) = param_5;
      param_1[0x11a] = local_80 + 1;
    }
    else {
      if (*(double *)(param_1 + 0x1a) < param_5) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          if (local_80 <= iVar7) goto LAB_004116ce;
        } while (param_5 <= *(double *)(param_1 + iVar7 * 2 + 0x1a));
      }
      piVar8 = param_1 + local_80 * 2 + 0x18;
      iVar9 = local_80;
      do {
        piVar8[2] = *piVar8;
        piVar8[3] = piVar8[1];
        iVar9 = iVar9 + -1;
        piVar8 = piVar8 + -2;
      } while (iVar7 < iVar9);
      *(double *)(param_1 + iVar7 * 2 + 0x1a) = param_5;
      param_1[0x11a] = local_80 + 1;
    }
  }
  iVar7 = (**(code **)(DAT_021453c4 + 0x10))(param_1,param_2,param_3);
  fflush((FILE *)(_iob_exref + 0x20));
  if ((iVar7 == 0) || (param_6 == 0)) {
    if (piVar2[0x19] == 0xb) {
      if (DAT_021453c8 < 1) {
        puts("dequeue_disp : pts queue empty");
      }
      else {
        DAT_021453c8 = DAT_021453c8 + -1;
        dVar1 = *(double *)(&DAT_02804410 + DAT_021453c8 * 0x58);
        if ((byte)(dVar1 < 0.0 | (byte)((ushort)((ushort)NAN(dVar1) << 10) >> 8) |
                  (byte)((ushort)((ushort)(dVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
          *(double *)(&DAT_02804410 + DAT_021453c8 * 0x58) = _DAT_021453d0;
          dVar1 = _DAT_021453d0;
        }
        _DAT_021453d0 = dVar1 + (double)*(float *)(&DAT_0280442c + DAT_021453c8 * 0x58);
        puVar11 = &DAT_02804400 + DAT_021453c8 * 0x16;
        puVar13 = (undefined4 *)&DAT_02805540;
        for (iVar9 = 0x16; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        }
      }
      uVar14 = DAT_028040ec;
      uVar12 = DAT_028040e8;
      iVar9 = DAT_028040e4;
      uVar10 = DAT_028040e0;
      if (DAT_021453d8 < 1) {
        puts("dequeue_pos : queue empty");
        uVar12 = 0;
        uVar14 = 0;
        uVar10 = 0;
        iVar9 = 0;
      }
      else {
        DAT_021453d8 = DAT_021453d8 + -1;
        memmove(&DAT_028040e0,&DAT_028040f0,DAT_021453d8 * 0x10);
      }
      _DAT_02805540 = uVar10;
      DAT_02805544 = iVar9;
      _DAT_02805548 = uVar12;
      _DAT_0280554c = uVar14;
      if ((DAT_01a9137c < iVar9) || ((DAT_01a9137c <= iVar9 && (DAT_01a91378 <= uVar10)))) {
        bVar4 = false;
      }
      else {
        putchar(7);
        puts("re-meet first frame in file");
        _DAT_02805540 = 0xffffffff;
        DAT_02805544 = -1;
        _DAT_02805548 = 0xffffffff;
        _DAT_0280554c = 0xffffffff;
        _DAT_02805550 = 0;
        _DAT_02805554 = 0xbff00000;
        DAT_02805558 = 0xffffffff;
        DAT_0280555c = -1;
        _DAT_02805560 = 0xffffffff;
        _DAT_02805564 = 0xffffffff;
        _DAT_02805568 = 0xffffffff;
        _DAT_0280556c = 0xbf800000;
        _DAT_02805570 = 0xffffffff;
        _DAT_02805574 = 0xffffffff;
        _DAT_02805578 = 0xffffffff;
        _DAT_0280557c = 0xffffffff;
        _DAT_02805580 = 0xffffffff;
        _DAT_02805584 = 0xffffffff;
        _DAT_02805588 = 0xffffffff;
        _DAT_0280558c = 0xffffffff;
        _DAT_02805590 = 0;
        _DAT_02805594 = 0xbff00000;
        bVar4 = true;
      }
      local_74 = (double)CONCAT44(_DAT_02805554,_DAT_02805550);
      DAT_01a91378 = uVar10;
      DAT_01a9137c = iVar9;
    }
    else {
      local_74 = (double)CONCAT44(_DAT_02805554,_DAT_02805550);
      bVar4 = false;
    }
  }
  else {
    DAT_021453dc = DAT_021453dc + 1;
    if (DAT_021453dc == 1) {
      for (; DAT_021453e8 != 0; DAT_021453e8 = DAT_021453e8 + -1) {
        if (DAT_021453c8 < 1) {
          puts("dequeue_disp : pts queue empty");
        }
        else {
          DAT_021453c8 = DAT_021453c8 + -1;
          dVar1 = *(double *)(&DAT_02804410 + DAT_021453c8 * 0x58);
          if ((byte)(dVar1 < 0.0 | (byte)((ushort)((ushort)NAN(dVar1) << 10) >> 8) |
                    (byte)((ushort)((ushort)(dVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
            *(double *)(&DAT_02804410 + DAT_021453c8 * 0x58) = _DAT_021453d0;
            dVar1 = _DAT_021453d0;
          }
          _DAT_021453d0 = dVar1 + (double)*(float *)(&DAT_0280442c + DAT_021453c8 * 0x58);
          puVar11 = &DAT_02804400 + DAT_021453c8 * 0x16;
          puVar13 = &DAT_02804080;
          for (iVar9 = 0x16; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
        }
        if (DAT_021453d8 < 1) {
          puts("dequeue_pos : queue empty");
        }
        else {
          DAT_021453d8 = DAT_021453d8 + -1;
          memmove(&DAT_028040e0,&DAT_028040f0,DAT_021453d8 * 0x10);
        }
      }
    }
    iVar9 = piVar2[0x19];
    if ((iVar9 == 0x2e) || (((iVar9 == 2 || (iVar9 == 0x1d)) && (param_1[2] == 0x31435657)))) {
      if (DAT_01a9137c < 0) {
        if (DAT_021453d8 < 1) {
          puts("dequeue_pos : queue empty");
        }
        else {
          local_b0 = DAT_028040e4;
          local_b4 = DAT_028040e0;
        }
        _DAT_02805540 = 0xffffffff;
        DAT_02805544 = -1;
        _DAT_02805548 = 0xffffffff;
        _DAT_0280554c = 0xffffffff;
        _DAT_02805550 = 0;
        _DAT_02805554 = 0xbff00000;
        DAT_02805558 = 0xffffffff;
        DAT_0280555c = -1;
        _DAT_02805560 = 0xffffffff;
        _DAT_02805564 = 0xffffffff;
        _DAT_02805568 = 0xffffffff;
        _DAT_0280556c = 0xbf800000;
        _DAT_02805570 = 0xffffffff;
        _DAT_02805574 = 0xffffffff;
        _DAT_02805578 = 0xffffffff;
        _DAT_0280557c = 0xffffffff;
        _DAT_02805580 = 0xffffffff;
        _DAT_02805584 = 0xffffffff;
        _DAT_02805588 = 0xffffffff;
        _DAT_0280558c = 0xffffffff;
        _DAT_02805590 = 0;
        _DAT_02805594 = 0xbff00000;
        local_74 = -1.0;
        bVar4 = false;
        DAT_01a91378 = local_b4;
        DAT_01a9137c = local_b0;
      }
      else {
        if (DAT_021453c8 < 1) {
          puts("dequeue_disp : pts queue empty");
        }
        else {
          DAT_021453c8 = DAT_021453c8 + -1;
          iVar9 = DAT_021453c8 * 0x58;
          dVar1 = *(double *)(&DAT_02804410 + iVar9);
          if ((byte)(dVar1 < 0.0 | (byte)((ushort)((ushort)NAN(dVar1) << 10) >> 8) |
                    (byte)((ushort)((ushort)(dVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
            *(undefined4 *)(&DAT_02804410 + iVar9) = DAT_021453d0;
            *(undefined4 *)(&DAT_02804414 + iVar9) = DAT_021453d4;
          }
          _DAT_021453d0 =
               *(double *)(&DAT_02804410 + DAT_021453c8 * 0x58) +
               (double)*(float *)(&DAT_0280442c + DAT_021453c8 * 0x58);
          puVar11 = &DAT_02804400 + DAT_021453c8 * 0x16;
          puVar13 = (undefined4 *)&DAT_02805540;
          for (iVar9 = 0x16; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
        }
        if (DAT_021453d8 < 1) {
          puts("dequeue_pos : queue empty");
        }
        else {
          local_a4 = DAT_028040e0;
          local_a0 = DAT_028040e4;
          local_ac = DAT_028040e8;
          local_a8 = DAT_028040ec;
          DAT_021453d8 = DAT_021453d8 + -1;
          memmove(&DAT_028040e0,&DAT_028040f0,DAT_021453d8 * 0x10);
        }
        _DAT_02805540 = local_a4;
        DAT_02805544 = local_a0;
        _DAT_02805548 = local_ac;
        _DAT_0280554c = local_a8;
        if ((DAT_01a9137c < local_a0) || ((DAT_01a9137c <= local_a0 && (DAT_01a91378 <= local_a4))))
        {
          bVar4 = false;
        }
        else {
          putchar(7);
          puts("re-meet first frame in file");
          _DAT_02805540 = 0xffffffff;
          DAT_02805544 = -1;
          _DAT_02805548 = 0xffffffff;
          _DAT_0280554c = 0xffffffff;
          _DAT_02805550 = 0;
          _DAT_02805554 = 0xbff00000;
          DAT_02805558 = 0xffffffff;
          DAT_0280555c = -1;
          _DAT_02805560 = 0xffffffff;
          _DAT_02805564 = 0xffffffff;
          _DAT_02805568 = 0xffffffff;
          _DAT_0280556c = 0xbf800000;
          _DAT_02805570 = 0xffffffff;
          _DAT_02805574 = 0xffffffff;
          _DAT_02805578 = 0xffffffff;
          _DAT_0280557c = 0xffffffff;
          _DAT_02805580 = 0xffffffff;
          _DAT_02805584 = 0xffffffff;
          _DAT_02805588 = 0xffffffff;
          _DAT_0280558c = 0xffffffff;
          _DAT_02805590 = 0;
          _DAT_02805594 = 0xbff00000;
          bVar4 = true;
        }
        local_74 = (double)CONCAT44(_DAT_02805554,_DAT_02805550);
        DAT_01a91378 = local_a4;
        DAT_01a9137c = local_a0;
      }
    }
    else {
      if (DAT_021453c8 < 1) {
        puts("dequeue_disp : pts queue empty");
      }
      else {
        DAT_021453c8 = DAT_021453c8 + -1;
        dVar1 = *(double *)(&DAT_02804410 + DAT_021453c8 * 0x58);
        if ((byte)(dVar1 < 0.0 | (byte)((ushort)((ushort)NAN(dVar1) << 10) >> 8) |
                  (byte)((ushort)((ushort)(dVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
          *(double *)(&DAT_02804410 + DAT_021453c8 * 0x58) = _DAT_021453d0;
          dVar1 = _DAT_021453d0;
        }
        _DAT_021453d0 = dVar1 + (double)*(float *)(&DAT_0280442c + DAT_021453c8 * 0x58);
        puVar11 = &DAT_02804400 + DAT_021453c8 * 0x16;
        puVar13 = (undefined4 *)&DAT_02805540;
        for (iVar9 = 0x16; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        }
      }
      if (DAT_021453d8 < 1) {
        puts("dequeue_pos : queue empty");
      }
      else {
        local_90 = DAT_028040e0;
        local_8c = DAT_028040e4;
        local_9c = DAT_028040e8;
        local_98 = DAT_028040ec;
        DAT_021453d8 = DAT_021453d8 + -1;
        memmove(&DAT_028040e0,&DAT_028040f0,DAT_021453d8 * 0x10);
      }
      _DAT_02805540 = local_90;
      DAT_02805544 = local_8c;
      _DAT_02805548 = local_9c;
      _DAT_0280554c = local_98;
      if ((DAT_01a9137c < local_8c) || ((DAT_01a9137c <= local_8c && (DAT_01a91378 <= local_90)))) {
        bVar4 = false;
      }
      else {
        putchar(7);
        puts("re-meet first frame in file");
        _DAT_02805540 = 0xffffffff;
        DAT_02805544 = -1;
        _DAT_02805548 = 0xffffffff;
        _DAT_0280554c = 0xffffffff;
        _DAT_02805550 = 0;
        _DAT_02805554 = 0xbff00000;
        DAT_02805558 = 0xffffffff;
        DAT_0280555c = -1;
        _DAT_02805560 = 0xffffffff;
        _DAT_02805564 = 0xffffffff;
        _DAT_02805568 = 0xffffffff;
        _DAT_0280556c = 0xbf800000;
        _DAT_02805570 = 0xffffffff;
        _DAT_02805574 = 0xffffffff;
        _DAT_02805578 = 0xffffffff;
        _DAT_0280557c = 0xffffffff;
        _DAT_02805580 = 0xffffffff;
        _DAT_02805584 = 0xffffffff;
        _DAT_02805588 = 0xffffffff;
        _DAT_0280558c = 0xffffffff;
        _DAT_02805590 = 0;
        _DAT_02805594 = 0xbff00000;
        bVar4 = true;
      }
      local_74 = (double)CONCAT44(_DAT_02805554,_DAT_02805550);
      DAT_01a91378 = local_90;
      DAT_01a9137c = local_8c;
    }
  }
  if (DAT_02806fd4 != 0) {
    FastExitMediaState();
  }
  iVar9 = FUN_005a386c();
  _DAT_02183b98 = (double)((float)_DAT_02183b98 + (float)(uint)(iVar9 - iVar6) * 1e-06);
  if ((iVar7 == 0) || (param_4 != 0)) {
    return 0;
  }
  if (DAT_0214e640 != 0) {
    iVar6 = param_1[0x11a];
    param_1[0x11a] = iVar6 + -1;
    local_74 = *(double *)(param_1 + iVar6 * 2 + 0x18);
  }
  iVar6 = param_1[0x125];
  DAT_021453e0 = iVar7;
  if ((bVar4) && (DAT_021456e0 == 0)) {
    (**(code **)(iVar6 + 8))(iVar6,7,0);
    iVar6 = FUN_005a386c();
    _DAT_02183ba0 = (double)((float)_DAT_02183ba0 + (float)(uint)(iVar6 - iVar9) * 1e-06);
    return -1;
  }
  uVar10 = _DAT_02805540;
  iVar5 = DAT_02805544;
  if ((((*(int *)(*piVar2 + 0x38) != 0) && (iVar3 = piVar2[0x19], iVar3 != 3)) && (iVar3 != 7)) &&
     ((iVar3 != 0x31 && (iVar3 != 0x30)))) {
    uVar10 = DAT_02805558;
    iVar5 = DAT_0280555c;
  }
  if ((param_8 <= iVar5) && ((param_8 < iVar5 || (param_7 <= uVar10)))) {
    (**(code **)(iVar6 + 0x14))(iVar6,iVar7,_DAT_02182dc0 + local_74);
  }
  (**(code **)(iVar6 + 8))(iVar6,7,0);
  iVar6 = FUN_005a386c();
  _DAT_02183ba0 = (double)((float)_DAT_02183ba0 + (float)(uint)(iVar6 - iVar9) * 1e-06);
  return (-(uint)!bVar4 & 2) - 1;
}


