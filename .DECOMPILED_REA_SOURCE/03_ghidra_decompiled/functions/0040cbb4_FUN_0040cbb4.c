/* FUN_0040cbb4 @ 0040cbb4  depth=1 */

void FUN_0040cbb4(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined **ppuVar3;
  int iVar4;
  
  FUN_0053cca8(0xc,4,"Available (compiled-in) audio codec families/drivers:\n");
  FUN_0053cca8(0x29,4,"ID_AUDIO_DRIVERS\n");
  FUN_0053cca8(0xc,4,"    afm:    info:  (comment)\n");
  ppuVar3 = &PTR_PTR_01be9cf0;
  iVar4 = 0;
  do {
    while( true ) {
      puVar1 = (undefined4 *)*ppuVar3;
      pcVar2 = (char *)puVar1[4];
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) break;
      FUN_0053cca8(0xc,4,"%9s  %s\n",puVar1[1],*puVar1);
      iVar4 = iVar4 + 1;
      ppuVar3 = (undefined **)(&PTR_PTR_01be8040)[iVar4];
      if (ppuVar3 == (undefined **)0x0) {
        return;
      }
    }
    FUN_0053cca8(0xc,4,"%9s  %s (%s)\n",puVar1[1],*puVar1,pcVar2);
    iVar4 = iVar4 + 1;
    ppuVar3 = (undefined **)(&PTR_PTR_01be8040)[iVar4];
  } while (ppuVar3 != (undefined **)0x0);
  return;
}


