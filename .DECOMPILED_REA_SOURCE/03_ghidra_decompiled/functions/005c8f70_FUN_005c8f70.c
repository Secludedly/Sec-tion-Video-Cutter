/* FUN_005c8f70 @ 005c8f70  depth=0 */
/*   str: video_read_frame */
/*   str: video_read_frame */
/*   str: check_framedrop */
/*   str: check_framedrop */
/*   str: check_framedrop */
/*   str: decode_video */
/*   str: decode video */
/*   str: decode video */
/*   str: pts after filters MISSING\n */
/*   str: pts value < previous\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005c8f70(void)

{
  float fVar1;
  undefined4 uVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  bool bVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  undefined1 local_8c [56];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  *in_EAX = 0;
  uVar2 = DAT_021ba46c;
  iVar3 = DAT_021ba450;
  if (DAT_0214e640 != 0) {
    while( true ) {
      fVar1 = *(float *)(iVar3 + 0x470);
      DAT_021ba45c = "check_framedrop";
      if ((DAT_021ba44c != 0) && (*(int *)(DAT_021ba454 + 0x1c) == 0)) {
        fVar6 = (float10)(**(code **)(DAT_021ba3d8 + 0x1c))();
        _DAT_021ba4a0 = _DAT_021ba4a0 + 1;
        if ((float)(fVar6 * (float10)_DAT_01a97144 - (float10)*(double *)(PTR_DAT_01a9ba00 + 0x10))
            < fVar1 * (float)-DAT_021ba4ac - 0.1) {
          DAT_021ba4a4 = DAT_021ba4a4 + 1;
          DAT_021ba4ac = DAT_021ba4ac + 1;
        }
        else {
          DAT_021ba4ac = 0;
        }
      }
      DAT_021ba45c = "decode video";
      iVar4 = FUN_00426b04(*(undefined4 *)(iVar3 + 0x494));
      if (iVar4 != 0) break;
      DAT_021ba45c = "video_read_frame";
      iVar4 = FUN_004da500(uVar2,&local_28,&local_34);
      bVar5 = iVar4 < 0;
      if (bVar5) {
        local_34 = 0;
        local_30 = 0xc3e00000;
        iVar4 = 0;
      }
      if (DAT_021ba4a8 < iVar4) {
        DAT_021ba4a8 = iVar4;
      }
      DAT_021ba45c = "decode video";
      iVar4 = FUN_00411268(iVar3,local_28,iVar4,0,local_34,local_30,1,0xffffffff);
      if (iVar4 != 0) {
        FUN_0053cd84(iVar3,*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),DAT_021ba458,
                     0);
        FUN_0053d420(iVar3,DAT_021ba43c,0);
        break;
      }
      if (bVar5) {
        return -(float10)1;
      }
    }
    (**(code **)(*(int *)(DAT_021ba450 + 0x494) + 8))
              (*(int *)(DAT_021ba450 + 0x494),0x11,DAT_021ba450 + 0x20);
    fVar6 = (float10)*(double *)(DAT_021ba450 + 0x20);
    fVar7 = (float10)-9.223372e+18;
    if ((byte)(fVar6 < fVar7 | (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar7)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar6 == fVar7) << 0xe) >> 8)) == 0x40) {
      FUN_0053cca8(1,1,"pts after filters MISSING\n");
      iVar3 = DAT_021ba450;
      fVar7 = (float10)*(double *)(DAT_021ba450 + 0x60);
      *(double *)(DAT_021ba450 + 0x20) = *(double *)(DAT_021ba450 + 0x60);
      fVar6 = fVar7;
    }
    else {
      fVar7 = (float10)*(double *)(DAT_021ba450 + 0x60);
      iVar3 = DAT_021ba450;
    }
    fVar8 = (float10)-9.223372e+18;
    if ((byte)(fVar7 < fVar8 | (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar7 == fVar8) << 0xe) >> 8)) == 0x40) {
      *(double *)(iVar3 + 0x60) = (double)fVar6;
      fVar7 = fVar6;
    }
    else if (fVar6 < fVar7) {
      if (fVar7 - (float10)20.0 * (float10)*(float *)(iVar3 + 0x470) <= fVar6) {
        *(double *)(iVar3 + 0x20) = (double)((float10)*(float *)(iVar3 + 0x470) + fVar7);
      }
      else {
        *(double *)(iVar3 + 0x60) = (double)fVar6;
      }
      FUN_0053cca8(1,6,"pts value < previous\n");
      fVar6 = (float10)*(double *)(DAT_021ba450 + 0x20);
      fVar7 = (float10)*(double *)(DAT_021ba450 + 0x60);
      iVar3 = DAT_021ba450;
    }
    fVar7 = fVar6 - fVar7;
    *(double *)(iVar3 + 0x60) = (double)fVar6;
    *(float *)(iVar3 + 0x40) = (float)(fVar7 + (float10)*(float *)(iVar3 + 0x40));
    if (DAT_021ba44c != 0) {
      *(double *)(PTR_DAT_01a9ba00 + 0x10) =
           (double)((float10)*(double *)(PTR_DAT_01a9ba00 + 0x10) - fVar7);
    }
    *in_EAX = 1;
    return fVar7;
  }
  local_28 = 0;
  DAT_021ba45c = "video_read_frame";
  fVar1 = *(float *)(DAT_021ba450 + 0x58);
  iVar3 = FUN_0050796c(DAT_021ba450,DAT_021ba450 + 0x58,&local_28,(int)ROUND(_DAT_02183be8));
  if (iVar3 < 0) {
    if (*(int *)(*DAT_021ba43c + 0x38) == 0) {
      FUN_004db0b0(DAT_021ba43c,DAT_021ba43c[4],DAT_021ba43c[5],0);
    }
    else {
      local_20[0] = 0xffffffff;
      local_24 = 0xffffffff;
      (**(code **)(*DAT_021ba43c + 0x40))(DAT_021ba43c,0,0,local_8c,&local_24,local_20);
      FUN_004db0b0(DAT_021ba43c,local_54,local_50,0);
    }
    iVar3 = FUN_0050796c(DAT_021ba450,DAT_021ba450 + 0x58,&local_28,(int)ROUND(_DAT_02183be8));
    if (iVar3 <= DAT_021ba4a8) goto LAB_005c9014;
  }
  else if (iVar3 <= DAT_021ba4a8) goto LAB_005c9014;
  DAT_021ba4a8 = iVar3;
LAB_005c9014:
  iVar4 = DAT_021ba450;
  *(float *)(DAT_021ba450 + 0x40) = fVar1 + *(float *)(DAT_021ba450 + 0x40);
  if (DAT_021ba44c == 0) {
    _DAT_02182238 = *(undefined4 *)(iVar4 + 0x46c);
    DAT_021ba45c = "check_framedrop";
  }
  else {
    *(double *)(PTR_DAT_01a9ba00 + 0x10) =
         (double)((float)*(double *)(PTR_DAT_01a9ba00 + 0x10) - fVar1);
    _DAT_02182238 = *(undefined4 *)(iVar4 + 0x46c);
    DAT_021ba45c = "check_framedrop";
    if (*(int *)(DAT_021ba454 + 0x1c) == 0) {
      fVar6 = (float10)(**(code **)(DAT_021ba3d8 + 0x1c))();
      _DAT_021ba4a0 = _DAT_021ba4a0 + 1;
      iVar4 = DAT_021ba450;
      if ((float)(fVar6 * (float10)_DAT_01a97144 - (float10)*(double *)(PTR_DAT_01a9ba00 + 0x10)) <
          fVar1 * (float)-DAT_021ba4ac - 0.1) {
        DAT_021ba4a4 = DAT_021ba4a4 + 1;
        DAT_021ba4ac = DAT_021ba4ac + 1;
      }
      else {
        DAT_021ba4ac = 0;
      }
    }
  }
  FUN_0053cd84(iVar4,*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24),DAT_021ba458,0);
  FUN_0053d420(DAT_021ba450,DAT_021ba43c,0);
  DAT_021ba45c = "decode_video";
  iVar3 = FUN_00411268(DAT_021ba450,local_28,iVar3,0,*(undefined4 *)(DAT_021ba450 + 0x20),
                       *(undefined4 *)(DAT_021ba450 + 0x24),1,0xffffffff,0xffffffff);
  if (iVar3 == -1) {
    DAT_021ba3f8 = 1;
    iVar3 = 0;
  }
  *in_EAX = iVar3;
  return (float10)fVar1;
}


