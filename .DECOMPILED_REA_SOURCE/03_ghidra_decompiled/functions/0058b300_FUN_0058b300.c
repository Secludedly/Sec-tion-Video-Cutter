/* FUN_0058b300 @ 0058b300  depth=0 */
/*   str: ./profile/de_lang.txt */
/*   str: ./profile/it_lang.txt */
/*   str: ./profile/user_lang.txt */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058b300(void)

{
  LANGID LVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined1 uStack00000000;
  
  bVar5 = &uStack00000000 == (undefined1 *)0x2c;
  iVar2 = 3;
  pcVar3 = "na";
  pcVar4 = &DAT_01a9b3c0;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    LVar1 = GetSystemDefaultLangID();
    if ((LVar1 & 0x3ff) == 7) {
      _DAT_01a9b3c0 = 0x6564;
      DAT_01a9b3c2 = 0;
    }
    else if ((LVar1 & 0x3ff) == 0x10) {
      _DAT_01a9b3c0 = 0x7469;
      DAT_01a9b3c2 = 0;
    }
    else {
      _DAT_01a9b3c0 = 0x6e65;
      DAT_01a9b3c2 = 0;
    }
  }
  DAT_021b9fe4 = malloc(39000);
  uVar6 = DAT_021b9fe4 == (void *)0x0;
  if (!(bool)uVar6) {
    iVar2 = 3;
    pcVar3 = "en";
    pcVar4 = &DAT_01a9b3c0;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      uVar6 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while ((bool)uVar6);
    if (!(bool)uVar6) {
      FUN_0058785c(DAT_021b9fe4);
      iVar2 = 3;
      pcVar3 = "de";
      pcVar4 = &DAT_01a9b3c0;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        uVar6 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while ((bool)uVar6);
      if ((bool)uVar6) {
        FUN_005885ec("./profile/de_lang.txt");
        return;
      }
      iVar2 = 3;
      bVar5 = false;
      pcVar3 = "it";
      pcVar4 = &DAT_01a9b3c0;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        FUN_005885ec("./profile/it_lang.txt");
        return;
      }
      iVar2 = 5;
      bVar5 = false;
      pcVar3 = "user";
      pcVar4 = &DAT_01a9b3c0;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        FUN_005885ec("./profile/user_lang.txt");
        return;
      }
      FUN_00587f64();
      return;
    }
  }
  FUN_00587f64();
  if (DAT_021b9fe4 != (void *)0x0) {
    free(DAT_021b9fe4);
  }
  return;
}


