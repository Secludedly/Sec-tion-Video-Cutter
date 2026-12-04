/* FUN_0053ddbc @ 0053ddbc  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0053ddbc(void)

{
  float fVar1;
  int iVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20 [4];
  
  iVar2 = DAT_01a9ab6c;
  *in_EAX = 0;
  uVar4 = DAT_01a9ab74;
  if (DAT_0214e640 == 0) {
    local_20[0] = 0;
    _DAT_02183c18 = "video_read_frame";
    fVar1 = *(float *)(iVar2 + 0x58);
    iVar3 = FUN_0050796c(iVar2,iVar2 + 0x58,local_20,(int)ROUND(_DAT_02183be8));
    if (-1 < iVar3) {
      if (DAT_02183d44 < iVar3) {
        DAT_02183d44 = iVar3;
      }
      *(float *)(iVar2 + 0x40) = fVar1 + *(float *)(iVar2 + 0x40);
      if (DAT_01a9ab68 == 0) {
        _DAT_02182238 = *(undefined4 *)(iVar2 + 0x46c);
        _DAT_02183c18 = "check_framedrop";
        iVar5 = 0;
      }
      else {
        _DAT_01a9aba8 = (double)((float)_DAT_01a9aba8 - fVar1);
        _DAT_02182238 = *(undefined4 *)(iVar2 + 0x46c);
        _DAT_02183c18 = "check_framedrop";
        if (*(int *)(DAT_01a9ab70 + 0x1c) == 0) {
          fVar7 = (float10)(**(code **)(DAT_01a9ab48 + 0x1c))();
          DAT_02183c90 = DAT_02183c90 + 1;
          if (((float)(fVar7 * (float10)_DAT_01a97144 - (float10)_DAT_01a9aba8) <
               fVar1 * (float)-DAT_02183d48 - 0.1) && (DAT_01a9ab44 != 2)) {
            DAT_02183c94 = DAT_02183c94 + 1;
            DAT_02183d48 = DAT_02183d48 + 1;
            iVar5 = DAT_02183bf0;
            goto LAB_0053de90;
          }
          DAT_02183d48 = 0;
        }
        iVar5 = 0;
      }
LAB_0053de90:
      FUN_0053cd84(iVar2,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),DAT_01a9ab78,0)
      ;
      FUN_0053d420(iVar2,DAT_01a9ab64,0);
      FUN_0053d878();
      _DAT_02183c18 = "decode_video";
      uVar4 = FUN_0041236c(iVar2,local_20[0],iVar3,iVar5,*(undefined4 *)(iVar2 + 0x20),
                           *(undefined4 *)(iVar2 + 0x24));
      *in_EAX = uVar4;
      return (float10)fVar1;
    }
  }
  else {
    do {
      fVar1 = *(float *)(iVar2 + 0x470);
      _DAT_02183c18 = "check_framedrop";
      if ((DAT_01a9ab68 == 0) || (*(int *)(DAT_01a9ab70 + 0x1c) != 0)) {
        iVar3 = 0;
      }
      else {
        fVar7 = (float10)(**(code **)(DAT_01a9ab48 + 0x1c))();
        DAT_02183c90 = DAT_02183c90 + 1;
        if ((fVar1 * (float)-DAT_02183d48 - 0.1 <=
             (float)(fVar7 * (float10)_DAT_01a97144 - (float10)_DAT_01a9aba8)) ||
           (DAT_01a9ab44 == 2)) {
          DAT_02183d48 = 0;
          iVar3 = 0;
        }
        else {
          DAT_02183c94 = DAT_02183c94 + 1;
          DAT_02183d48 = DAT_02183d48 + 1;
          iVar3 = DAT_02183bf0;
        }
      }
      _DAT_02183c18 = "decode video";
      iVar5 = FUN_00426b04(*(undefined4 *)(iVar2 + 0x494));
      if (iVar5 != 0) {
        uVar4 = 1;
LAB_0053e11d:
        (**(code **)(*(int *)(iVar2 + 0x494) + 8))(*(int *)(iVar2 + 0x494),0x11,iVar2 + 0x20);
        fVar7 = (float10)*(double *)(iVar2 + 0x20);
        fVar8 = (float10)-9.223372e+18;
        if ((byte)(fVar7 < fVar8 | (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar8)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar7 == fVar8) << 0xe) >> 8)) == 0x40) {
          FUN_0053cca8(1,1,"pts after filters MISSING\n");
          fVar8 = (float10)*(double *)(iVar2 + 0x60);
          *(double *)(iVar2 + 0x20) = *(double *)(iVar2 + 0x60);
          fVar7 = fVar8;
        }
        else {
          fVar8 = (float10)*(double *)(iVar2 + 0x60);
        }
        fVar9 = (float10)-9.223372e+18;
        if ((byte)(fVar8 < fVar9 | (byte)((ushort)((ushort)(NAN(fVar8) || NAN(fVar9)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar8 == fVar9) << 0xe) >> 8)) == 0x40) {
          fVar8 = fVar7;
        }
        else if (fVar7 < fVar8) {
          if (fVar8 - (float10)20.0 * (float10)*(float *)(iVar2 + 0x470) <= fVar7) {
            *(double *)(iVar2 + 0x20) = (double)((float10)*(float *)(iVar2 + 0x470) + fVar8);
          }
          else {
            *(double *)(iVar2 + 0x60) = (double)fVar7;
          }
          FUN_0053cca8(1,6,"pts value < previous\n");
          fVar7 = (float10)*(double *)(iVar2 + 0x20);
          fVar8 = (float10)*(double *)(iVar2 + 0x60);
        }
        fVar8 = fVar7 - fVar8;
        *(double *)(iVar2 + 0x60) = (double)fVar7;
        *(float *)(iVar2 + 0x40) = (float)(fVar8 + (float10)*(float *)(iVar2 + 0x40));
        if (DAT_01a9ab68 != 0) {
          _DAT_01a9aba8 = (double)((float10)_DAT_01a9aba8 - fVar8);
        }
        *in_EAX = uVar4;
        return fVar8;
      }
      _DAT_02183c18 = "video_read_frame";
      iVar5 = FUN_004da500(uVar4,local_20,&local_2c);
      bVar6 = iVar5 < 0;
      if (bVar6) {
        local_2c = 0;
        local_28 = 0xc3e00000;
        iVar5 = 0;
      }
      if (DAT_02183d44 < iVar5) {
        DAT_02183d44 = iVar5;
      }
      _DAT_02183c18 = "decode video";
      iVar5 = FUN_0041236c(iVar2,local_20[0],iVar5,iVar3,local_2c,local_28);
      if (iVar5 != 0) {
        FUN_0053cd84(iVar2,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),DAT_01a9ab78,
                     0);
        FUN_0053d420(iVar2,DAT_01a9ab64,0);
        FUN_0053d878();
        uVar4 = 1;
        goto LAB_0053e11d;
      }
      if (iVar3 != 0) {
        uVar4 = 0;
        goto LAB_0053e11d;
      }
    } while (!bVar6);
  }
  return -(float10)1;
}


