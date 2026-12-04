/* FUN_005d167c @ 005d167c  depth=0 */
/*   str: funcDecodeOneFrame : eof */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005d167c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  if (DAT_021ba3f0 == 0) {
    return 1;
  }
  do {
    local_20[0] = 0;
    local_24 = 0;
    iVar1 = FUN_0050796c(DAT_021ba450,local_20,&local_24,(int)ROUND(_DAT_02183be8));
    if (iVar1 < 0) {
      puts("funcDecodeOneFrame : eof");
      fflush((FILE *)(_iob_exref + 0x20));
      return 1;
    }
    iVar1 = FUN_00411268(DAT_021ba450,local_24,iVar1,0,*(undefined4 *)(DAT_021ba450 + 0x20),
                         *(undefined4 *)(DAT_021ba450 + 0x24),1,0xffffffff,0xffffffff);
  } while (iVar1 == 0);
  if (DAT_021ba444 != 0) {
    (**(code **)(DAT_021ba444 + 0x1c))();
  }
  uVar2 = FUN_0041125c();
  if ((DAT_021ba408 != 0) && (DAT_021ba404 != 0)) {
    FUN_005c1a2c(DAT_021ba408);
  }
  DAT_021ba404 = 0;
  puVar3 = DAT_02809238;
  puVar4 = &DAT_02809348;
  DAT_021ba408 = uVar2;
  for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return 0;
}


