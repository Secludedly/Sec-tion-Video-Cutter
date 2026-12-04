/* FUN_0053e2b4 @ 0053e2b4  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053e2b4(float param_1,float param_2,float param_3)

{
  longlong lVar1;
  float fVar2;
  void *_Memory;
  size_t _Size;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  float10 fVar9;
  undefined8 uVar10;
  char *pcVar11;
  int iVar12;
  double dVar13;
  int local_40;
  int local_20 [4];
  
  iVar7 = DAT_01a9ab6c;
  local_20[0] = 0;
  FUN_005a345c();
  if ((int)DAT_01a9b900 < 1) {
    _Size = 0x50;
    local_40 = 0x4f;
  }
  else {
    local_40 = DAT_01a9b900 - 1;
    _Size = DAT_01a9b900;
  }
  _Memory = malloc(_Size);
  if (DAT_01a9ab68 == 0) {
    if (iVar7 == 0) goto LAB_0053e42e;
LAB_0053e327:
    FUN_0053d828(_Memory,local_20,local_40,"V:%6.1f ",*(undefined4 *)(iVar7 + 0x20),
                 *(undefined4 *)(iVar7 + 0x24));
  }
  else {
    dVar13 = (double)param_1;
    FUN_0053d828(_Memory,local_20,local_40,"A:%6.1f ",dVar13);
    if (iVar7 != 0) goto LAB_0053e327;
    fVar9 = (float10)FUN_004db5ec(DAT_01a9ab64);
    fVar2 = (float)fVar9;
    FUN_0053d828(_Memory,local_20,local_40,&DAT_01c8e48d,dVar13);
    if (param_1 <= 0.0) {
      FUN_0053d828(_Memory,local_20,local_40,"unknown",dVar13);
    }
    else {
      lVar1 = (longlong)ROUND(param_1 * 10.0);
      uVar10 = FUN_01989464(lVar1,600,0);
      iVar12 = SUB84(dVar13,0);
      iVar3 = FUN_01989714(uVar10,0x3c,0);
      iVar4 = FUN_01989464(lVar1,36000,0);
      if (iVar4 < 1) {
        if (0 < iVar3) goto LAB_0053e720;
      }
      else {
        FUN_0053d828(_Memory,local_20,local_40,&DAT_01c8e497,iVar4);
LAB_0053e720:
        iVar12 = iVar3;
        FUN_0053d828(_Memory,local_20,local_40,"%02d:",iVar3);
      }
      uVar5 = FUN_01989714(lVar1,10,0);
      uVar10 = FUN_01989464(lVar1,10,0,iVar12,uVar5);
      uVar5 = FUN_01989714(uVar10,0x3c,0);
      FUN_0053d828(_Memory,local_20,local_40,"%02d.%1d",uVar5);
    }
    dVar13 = (double)fVar2;
    FUN_0053d828(_Memory,local_20,local_40,") of %.1f (",dVar13);
    if (fVar2 <= 0.0) {
      FUN_0053d828(_Memory,local_20,local_40,"unknown",dVar13);
    }
    else {
      lVar1 = (longlong)ROUND(fVar2 * 10.0);
      uVar10 = FUN_01989464(lVar1,600,0);
      iVar12 = SUB84(dVar13,0);
      iVar3 = FUN_01989714(uVar10,0x3c,0);
      iVar4 = FUN_01989464(lVar1,36000,0);
      if (iVar4 < 1) {
        if (0 < iVar3) goto LAB_0053e8a4;
      }
      else {
        FUN_0053d828(_Memory,local_20,local_40,&DAT_01c8e497,iVar4);
LAB_0053e8a4:
        iVar12 = iVar3;
        FUN_0053d828(_Memory,local_20,local_40,"%02d:",iVar3);
      }
      uVar5 = FUN_01989714(lVar1,10,0);
      uVar10 = FUN_01989464(lVar1,10,0,iVar12,uVar5);
      uVar6 = FUN_01989714(uVar10,0x3c,0);
      dVar13 = (double)CONCAT44(uVar5,uVar6);
      FUN_0053d828(_Memory,local_20,local_40,"%02d.%1d",uVar6);
    }
    FUN_0053d828(_Memory,local_20,local_40,&DAT_01c8e4b7,dVar13);
  }
  if (DAT_01a9ab68 == 0) {
    if (iVar7 == 0) goto LAB_0053e42e;
LAB_0053e38e:
    FUN_0053d828(_Memory,local_20,local_40,"%3d/%3d ",(int)ROUND(*(float *)(iVar7 + 0x44)),
                 *(undefined4 *)(iVar7 + 0x48));
    fVar2 = *(float *)(iVar7 + 0x40);
    if (0.5 < fVar2) {
      FUN_0053d828(_Memory,local_20,local_40,"%2d%% %2d%% %4.1f%% ",
                   (int)ROUND(((float)_DAT_02183b98 * 100.0 * _DAT_01a97144) / fVar2),
                   (int)ROUND(((float)_DAT_02183ba0 * 100.0 * _DAT_01a97144) / fVar2),
                   (double)(((float)_DAT_02183c88 * 100.0 * _DAT_01a97144) / fVar2));
    }
    else {
      FUN_0053d828(_Memory,local_20,local_40,"??%% ??%% ??,?%% ");
    }
    dVar13 = (double)CONCAT44(DAT_02183c98,DAT_02183c94);
    pcVar11 = "%d %d ";
  }
  else {
    if (iVar7 != 0) {
      FUN_0053d828(_Memory,local_20,local_40,"A-V:%7.3f ct:%7.3f ",(double)param_2,(double)param_3);
      goto LAB_0053e38e;
    }
    if (_DAT_01a9aba8 <= 0.5) {
      FUN_0053d828(_Memory,local_20,local_40,"??,?%% ");
      goto LAB_0053e42e;
    }
    dVar13 = (_DAT_02183c88 * 100.0) / _DAT_01a9aba8;
    pcVar11 = "%4.1f%% ";
  }
  FUN_0053d828(_Memory,local_20,local_40,pcVar11,dVar13);
LAB_0053e42e:
  if (0 < DAT_01a97168) {
    FUN_0053d828(_Memory,local_20,local_40,"%d%% ",DAT_021843f8);
  }
  if ((byte)(_DAT_01a97144 < 1.0 | (byte)((ushort)((ushort)NAN(_DAT_01a97144) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_01a97144 == 1.0) << 0xe) >> 8)) != 0x40) {
    FUN_0053d828(_Memory,local_20,local_40,"%4.2fx ",(double)_DAT_01a97144);
  }
  if (DAT_021ba2b8 != 0) {
    *(undefined1 *)((int)_Memory + local_20[0]) = 0;
    FUN_0053cca8(0x2d,5,"%s%s\r",_Memory,DAT_021ba2b8);
    free(_Memory);
    return;
  }
  DAT_021ba2b8 = 0;
  puVar8 = (undefined1 *)((int)_Memory + local_20[0]);
  for (iVar7 = local_40 - local_20[0]; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = 0x20;
    puVar8 = puVar8 + 1;
  }
  *(undefined1 *)((int)_Memory + local_40) = 0;
  FUN_0053cca8(0x2d,5,&DAT_01c8e533,_Memory);
  free(_Memory);
  return;
}


