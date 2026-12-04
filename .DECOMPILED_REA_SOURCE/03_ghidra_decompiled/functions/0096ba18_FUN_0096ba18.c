/* FUN_0096ba18 @ 0096ba18  depth=2 */

int FUN_0096ba18(int param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined1 local_8c [128];
  
  iVar6 = *(int *)(param_1 + 0x1c);
  if ((*(int *)(param_1 + 0x4c) < 1) || (*(int *)(param_1 + 0x50) < 1)) {
    FUN_012fba88(param_1,0x10,"The encoder timebase is not set.\n");
    return -0x16;
  }
  if (((*(byte *)(param_1 + 0x3c) & 0x80) != 0) &&
     ((*(byte *)(*(int *)(param_1 + 0xc) + 0x12) & 0x10) == 0)) {
    FUN_012fba88(param_1,0x10,"The copy_opaque flag is set, but the encoder does not support it.\n")
    ;
    return -0x16;
  }
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == 0) {
    iVar5 = FUN_01304e68(*(undefined4 *)(param_1 + 0x70));
    piVar9 = *(int **)(*(int *)(param_1 + 0xc) + 0x1c);
    if (piVar9 != (int *)0x0) {
      iVar2 = *piVar9;
      if (iVar2 == -1) {
        iVar10 = *(int *)(param_1 + 0x70);
LAB_0096bb43:
        FUN_0198add0(local_8c,0x80,&DAT_01e570c0,iVar10);
        puVar4 = (undefined1 *)FUN_01304b70(*(undefined4 *)(param_1 + 0x70));
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = local_8c;
        }
        FUN_012fba88(param_1,0x10,"Specified pixel format %s is invalid or not supported\n",puVar4);
        return -0x16;
      }
      iVar10 = *(int *)(param_1 + 0x70);
      while (iVar10 != iVar2) {
        iVar2 = piVar9[1];
        if (iVar2 == -1) goto LAB_0096bb43;
        piVar9 = piVar9 + 1;
      }
      if ((((iVar2 == 0xc) || (iVar2 == 0x8a)) || (iVar2 == 0xd)) ||
         ((iVar2 == 0x20 || (iVar2 == 0xe)))) {
        *(undefined4 *)(param_1 + 0x120) = 2;
      }
    }
    iVar2 = *(int *)(param_1 + 0x22c);
    if (iVar2 < 0) {
      iVar10 = *(int *)(iVar5 + 0x20);
LAB_0096bd2c:
      FUN_012fba88(param_1,0x18,
                   "Specified bit depth %d not possible with the specified pixel formats depth %d\n"
                   ,iVar2,iVar10);
      *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(iVar5 + 0x20);
    }
    else if ((8 < iVar2) && (iVar10 = *(int *)(iVar5 + 0x20), iVar10 < 9)) goto LAB_0096bd2c;
    if ((*(int *)(param_1 + 0x5c) < 1) || (*(int *)(param_1 + 0x60) < 1)) {
      FUN_012fba88(param_1,0x10,"dimensions not set\n");
      return -0x16;
    }
    iVar5 = *(int *)(param_1 + 0x54);
    if (((iVar5 != 0) && (iVar2 = *(int *)(param_1 + 0x4c), iVar2 != 0)) &&
       ((int)(0x7fffffff / (longlong)iVar2) < iVar5)) {
      FUN_012fba88(param_1,0x10,"ticks_per_frame %d too large for the timebase %d/%d.",iVar5,iVar2,
                   *(undefined4 *)(param_1 + 0x50));
      return -0x16;
    }
    if (*(int *)(param_1 + 0x2d0) != 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x2d0) + 4);
      if (*(int *)(iVar5 + 0x24) != *(int *)(param_1 + 0x70)) {
        FUN_012fba88(param_1,0x10,
                     "Mismatching AVCodecContext.pix_fmt and AVHWFramesContext.format\n");
        return -0x16;
      }
      if (*(int *)(param_1 + 0x274) == -1) {
        iVar5 = *(int *)(iVar5 + 0x28);
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x28);
        if (*(int *)(param_1 + 0x274) != iVar5) {
          uVar7 = FUN_01304b70(iVar5);
          uVar8 = FUN_01304b70(*(undefined4 *)(param_1 + 0x274));
          FUN_012fba88(param_1,0x10,
                       "Mismatching AVCodecContext.sw_pix_fmt (%s) and AVHWFramesContext.sw_format (%s)\n"
                       ,uVar8,uVar7);
          return -0x16;
        }
      }
      *(int *)(param_1 + 0x274) = iVar5;
    }
LAB_0096bbd7:
    uVar1 = *(uint *)(param_1 + 8);
  }
  else if (uVar1 == 1) {
    iVar5 = FUN_0096aa34();
    if (iVar5 < 0) {
      return iVar5;
    }
    goto LAB_0096bbd7;
  }
  if (uVar1 < 2) {
    uVar1 = *(uint *)(param_1 + 0x28);
    iVar5 = *(int *)(param_1 + 0x2c);
    if (((-1 < iVar5) && (iVar5 < 1)) && ((uVar1 != 0 && ((iVar5 < 0 || (uVar1 < 1000)))))) {
      FUN_012fba88(param_1,0x18,"Bitrate %I64d is extremely low, maybe you mean %I64dk\n",uVar1,
                   iVar5,uVar1,iVar5);
    }
  }
  if (*(int *)(param_1 + 0x1a8) == 0) {
    lVar3 = (longlong)*(int *)(param_1 + 0x180) * 3;
    if (lVar3 < 0) {
      lVar3 = lVar3 + 3;
    }
    *(uint *)(param_1 + 0x1a8) = (uint)lVar3 >> 2 | (int)((ulonglong)lVar3 >> 0x20) << 0x1e;
  }
  if ((*(byte *)(*(int *)(param_1 + 0x280) + 0x10) & 1) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x28) = 1;
  }
  if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x3f) & 0xe0) == 0x60) {
    iVar5 = FUN_012fc574();
    *(int *)(iVar6 + 0x30) = iVar5;
    if (iVar5 != 0) goto LAB_0096bac2;
LAB_0096bd88:
    iVar6 = -0xc;
  }
  else {
LAB_0096bac2:
    if ((*(byte *)(param_1 + 0x3c) & 0x40) != 0) {
      if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x12) & 0x40) == 0) {
        FUN_012fba88(param_1,0x10,
                     "Reconstructed frame output requested from an encoder not supporting it\n");
        return -0x28;
      }
      iVar5 = FUN_012fc574();
      *(int *)(iVar6 + 0x34) = iVar5;
      if (iVar5 == 0) goto LAB_0096bd88;
    }
    iVar6 = FUN_01a169df(param_1);
    if (0 < iVar6) {
      return 0;
    }
  }
  return iVar6;
}


