/* FUN_005d1b2c @ 005d1b2c  depth=0 */
/*   str: noname.edl */
/*   str: facStepForward : eof */
/*   str: total time used %d(ms), read %d, render %d, decode %d\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005d1b2c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  if (DAT_021ba3f0 == 0) {
    return 1;
  }
  iVar1 = FUN_005a3888();
  DAT_021ba428 = 0;
  DAT_021ba424 = 0;
  _DAT_021ba430 = _DAT_02809590;
  _DAT_01a9bb40 = _DAT_02809590 - 1.0;
  _DAT_01a9bb58 = 0;
  _DAT_01a9bb5c = 0x404e0000;
  _DAT_01a9bb48 = _DAT_01a9bb40;
  _DAT_01a9bb50 = _DAT_01a9bb40;
  remove("noname.edl");
  iVar5 = 0;
  do {
    do {
      local_20[0] = 0;
      local_24 = 0;
      iVar2 = FUN_005a3888();
      iVar3 = FUN_0050796c(DAT_021ba450,local_20,&local_24,(int)ROUND(_DAT_02183be8));
      iVar4 = FUN_005a3888();
      iVar5 = iVar5 + (iVar4 - iVar2);
      if (iVar3 < 0) {
        puts("facStepForward : eof");
        pcVar6 = _iob_exref;
        fflush((FILE *)(_iob_exref + 0x20));
        goto LAB_005d1cd9;
      }
      iVar2 = FUN_00411268(DAT_021ba450,local_24,iVar3,0,*(undefined4 *)(DAT_021ba450 + 0x20),
                           *(undefined4 *)(DAT_021ba450 + 0x24),1,0xffffffff,0xffffffff);
    } while (iVar2 == 0);
    if (DAT_021ba444 != 0) {
      iVar2 = FUN_005a3888();
      (**(code **)(DAT_021ba444 + 0x20))();
      (**(code **)(DAT_021ba444 + 0x1c))();
      iVar3 = FUN_005a3888();
      DAT_021ba428 = DAT_021ba428 + (iVar3 - iVar2);
    }
    FUN_004d9be8(DAT_021ba454);
    FUN_004d9be8(DAT_021ba458);
  } while (DAT_021ba400 != 1);
  pcVar6 = _iob_exref;
LAB_005d1cd9:
  FUN_005d19b4();
  DAT_021ba3f8 = 1;
  iVar2 = FUN_005a3888();
  printf("total time used %d(ms), read %d, render %d, decode %d\n",iVar2 - iVar1,iVar5,DAT_021ba428,
         DAT_021ba424);
  fflush((FILE *)(pcVar6 + 0x20));
  return iVar2 - iVar1;
}


