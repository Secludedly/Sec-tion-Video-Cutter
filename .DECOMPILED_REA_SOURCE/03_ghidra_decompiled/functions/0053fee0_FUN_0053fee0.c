/* FUN_0053fee0 @ 0053fee0  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0053fee0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  
  iVar1 = DAT_01a9ab6c;
  local_14 = 0;
  uStack_10 = 0xbff00000;
  if ((DAT_02183b94 == 0) || ((_DAT_02183c80 & 1) == 0)) {
    _DAT_02183c18 = "preinit_libvo";
    DAT_021821f4 = 0;
    DAT_01a9ab94 = FUN_00515f9c(DAT_02183bf4);
    if (DAT_01a9ab94 == 0) {
      FUN_0053cca8(1,0,"Error opening/initializing the selected video_out (-vo) device.\n");
      goto LAB_00540106;
    }
    _DAT_02183c80 = _DAT_02183c80 | 1;
  }
  iVar2 = FUN_0055aff8(*(undefined4 *)(DAT_01a9ab64 + 0x40),8,&local_14);
  if (iVar2 != -1) {
    *(float *)(DAT_01a9ab6c + 0x47c) = (float)(double)CONCAT44(uStack_10,local_14);
  }
  _DAT_02183c18 = "init_video_filters";
  local_20 = "_oldargs_";
  local_1c = DAT_01a9ab94;
  local_18 = 0;
  uVar3 = FUN_00426354(0,&DAT_01c8e9ee,&local_20);
  *(undefined4 *)(iVar1 + 0x494) = uVar3;
  uVar3 = FUN_00427020(uVar3);
  *(undefined4 *)(iVar1 + 0x494) = uVar3;
  _DAT_02183c18 = "init_video_codec";
  FUN_0053cca8(1,4,"==========================================================================\n");
  FUN_00410b3c(iVar1,DAT_02183bc4,DAT_02183bcc);
  FUN_0053cca8(1,4,"==========================================================================\n");
  if (*(int *)(iVar1 + 0xc) != 0) {
    _DAT_02183c80 = _DAT_02183c80 | 0x800;
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_0053cca8(0x29,4,"ID_VIDEO_CODEC=%s\n",*(undefined4 *)(*(int *)(iVar1 + 4) + 0x380));
    }
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0xc3e00000;
    *(undefined4 *)(iVar1 + 0x468) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    if (0 < DAT_02183bac) {
      DAT_02183c98 = FUN_00410718(iVar1);
      if (DAT_02183bac <= DAT_02183c98) {
        DAT_02183c98 = DAT_02183bac;
      }
      DAT_02183bac = DAT_02183c98;
      FUN_0053cca8(1,6,"AutoQ: setting quality to %d.\n",DAT_02183c98);
      FUN_004107b0(iVar1,DAT_02183c98);
    }
    _DAT_02183c18 = "init_vo";
    return 1;
  }
  if (DAT_02183b94 == 0) {
    FUN_0053eedc(1);
  }
LAB_00540106:
  *(undefined4 *)(DAT_01a9ab74 + 0x68) = 0;
  DAT_01a9ab6c = 0;
  return 0;
}


