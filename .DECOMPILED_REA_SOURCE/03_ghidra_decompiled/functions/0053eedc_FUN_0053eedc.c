/* FUN_0053eedc @ 0053eedc  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053eedc(uint param_1)

{
  param_1 = param_1 & _DAT_02183c80;
  FUN_0053cca8(1,7,"\n*** uninit(0x%X)\n",param_1);
  if ((param_1 & 0x400) != 0) {
    _DAT_02183c80 = _DAT_02183c80 & 0xfffffbff;
    _DAT_02183c18 = "uninit_acodec";
    if (DAT_01a9ab68 != 0) {
      FUN_0040cf48(DAT_01a9ab68);
    }
    DAT_01a9ab68 = 0;
    _DAT_01a9ab80 = 0;
  }
  if ((param_1 & 0x800) != 0) {
    _DAT_02183c80 = _DAT_02183c80 & 0xfffff7ff;
    _DAT_02183c18 = "uninit_vcodec";
    if (DAT_01a9ab6c != 0) {
      FUN_004109d4(DAT_01a9ab6c);
    }
    DAT_01a9ab6c = 0;
  }
  if ((param_1 & 0x200) != 0) {
    _DAT_02183c80 = _DAT_02183c80 & 0xfffffdff;
    _DAT_02183c18 = "free_demuxer";
    if (DAT_01a9ab64 != 0) {
      DAT_01a9ab60 = *(int *)(DAT_01a9ab64 + 0x40);
      FUN_004d9d04(DAT_01a9ab64);
    }
    DAT_01a9ab64 = 0;
  }
  if ((param_1 & 0x40) != 0) {
    _DAT_02183c80 = _DAT_02183c80 & 0xffffffbf;
    _DAT_02183c18 = "uninit_stream";
    if (DAT_01a9ab60 != 0) {
      FUN_0055b1c8(DAT_01a9ab60);
    }
    DAT_01a9ab60 = 0;
  }
  if ((param_1 & 1) != 0) {
    _DAT_02183c80 = _DAT_02183c80 & 0xfffffffe;
    _DAT_02183c18 = "uninit_vo";
    (**(code **)(DAT_01a9ab94 + 0x24))();
    DAT_01a9ab94 = 0;
  }
  if ((param_1 & 8) != 0) {
    _DAT_02183c80 = _DAT_02183c80 & 0xfffffff7;
    _DAT_02183c18 = "uninit_getch2";
    FUN_0053cca8(1,7,"\n[[[uninit getch2]]]\n");
    FUN_005a34e0();
  }
  if ((param_1 & 0x100) != 0) {
    _DAT_02183c80 = _DAT_02183c80 & 0xfffffeff;
    _DAT_02183c18 = "uninit_vobsub";
    if (DAT_021821d4 != 0) {
      FUN_005562dc(DAT_021821d4);
    }
    DAT_021821d4 = 0;
  }
  if ((param_1 & 0x20) != 0) {
    _DAT_02183c80 = _DAT_02183c80 & 0xffffffdf;
    _DAT_02183c18 = "uninit_spudec";
    FUN_0054c4cc(DAT_021821d0);
    DAT_021821d0 = 0;
  }
  if ((param_1 & 2) != 0) {
    _DAT_02183c80 = _DAT_02183c80 & 0xfffffffd;
    _DAT_02183c18 = "uninit_ao";
    if (DAT_01a9abb4 != 0) {
      FUN_0053c5d8(&DAT_01a9ab7c);
    }
    if (DAT_01a9ab48 != 0) {
      (**(code **)(DAT_01a9ab48 + 0xc))(DAT_01a9ab54 == 0);
    }
    DAT_01a9ab48 = 0;
  }
  if ((param_1 & 0x80) != 0) {
    _DAT_02183c80 = _DAT_02183c80 & 0xffffff7f;
  }
  _DAT_02183c18 = (char *)0x0;
  return;
}


