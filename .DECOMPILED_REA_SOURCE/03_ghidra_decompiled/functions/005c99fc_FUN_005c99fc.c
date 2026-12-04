/* FUN_005c99fc @ 005c99fc  depth=0 */
/*   str: Windows native */
/*   str: CPUflags:  MMX: %d MMX2: %d 3DNow: %d 3DNow2: %d SSE: %d SSE2: %d\n */
/*   str: Compiled for x86 CPU with extensions: */
/*   str:  MMX2 */
/*   str:  SSE2 */
/*   str: dec : codecs configure failed, bizzard! */
/*   str: Cannot load bitmap font: %s\n */
/*   str: font/font.desc */
/*   str: /usr/local/share/mplayer/font/font.desc */
/*   str: Using %s timing\n */
/*   str: allocate dynamic memory failed */

undefined4 FUN_005c99fc(void)

{
  undefined *puVar1;
  bool bVar2;
  void *_Memory;
  undefined4 uVar3;
  undefined **ppuVar4;
  int iVar5;
  time_t tVar6;
  
  if (PTR_s_quiet_01a97d40 != (undefined *)0x0) {
    ppuVar4 = &PTR_s_noquiet_01a97d68;
    iVar5 = 0;
    do {
      (&DAT_01a97d64)[iVar5 * 10] = 0;
      iVar5 = iVar5 + 1;
      puVar1 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar1 != (undefined *)0x0);
  }
  if (PTR_DAT_01a99640 != (undefined *)0x0) {
    ppuVar4 = &PTR_DAT_01a99668;
    iVar5 = 0;
    do {
      (&DAT_01a99664)[iVar5 * 10] = 0;
      iVar5 = iVar5 + 1;
      puVar1 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar1 != (undefined *)0x0);
  }
  if (PTR_s_frameno_file_01a969c0 != (undefined *)0x0) {
    ppuVar4 = &PTR_s_hr_edl_seek_01a969e8;
    iVar5 = 0;
    do {
      (&DAT_01a969e4)[iVar5 * 10] = 0;
      iVar5 = iVar5 + 1;
      puVar1 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar1 != (undefined *)0x0);
  }
  if (PTR_s_acodec_01a918c0 != (undefined *)0x0) {
    ppuVar4 = &PTR_s_abitrate_01a918e8;
    iVar5 = 0;
    do {
      (&DAT_01a918e4)[iVar5 * 10] = 0;
      iVar5 = iVar5 + 1;
      puVar1 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar1 != (undefined *)0x0);
  }
  if (PTR_s_format_01a947c0 != (undefined *)0x0) {
    ppuVar4 = &PTR_DAT_01a947e8;
    iVar5 = 0;
    do {
      (&DAT_01a947e4)[iVar5 * 10] = 0;
      iVar5 = iVar5 + 1;
      puVar1 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar1 != (undefined *)0x0);
  }
  if (PTR_s_bitrate_01a92c80 != (undefined *)0x0) {
    ppuVar4 = &PTR_DAT_01a92ca8;
    iVar5 = 0;
    do {
      (&DAT_01a92ca4)[iVar5 * 10] = 0;
      iVar5 = iVar5 + 1;
      puVar1 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar1 != (undefined *)0x0);
  }
  tVar6 = time((time_t *)0x0);
  srand((uint)tVar6);
  FUN_005a3914();
  FUN_0053cba4();
  FUN_0052d510(&DAT_02806fc0);
  FUN_0053cca8(1,4,"CPUflags:  MMX: %d MMX2: %d 3DNow: %d 3DNow2: %d SSE: %d SSE2: %d\n",
               DAT_02806fcc,DAT_02806fd0,DAT_02806fd4,DAT_02806fd8,DAT_02806fdc,DAT_02806fe0);
  FUN_0053cca8(1,4,"Compiled for x86 CPU with extensions:");
  FUN_0053cca8(1,4,&DAT_01caf3a2);
  FUN_0053cca8(1,4," MMX2");
  FUN_0053cca8(1,4,&DAT_01caf3ad);
  FUN_0053cca8(1,4," SSE2");
  FUN_0053cca8(1,4,&DAT_01caf3b8);
  FUN_005452e4();
  DAT_028095d8 = FUN_0052f008();
  FUN_0052f444(DAT_028095d8,&PTR_DAT_01a99640);
  FUN_0052f444(DAT_028095d8,&PTR_s_quiet_01a97d40);
  iVar5 = FUN_00526744(0);
  uVar3 = DAT_01a97174;
  if (iVar5 == 0) {
    puts("dec : codecs configure failed, bizzard!");
    return 1;
  }
  if (DAT_02183bfc == 0) {
    bVar2 = 1 < DAT_02182e80;
    _Memory = (void *)FUN_00545150("font/font.desc");
    DAT_02182198 = FUN_0050bdfc(_Memory,uVar3,bVar2);
    free(_Memory);
    if (DAT_02182198 == 0) {
      DAT_02182198 = FUN_0050bdfc("/usr/local/share/mplayer/font/font.desc",DAT_01a97174,
                                  1 < DAT_02182e80);
    }
  }
  else {
    DAT_02182198 = FUN_0050bdfc(DAT_02183bfc,DAT_01a97174,1 < DAT_02182e80);
    if (DAT_02182198 == 0) {
      uVar3 = FUN_0053cab0(DAT_02183bfc);
      FUN_0053cca8(1,1,"Cannot load bitmap font: %s\n",uVar3);
    }
  }
  if (DAT_02183c00 == 0) {
    DAT_0218219c = DAT_02182198;
  }
  else {
    DAT_0218219c = FUN_0050bdfc(DAT_02183c00,DAT_01a97174,1 < DAT_02182e80);
  }
  FUN_00515b34();
  FUN_0053cca8(1,6,"Using %s timing\n","Windows native");
  iVar5 = FUN_005af19c();
  if (iVar5 == 0) {
    puts("allocate dynamic memory failed");
  }
  DAT_021ba3ec = calloc(1,0x18);
  InitializeCriticalSection(DAT_021ba3ec);
  return 0;
}


