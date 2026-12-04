/* FUN_00506664 @ 00506664  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00506664(int *param_1)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  float10 fVar20;
  undefined8 in_stack_ffffff70;
  undefined4 uVar23;
  undefined8 uVar21;
  double dVar22;
  int local_30 [4];
  int local_20 [4];
  
  DAT_01a94bd0 = -1;
  _DAT_01a94bd4 = -1;
  DAT_01a94bd8 = 0xffffffff;
  puVar1 = (uint *)*param_1;
  iVar5 = FUN_00506568();
  switch(iVar5) {
  case 0:
    if (*(int *)(puVar1[0x15] + 100) == 6) {
      if (param_1[0x135] == 0) {
        return 0;
      }
      param_1[2] = *(int *)(param_1[0x135] + 0x10);
    }
    while( true ) {
      DAT_0214e9e4 = 0;
      DAT_0214e9e8 = 0;
      DAT_02182144 = 0;
      _DAT_01a94be8 = 0xc0200000;
      FUN_0053cca8(0xd,6,"Searching for sequence header... ");
      while (iVar7 = FUN_004f5e78(puVar1), iVar7 != 0x1b3) {
        if ((iVar7 == 0) || (iVar7 = FUN_004f607c(puVar1), iVar7 == 0)) {
          iVar5 = FUN_0053cc70(0xd,6);
          if (iVar5 != 0) {
            FUN_0053cca8(0xd,6,"NONE :(\n");
          }
          FUN_0053cca8(0xd,1,"MPEG: FATAL: EOF while searching for sequence header.\n");
          return 0;
        }
      }
      uVar11 = puVar1[8] - 4;
      uVar6 = *puVar1;
      DAT_01a94bd0 = uVar11 + uVar6;
      _DAT_01a94bd4 =
           (puVar1[9] - 1) + (uint)(3 < puVar1[8]) + ((int)uVar6 >> 0x1f) +
           (uint)CARRY4(uVar11,uVar6);
      FUN_0053cca8(0xd,6,&DAT_01c095cb);
      if (DAT_0214e9e0 == (undefined1 *)0x0) {
        DAT_0214e9e0 = malloc(0x100040);
        if (DAT_0214e9e0 == (undefined1 *)0x0) goto LAB_00507591;
        puVar16 = DAT_0214e9e0 + 0x100000;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar16 = 0;
          puVar16 = puVar16 + 1;
        }
      }
      iVar7 = FUN_004f5f4c(puVar1);
      if (iVar7 == 0) {
        FUN_0053cca8(0xd,1,"FATAL: Cannot read sequence header.\n");
        return 0;
      }
      iVar7 = FUN_004dffec(&DAT_02806d80,DAT_0214e9e0 + 4);
      if (iVar7 == 0) break;
      FUN_0053cca8(0xd,1,"MPEG: bad sequence header\n");
    }
    iVar12 = FUN_004f5e78(puVar1);
    iVar7 = DAT_0214e9e4;
    if (iVar12 == 0x1b5) {
      iVar12 = FUN_004f5f4c(puVar1);
      if (iVar12 == 0) {
LAB_0050779d:
        FUN_0053cca8(0xd,1,"FATAL: Cannot read sequence header extension.\n");
        return 0;
      }
      iVar7 = FUN_004e00c8(&DAT_02806d80,DAT_0214e9e0 + iVar7 + 4);
      if (iVar7 != 0) {
        FUN_0053cca8(0xd,1,"MPEG: bad sequence header extension\n");
        return 0;
      }
    }
    iVar7 = DAT_02806d80;
    param_1[2] = ~-(uint)(DAT_02806d80 == 0) + 0x10000002;
    fVar3 = ((float)_DAT_02806d98 * _DAT_02806d94) / (float)_DAT_02806d9c;
    param_1[0x11b] = (int)fVar3;
    fVar4 = 0.0;
    if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) != 0x40) {
      fVar4 = 1.0 / fVar3;
    }
    param_1[0x11c] = (int)fVar4;
    iVar12 = DAT_02806d84;
    param_1[0x121] = DAT_02806d84;
    iVar14 = DAT_02806d88;
    param_1[0x122] = DAT_02806d88;
    if (DAT_02806da0 != 0x3ffff) {
      param_1[0x120] = DAT_02806da0 * 0x32;
    }
    pcVar8 = "MPEG2";
    if (iVar7 != 0) {
      pcVar8 = "MPEG1";
    }
    FUN_0053cca8(0xd,4,"VIDEO:  %s  %dx%d  (aspect %d)  %5.3f fps  %5.1f kbps (%4.1f kbyte/s)\n",
                 pcVar8,iVar12,iVar14,DAT_02806d8c,(double)fVar3,
                 (double)((float)(param_1[0x120] << 3) / 1000.0),
                 (double)((float)param_1[0x120] / 1000.0));
    fVar20 = (float10)FUN_004e01e0(&DAT_02806d80);
    param_1[0x11d] = (int)(float)fVar20;
LAB_00507774:
    iVar7 = FUN_004f5e78(puVar1);
    if (((iVar7 != 0x1b3) && (iVar7 != 0x1b8)) && (iVar7 != 0x100)) goto code_r0x00507791;
    DAT_02145488 = DAT_0214e9e4;
    if (0x100 < DAT_0214e9e4) {
      puts("bizzard header over 256!!!");
    }
    puVar16 = DAT_0214e9e0;
    puVar18 = &DAT_028055a0;
    for (iVar7 = DAT_02145488; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar18 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar18 = puVar18 + 1;
    }
    goto LAB_005066a9;
  case 1:
    DAT_0214e9e4 = 0;
    DAT_0214e9e8 = 0;
    FUN_0053cca8(0xd,6,"Searching for Video Object Start code... ");
LAB_00506828:
    iVar7 = FUN_004f5e78(puVar1);
    if (0x11f < iVar7) goto code_r0x0050683b;
    FUN_0053cca8(0xd,6,&DAT_01c095cb);
    if (DAT_0214e9e0 != (undefined1 *)0x0) goto LAB_00506e9e;
    DAT_0214e9e0 = malloc(0x100040);
    if (DAT_0214e9e0 == (undefined1 *)0x0) goto LAB_00507591;
    puVar16 = DAT_0214e9e0 + 0x100000;
    for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar16 = 0;
      puVar16 = puVar16 + 1;
    }
LAB_00506e9e:
    FUN_0053cca8(0xd,6,"Searching for Video Object Layer Start code... ");
    while( true ) {
      uVar23 = (undefined4)((ulonglong)in_stack_ffffff70 >> 0x20);
      iVar12 = FUN_004f5e78(puVar1);
      in_stack_ffffff70 = CONCAT44(uVar23,iVar12);
      FUN_0053cca8(0xd,6,"M4V: 0x%X\n",iVar12);
      iVar7 = DAT_0214e9e4;
      if (iVar12 - 0x120U < 0x10) break;
      if ((iVar12 == 0) || (iVar7 = FUN_004f5f4c(puVar1), iVar7 == 0)) {
LAB_00506847:
        FUN_0053cca8(0xd,6,"NONE :(\n");
        return 0;
      }
    }
    iVar12 = FUN_004f5f4c(puVar1);
    if (iVar12 == 0) {
      FUN_0053cca8(0xd,1,"Can\'t read Video Object Layer Header\n",in_stack_ffffff70);
      return 0;
    }
    FUN_004e029c(&DAT_02806d80,DAT_0214e9e0 + iVar7 + 4);
    dVar22 = (double)(float)param_1[0x11b];
    FUN_0053cca8(0xd,6,"OK! FPS SEEMS TO BE %.3f\nSearching for Video Object Plane Start code... ",
                 dVar22);
    iVar7 = 0;
    while( true ) {
      while( true ) {
        iVar14 = FUN_004f5e78(puVar1);
        iVar12 = DAT_0214e9e4;
        if (iVar14 == 0x1b6) break;
        if ((iVar14 == 0) || (iVar12 = FUN_004f5f4c(puVar1), iVar12 == 0)) goto LAB_00506847;
      }
      iVar14 = FUN_004f5f4c(puVar1);
      if (iVar14 == 0) {
        FUN_0053cca8(0xd,1,"Can\'t read Video Object Plane Header\n",dVar22);
        return 0;
      }
      FUN_004e07c0(&DAT_02806d80,DAT_0214e9e0 + iVar12 + 4);
      param_1[0x121] = DAT_02806d84;
      param_1[0x122] = DAT_02806d88;
      local_30[iVar7] = DAT_02806dc4;
      if ((byte)(_DAT_02806d94 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02806d94) << 10) >> 8) |
                (byte)((ushort)((ushort)(_DAT_02806d94 == 0.0) << 0xe) >> 8)) != 0x40) break;
      iVar7 = iVar7 + 1;
      if (2 < iVar7) {
        iVar7 = local_30[0];
        if (local_30[1] < local_30[0]) {
          iVar7 = local_30[1];
        }
        if (local_30[0] < local_30[1]) {
          local_30[0] = local_30[1];
        }
        iVar12 = local_30[2];
        if (iVar7 < local_30[2]) {
          iVar12 = iVar7;
        }
        iVar7 = local_30[2];
        if (local_30[2] < local_30[0]) {
          iVar7 = local_30[0];
        }
        iVar13 = 0;
        iVar14 = iVar12;
        do {
          iVar2 = local_30[iVar13];
          if ((iVar12 < iVar2) && (iVar2 < iVar7)) {
            iVar14 = iVar2;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != 3);
        dVar22 = (double)CONCAT44(iVar14,iVar12);
        FUN_0053cca8(0xd,6,"MIN: %d, mid: %d, max: %d\n",iVar12,iVar14,iVar7);
        iVar13 = iVar14 - iVar12;
        if (iVar7 - iVar14 < iVar14 - iVar12) {
          iVar13 = iVar7 - iVar14;
        }
        if (0 < iVar13) {
          _DAT_02806d94 = (float)DAT_02806dbc / (float)iVar13;
          dVar22 = (double)_DAT_02806d94;
          FUN_0053cca8(0xd,6,"FPS seems to be: %f, resolution: %d, delta_units: %d\n",dVar22,
                       DAT_02806dbc,iVar13);
        }
        if ((byte)(_DAT_02806d94 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02806d94) << 10) >> 8) |
                  (byte)((ushort)((ushort)(_DAT_02806d94 == 0.0) << 0xe) >> 8)) != 0x40) break;
        goto LAB_0050726f;
      }
    }
    fVar3 = _DAT_02806d94;
    param_1[0x11b] = (int)_DAT_02806d94;
    param_1[0x11c] = (int)(1.0 / fVar3);
    dVar22 = (double)fVar3;
    FUN_0053cca8(0xd,4,"FPS seems to be: %f\n",dVar22);
LAB_0050726f:
    FUN_0053cca8(0xd,6,&DAT_01c095cb,dVar22);
    param_1[2] = 0x10000004;
    break;
  case 2:
    DAT_0214e9e4 = 0;
    DAT_0214e9e8 = 0;
    FUN_0053cca8(0xd,6,"Searching for sequence parameter set... ");
LAB_005068b4:
    uVar6 = FUN_004f5e78(puVar1);
    uVar23 = (undefined4)((ulonglong)in_stack_ffffff70 >> 0x20);
    if ((uVar6 & 0xffffff9f) == 0x107) {
      if (uVar6 == 0x107) goto LAB_005068a8;
      uVar6 = puVar1[8] - 4;
      uVar11 = *puVar1;
      DAT_01a94bd0 = uVar6 + uVar11;
      _DAT_01a94bd4 =
           (puVar1[9] - 1) + (uint)(3 < puVar1[8]) + ((int)uVar11 >> 0x1f) +
           (uint)CARRY4(uVar6,uVar11);
      FUN_0053cca8(0xd,6,&DAT_01c095cb);
      if (DAT_0214e9e0 != (undefined1 *)0x0) goto LAB_00506927;
      DAT_0214e9e0 = malloc(0x100040);
      if (DAT_0214e9e0 != (undefined1 *)0x0) {
        puVar9 = (undefined4 *)(DAT_0214e9e0 + 0x100000);
        uVar6 = 0x40;
        bVar19 = ((uint)puVar9 & 1) != 0;
        puVar17 = puVar9;
        if (bVar19) {
          puVar17 = (undefined4 *)(DAT_0214e9e0 + 0x100001);
          *(undefined1 *)puVar9 = 0;
          uVar6 = 0x3f;
        }
        puVar9 = puVar17;
        if (((uint)puVar17 & 2) != 0) {
          puVar9 = (undefined4 *)((int)puVar17 + 2);
          *(undefined2 *)puVar17 = 0;
          uVar6 = uVar6 - 2;
        }
        for (uVar11 = uVar6 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        puVar17 = puVar9;
        if ((uVar6 & 2) != 0) {
          puVar17 = (undefined4 *)((int)puVar9 + 2);
          *(undefined2 *)puVar9 = 0;
        }
        if (bVar19) {
          *(undefined1 *)puVar17 = 0;
        }
LAB_00506927:
        iVar7 = DAT_0214e9e4;
        iVar12 = FUN_004f5f4c(puVar1);
        if (iVar12 == 0) {
          FUN_0053cca8(0xd,1,"Can\'t read sequence parameter set\n");
          return 0;
        }
        iVar7 = iVar7 + 4;
        FUN_004e0958(&DAT_02806d80,DAT_0214e9e0 + iVar7,DAT_0214e9e4 - iVar7);
        FUN_004fd980();
        uVar21 = CONCAT44(uVar23,local_30 + 3);
        FUN_005020d8(DAT_0214e9e0 + iVar7,DAT_0214e9e4 - iVar7,local_20,local_30 + 3);
        FUN_00502268();
        fVar20 = (float10)FUN_00502624(local_20[0],local_30[3]);
        param_1[0x11d] = (int)(float)fVar20;
        DAT_02806d84 = local_20[0];
        DAT_02806d88 = local_30[3];
        puVar9 = (undefined4 *)param_1[0x135];
        if (puVar9 == (undefined4 *)0x0) {
          puVar9 = calloc(1,0x28);
          param_1[0x135] = (int)puVar9;
        }
        *puVar9 = 0x28;
        puVar9[1] = local_20[0];
        puVar9[2] = local_30[3];
        *(undefined2 *)(puVar9 + 3) = 0;
        *(undefined2 *)((int)puVar9 + 0xe) = 0x18;
        puVar9[4] = 0x31435641;
        puVar9[5] = local_30[3] * local_20[0];
        puVar9[6] = 0;
        puVar9[7] = 0;
        puVar9[8] = 0;
        puVar9[9] = 0;
        param_1[0x121] = local_20[0];
        param_1[0x122] = local_30[3];
        FUN_0053cca8(0xd,6,"Searching for picture parameter set... ");
        while( true ) {
          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
          uVar6 = FUN_004f5e78(puVar1);
          uVar21 = CONCAT44(uVar23,uVar6);
          FUN_0053cca8(0xd,6,"H264: 0x%X\n",uVar6);
          if ((uVar6 & 0xffffff9f) == 0x108) break;
          if (uVar6 == 0) goto LAB_00506847;
LAB_00506a40:
          iVar7 = FUN_004f5f4c(puVar1);
          if (iVar7 == 0) goto LAB_00506847;
        }
        if (uVar6 == 0x108) goto LAB_00506a40;
        FUN_0053cca8(0xd,6,"OK!\nSearching for Slice... ",uVar21);
        FUN_0053cca8(0xd,6,&DAT_01c095cb);
        param_1[2] = 0x10000005;
LAB_00506acd:
        if ((byte)(_DAT_02806d94 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02806d94) << 10) >> 8) |
                  (byte)((ushort)((ushort)(_DAT_02806d94 == 0.0) << 0xe) >> 8)) == 0x40) {
          _DAT_02806d94 = 25.0;
        }
        fVar3 = _DAT_02806d94;
        param_1[0x11b] = (int)_DAT_02806d94;
        param_1[0x11c] = (int)(1.0 / fVar3);
        FUN_0053cca8(0xd,4,"FPS seems to be: %f\n",(double)fVar3);
        break;
      }
      goto LAB_00507591;
    }
    if (uVar6 != 0) goto LAB_005068a8;
    goto LAB_00506847;
  case 3:
    DAT_0214e9e4 = 0;
    DAT_0214e9e8 = 0;
    FUN_0053cca8(0xd,6,"Searching for hevc vps... ");
LAB_00506b5c:
    iVar7 = FUN_004f5e78(puVar1);
    if (iVar7 != 0) {
      if ((iVar7 >> 1 & 0x3fU) != 0x20) goto code_r0x00506b7a;
      uVar6 = puVar1[8] - 4;
      uVar11 = *puVar1;
      DAT_01a94bd0 = uVar6 + uVar11;
      _DAT_01a94bd4 =
           (puVar1[9] - 1) + (uint)(3 < puVar1[8]) + ((int)uVar11 >> 0x1f) +
           (uint)CARRY4(uVar6,uVar11);
      FUN_0053cca8(0xd,6,&DAT_01c095cb);
      if (DAT_0214e9e0 != (undefined1 *)0x0) goto LAB_00506f68;
      DAT_0214e9e0 = malloc(0x100040);
      if (DAT_0214e9e0 != (undefined1 *)0x0) {
        puVar16 = DAT_0214e9e0 + 0x100000;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar16 = 0;
          puVar16 = puVar16 + 1;
        }
LAB_00506f68:
        FUN_004f5bb0();
        iVar7 = DAT_0214e9e4;
        iVar12 = FUN_004f5f4c(puVar1);
        if (iVar12 == 0) {
          FUN_0053cca8(0xd,1,"Can\'t read hevc vps\n");
          return 0;
        }
        FUN_004f11e8(&DAT_02806d80,DAT_0214e9e0 + iVar7 + 5,DAT_0214e9e4 - (iVar7 + 5));
        FUN_0053cca8(0xd,6,"Searching for hevc sps... ");
        while( true ) {
          uVar23 = (undefined4)((ulonglong)in_stack_ffffff70 >> 0x20);
          iVar7 = FUN_004f5e78(puVar1);
          if (iVar7 == 0) goto LAB_00506847;
          in_stack_ffffff70 = CONCAT44(uVar23,iVar7);
          FUN_0053cca8(0xd,6,"HEVC: 0x%X\n",iVar7);
          if ((iVar7 >> 1 & 0x3fU) == 0x21) break;
          iVar7 = FUN_004f5f4c(puVar1);
          if (iVar7 == 0) goto LAB_00506847;
        }
        puts("hevc sps found");
        iVar7 = DAT_0214e9e4;
        iVar12 = FUN_004f5f4c(puVar1);
        if (iVar12 == 0) {
          FUN_0053cca8(0xd,1,"Can\'t read hevc sps\n",in_stack_ffffff70);
          return 0;
        }
        FUN_004f3bc8(&DAT_02806d80,DAT_0214e9e0 + iVar7 + 5,DAT_0214e9e4 - (iVar7 + 5));
        FUN_0053cca8(0xd,6,"Searching for hevc pps... ");
        while( true ) {
          iVar7 = FUN_004f5e78(puVar1);
          if (iVar7 == 0) goto LAB_00506847;
          FUN_0053cca8(0xd,6,"HEVC: 0x%X\n",iVar7);
          if ((iVar7 >> 1 & 0x3fU) == 0x22) break;
          iVar7 = FUN_004f5f4c(puVar1);
          if (iVar7 == 0) goto LAB_00506847;
        }
        puts("hevc pps found");
        goto LAB_00506acd;
      }
      goto LAB_00507591;
    }
    goto LAB_00506847;
  case 4:
    DAT_0214e9e4 = 0;
    DAT_0214e9e8 = 0;
    FUN_0053cca8(0xd,4,"Searching for VC1 sequence header... ");
    while (iVar7 = FUN_004f5e78(puVar1), iVar7 != 0x10f) {
      if ((iVar7 == 0) || (iVar7 = FUN_004f607c(puVar1), iVar7 == 0)) {
        iVar5 = FUN_0053cc70(0xd,6);
        if (iVar5 != 0) {
          FUN_0053cca8(0xd,6,"NONE :(\n");
        }
        FUN_0053cca8(0xd,1,"Couldn\'t find VC-1 sequence header\n");
        return 0;
      }
    }
    FUN_0053cca8(0xd,4,"found\n");
    if (DAT_0214e9e0 == (undefined1 *)0x0) {
      DAT_0214e9e0 = malloc(0x100040);
      if (DAT_0214e9e0 == (undefined1 *)0x0) {
LAB_00507591:
        FUN_0053cca8(0xd,1,"Cannot allocate shared memory.\n");
        return 0;
      }
      puVar16 = DAT_0214e9e0 + 0x100000;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar16 = 0;
        puVar16 = puVar16 + 1;
      }
    }
    iVar7 = FUN_004f5f4c(puVar1);
    if (iVar7 == 0) {
      FUN_0053cca8(0xd,1,"Couldn\'t read VC-1 sequence header!\n");
      return 0;
    }
    while (iVar7 = FUN_004f5e78(puVar1), iVar7 != 0x10e) {
      if ((iVar7 == 0) || (iVar7 = FUN_004f607c(puVar1), iVar7 == 0)) {
        FUN_0053cca8(0xd,6,"Couldn\'t find VC-1 entry point sync-code:(\n");
        return 0;
      }
    }
    iVar7 = FUN_004f5f4c(puVar1);
    if (iVar7 == 0) {
      FUN_0053cca8(0xd,6,"Couldn\'t read VC-1 entry point sync-code:(\n");
      return 0;
    }
    iVar7 = FUN_004e11b0(&DAT_02806d80,DAT_0214e9e0 + 4,DAT_0214e9e4 + -4);
    if (iVar7 != 0) {
      param_1[2] = 0x31435657;
      piVar15 = calloc(1,DAT_0214e9e4 + 0x29);
      param_1[0x135] = (int)piVar15;
      iVar7 = DAT_0214e9e4;
      if (piVar15 == (int *)0x0) {
        FUN_0053cca8(0xd,1,"Couldn\'t alloc %d bytes for VC-1 extradata!\n",DAT_0214e9e4 + 0x28);
        return 0;
      }
      iVar14 = DAT_0214e9e4 + 0x29;
      piVar10 = piVar15;
      for (iVar12 = iVar14; iVar12 != 0; iVar12 = iVar12 + -1) {
        *(undefined1 *)piVar10 = 0;
        piVar10 = (int *)((int)piVar10 + 1);
      }
      *piVar15 = iVar14;
      puVar16 = DAT_0214e9e0;
      puVar18 = (undefined1 *)((int)piVar15 + 0x29);
      for (iVar12 = iVar7; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar18 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar18 = puVar18 + 1;
      }
      piVar15[4] = param_1[2];
      iVar12 = DAT_02806d84;
      param_1[0x121] = DAT_02806d84;
      piVar15[1] = iVar12;
      iVar14 = DAT_02806d88;
      param_1[0x122] = DAT_02806d88;
      piVar15[2] = iVar14;
      fVar3 = _DAT_02806d94;
      if (0.0 < _DAT_02806d94) {
        param_1[0x11c] = (int)(1.0 / _DAT_02806d94);
        param_1[0x11b] = (int)fVar3;
      }
      FUN_0053cca8(0xd,4,"VIDEO:  VC-1  %dx%d, %5.3f fps, header len: %d\n",iVar12,iVar14,
                   (double)(float)param_1[0x11b],iVar7);
    }
    FUN_00502fa8(DAT_0214e9e0 + 4,DAT_0214e9e4 + -4);
    break;
  case 5:
    iVar7 = *(int *)(puVar1[0x15] + 100);
    if ((iVar7 == 6) || (iVar7 == 3)) {
      iVar12 = param_1[0x135];
      if (iVar12 == 0) {
        return 0;
      }
      param_1[2] = *(int *)(iVar12 + 0x10);
      param_1[0x121] = *(int *)(iVar12 + 4);
      iVar12 = *(int *)(iVar12 + 8);
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      param_1[0x122] = iVar12;
    }
    if ((iVar7 == 7) && ((param_1[2] == 0x3167706d || (param_1[2] == 0x3267706d)))) {
      DAT_02145488 = 0;
      iVar7 = FUN_004d9724(puVar1);
      piVar15 = (int *)puVar1[2];
      if (iVar7 == 0) {
        piVar15 = (int *)0x0;
      }
      else {
        for (; *piVar15 != -0x4cff0000; piVar15 = (int *)((int)piVar15 + 1)) {
        }
        if (piVar15 != (int *)0x0) {
          piVar10 = piVar15 + 1;
          iVar7 = piVar15[1];
          if (((iVar7 != -0x4cff0000) && (iVar7 != -0x47ff0000)) && (iVar7 != 0x10000)) {
            for (piVar10 = (int *)((int)piVar15 + 5);
                ((iVar7 = *piVar10, iVar7 != -0x4cff0000 && (iVar7 != -0x47ff0000)) &&
                (iVar7 != 0x10000)); piVar10 = (int *)((int)piVar10 + 1)) {
            }
          }
          DAT_02145488 = (int)piVar10 - (int)piVar15;
        }
      }
      if (DAT_02145488 != 0) {
        if (0x100 < DAT_0214e9e4) {
          puts("mov : bizzard header over 256!!!");
        }
        puVar16 = &DAT_028055a0;
        for (iVar7 = DAT_02145488; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar16 = (char)*piVar15;
          piVar15 = (int *)((int)piVar15 + 1);
          puVar16 = puVar16 + 1;
        }
      }
    }
    break;
  default:
    if (iVar5 == 0) {
LAB_005066a9:
      DAT_01a94bd8 = 0;
      goto LAB_005066b3;
    }
    goto LAB_0050670b;
  }
  DAT_01a94bd8 = 0xffffffff;
LAB_0050670b:
  if (iVar5 == 2) {
    DAT_01a94bd8 = 1;
    return 1;
  }
LAB_005066b3:
  if (iVar5 == 3) {
    DAT_01a94bd8 = 2;
  }
  return 1;
code_r0x00506b7a:
  iVar7 = FUN_004f607c(puVar1);
  if (iVar7 == 0) goto LAB_00506847;
  goto LAB_00506b5c;
LAB_005068a8:
  iVar7 = FUN_004f607c(puVar1);
  if (iVar7 == 0) goto LAB_00506847;
  goto LAB_005068b4;
code_r0x0050683b:
  iVar7 = FUN_004f607c(puVar1);
  if (iVar7 == 0) goto LAB_00506847;
  goto LAB_00506828;
code_r0x00507791:
  iVar7 = FUN_004f5f4c(puVar1);
  if (iVar7 == 0) goto LAB_0050779d;
  goto LAB_00507774;
}


