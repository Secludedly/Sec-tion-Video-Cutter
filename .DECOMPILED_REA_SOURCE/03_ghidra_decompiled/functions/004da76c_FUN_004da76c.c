/* FUN_004da76c @ 004da76c  depth=1 */

void FUN_004da76c(void)

{
  undefined *puVar1;
  char *pcVar2;
  undefined **ppuVar3;
  int iVar4;
  
  FUN_0053cca8(5,4,"Available demuxers:\n");
  FUN_0053cca8(5,4," demuxer:  type  info:  (comment)\n");
  FUN_0053cca8(0x29,4,"ID_DEMUXERS\n");
  ppuVar3 = &PTR_s_Raw_audio_demuxer_01c00960;
  iVar4 = 0;
  do {
    puVar1 = ppuVar3[5];
    if ((int)puVar1 < 0x33) {
      pcVar2 = ppuVar3[4];
      if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
        FUN_0053cca8(5,4,"%10s  %2d   %s\n",ppuVar3[1],puVar1,*ppuVar3);
        goto LAB_004da7fd;
      }
      FUN_0053cca8(5,4,"%10s  %2d   %s (%s)\n",ppuVar3[1],puVar1,*ppuVar3,pcVar2);
      ppuVar3 = *(undefined ***)(&UNK_01c04e40 + (iVar4 + 1) * 4);
    }
    else {
LAB_004da7fd:
      ppuVar3 = *(undefined ***)(&UNK_01c04e40 + (iVar4 + 1) * 4);
    }
    iVar4 = iVar4 + 1;
    if (ppuVar3 == (undefined **)0x0) {
      return;
    }
  } while( true );
}


