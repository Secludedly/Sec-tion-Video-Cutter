/* FUN_00574434 @ 00574434  depth=1 */

void FUN_00574434(void)

{
  char *pcVar1;
  undefined **ppuVar2;
  int iVar3;
  
  FUN_0053cca8(0x25,4,"Available audio filters:\n");
  ppuVar2 = &PTR_s_dummy_01a9b164;
  iVar3 = 0;
  do {
    while ((pcVar1 = ppuVar2[3], pcVar1 != (char *)0x0 && (*pcVar1 != '\0'))) {
      FUN_0053cca8(0x25,4,"  %-15s: %s (%s)\n",ppuVar2[1],*ppuVar2,pcVar1);
      iVar3 = iVar3 + 1;
      ppuVar2 = *(undefined ***)(&UNK_01c99200 + iVar3 * 4);
      if (ppuVar2 == (undefined **)0x0) {
        return;
      }
    }
    FUN_0053cca8(0x25,4,"  %-15s: %s\n",ppuVar2[1],*ppuVar2);
    iVar3 = iVar3 + 1;
    ppuVar2 = *(undefined ***)(&UNK_01c99200 + iVar3 * 4);
  } while (ppuVar2 != (undefined **)0x0);
  return;
}


