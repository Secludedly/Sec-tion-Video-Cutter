/* FUN_005c8afc @ 005c8afc  depth=0 */
/*   str: in funcCloseMovieFile() */
/*   str: reset PlayOver to 1 in funcCloseMovieFile() */
/*   str: \n*** uninit(0x%X)\n */
/*   str: uninit_acodec */
/*   str: uninit_vcodec */
/*   str: uninit_vcodec */
/*   str: uninit_vcodec */
/*   str: %s okay\n */
/*   str: %s okay\n */
/*   str: %s okay\n */
/*   str: free_demuxer */
/*   str: uninit_stream */
/*   str: uninit_vo */
/*   str: uninit_vo */
/*   str: uninit_vo */
/*   str: uninit_getch2 */
/*   str: \n[[[uninit getch2]]]\n */
/*   str: uninit_vobsub */
/*   str: uninit_spudec */
/*   str: uninit_ao */
/*   str: uninit_ao */
/*   str: uninit_ao */
/*   str: uninit_input */
/*   str: sub_free */
/*   str: funcCloseMovieFile() okay */

undefined4 FUN_005c8afc(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  FILE *_File;
  
  if (DAT_021ba3f0 == 0) {
    return 1;
  }
  puts("in funcCloseMovieFile()");
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  if ((DAT_021ba408 != 0) && (DAT_021ba404 != 0)) {
    FUN_005c1a2c(DAT_021ba408);
  }
  DAT_021ba408 = 0;
  DAT_021ba404 = 0;
  FUN_004fd8fc();
  FUN_005b1724();
  puts("reset PlayOver to 1 in funcCloseMovieFile()");
  fflush(_File);
  uVar2 = DAT_021ba3f0;
  DAT_021ba3f8 = 1;
  FUN_0053cca8(1,7,"\n*** uninit(0x%X)\n",DAT_021ba3f0 & 0xffff);
  if ((uVar2 & 0x400) != 0) {
    DAT_021ba3f0 = DAT_021ba3f0 & 0xfffffbff;
    DAT_021ba45c = "uninit_acodec";
    if (DAT_021ba44c != 0) {
      FUN_0040cf48(DAT_021ba44c);
    }
    DAT_021ba44c = 0;
  }
  if ((uVar2 & 0x800) != 0) {
    DAT_021ba3f0 = DAT_021ba3f0 & 0xfffff7ff;
    DAT_021ba45c = "uninit_vcodec";
    puts("uninit_vcodec");
    fflush(_File);
    if (DAT_021ba450 != 0) {
      FUN_004109d4(DAT_021ba450);
    }
    printf("%s okay\n",DAT_021ba45c);
    fflush(_File);
    DAT_021ba450 = 0;
  }
  if ((uVar2 & 0x200) != 0) {
    DAT_021ba3f0 = DAT_021ba3f0 & 0xfffffdff;
    DAT_021ba45c = "free_demuxer";
    if (DAT_021ba43c != 0) {
      FUN_004d9d04(DAT_021ba43c);
    }
    DAT_021ba43c = 0;
    DAT_021ba454 = 0;
    DAT_021ba46c = 0;
  }
  if ((uVar2 & 0x40) != 0) {
    DAT_021ba3f0 = DAT_021ba3f0 & 0xffffffbf;
    DAT_021ba45c = "uninit_stream";
    if (DAT_021ba468 != 0) {
      FUN_0055b1c8(DAT_021ba468);
    }
    DAT_021ba468 = 0;
  }
  iVar3 = DAT_021ba440;
  if (DAT_021ba440 != 0) {
    iVar1 = *(int *)(*(int *)(DAT_021ba440 + 0x70) + 0x68);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x4d4) = 0;
    }
    FUN_004d9d04(iVar3);
    DAT_021ba440 = 0;
  }
  if (DAT_021ba470 != 0) {
    FUN_0055b1c8(DAT_021ba470);
    DAT_021ba470 = 0;
  }
  if ((uVar2 & 1) != 0) {
    DAT_021ba3f0 = DAT_021ba3f0 & 0xfffffffe;
    DAT_021ba45c = "uninit_vo";
    (**(code **)(DAT_021ba444 + 0x1c))();
    (**(code **)(DAT_021ba444 + 0x1c))();
    puts(DAT_021ba45c);
    fflush(_File);
    (**(code **)(DAT_021ba444 + 0x24))();
    printf("%s okay\n",DAT_021ba45c);
    fflush(_File);
    DAT_021ba444 = 0;
  }
  if ((uVar2 & 8) != 0) {
    DAT_021ba3f0 = DAT_021ba3f0 & 0xfffffff7;
    DAT_021ba45c = "uninit_getch2";
    FUN_0053cca8(1,7,"\n[[[uninit getch2]]]\n");
    FUN_005a34e0();
  }
  if ((uVar2 & 0x100) != 0) {
    DAT_021ba3f0 = DAT_021ba3f0 & 0xfffffeff;
    DAT_021ba45c = "uninit_vobsub";
    if (DAT_021821d4 != 0) {
      FUN_005562dc(DAT_021821d4);
    }
    DAT_021821d4 = 0;
  }
  if ((uVar2 & 0x20) != 0) {
    DAT_021ba3f0 = DAT_021ba3f0 & 0xffffffdf;
    DAT_021ba45c = "uninit_spudec";
    FUN_0054c4cc(DAT_021821d0);
    DAT_021821d0 = 0;
  }
  if ((uVar2 & 2) != 0) {
    DAT_021ba3f0 = DAT_021ba3f0 & 0xfffffffd;
    DAT_021ba45c = "uninit_ao";
    puts("uninit_ao");
    fflush(_File);
    (**(code **)(DAT_021ba3d8 + 0xc))(1);
    DAT_021ba3d8 = 0;
    printf("%s okay\n",DAT_021ba45c);
    fflush(_File);
  }
  if ((uVar2 & 0x80) != 0) {
    DAT_021ba3f0 = DAT_021ba3f0 & 0xffffff7f;
  }
  if (0 < *(int *)(PTR_DAT_01a9ba00 + 0x24)) {
    DAT_021ba45c = "sub_free";
    iVar3 = 0;
    do {
      FUN_005535a8(*(undefined4 *)(PTR_DAT_01a9ba00 + iVar3 * 4 + 0x34));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(PTR_DAT_01a9ba00 + 0x24));
    *(undefined4 *)(PTR_DAT_01a9ba00 + 0x24) = 0;
  }
  DAT_021821cc = 0;
  DAT_02183aa4 = 0;
  DAT_02183aa0 = 0;
  DAT_021ba45c = (char *)0x0;
  FUN_0052f304(DAT_028095d8);
  DAT_021ba3f0 = 0;
  puts("funcCloseMovieFile() okay");
  fflush(_File);
  return 0;
}


