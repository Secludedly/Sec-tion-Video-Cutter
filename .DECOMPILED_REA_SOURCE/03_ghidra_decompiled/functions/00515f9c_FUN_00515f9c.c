/* FUN_00515f9c @ 00515f9c  depth=1 */

undefined ** FUN_00515f9c(int *param_1)

{
  char *_Str;
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined **ppuVar4;
  char *pcVar5;
  undefined1 uVar6;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    while( true ) {
      uVar6 = *(char *)*param_1 == '\0';
      if ((bool)uVar6) break;
      _Str = _strdup((char *)*param_1);
      DAT_0218223c = strchr(_Str,0x3a);
      iVar2 = 4;
      pcVar3 = _Str;
      pcVar5 = "pgm";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        uVar6 = *pcVar3 == *pcVar5;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while ((bool)uVar6);
      if ((bool)uVar6) {
        FUN_0053cca8(1,1,"The pgm video output driver has been replaced by -vo pnm:pgmyuv.\n");
      }
      iVar2 = 4;
      pcVar3 = _Str;
      pcVar5 = "md5";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        uVar6 = *pcVar3 == *pcVar5;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while ((bool)uVar6);
      if ((bool)uVar6) {
        FUN_0053cca8(1,1,"The md5 video output driver has been replaced by -vo md5sum.\n");
      }
      if (DAT_0218223c != (char *)0x0) {
        *DAT_0218223c = '\0';
        DAT_0218223c = DAT_0218223c + 1;
      }
      ppuVar4 = &PTR_PTR_01c11060;
      iVar2 = 0;
      do {
        iVar1 = strcmp(*(char **)(*ppuVar4 + 4),_Str);
        if ((iVar1 == 0) && (iVar1 = (*(code *)ppuVar4[1])(DAT_0218223c), iVar1 == 0)) {
          free(_Str);
          return ppuVar4;
        }
        iVar2 = iVar2 + 1;
        ppuVar4 = *(undefined ***)(&UNK_01c105c0 + iVar2 * 4);
      } while (ppuVar4 != (undefined **)0x0);
      free(_Str);
      param_1 = param_1 + 1;
      if (*param_1 == 0) {
        return (undefined **)0x0;
      }
    }
  }
  DAT_0218223c = (char *)0x0;
  ppuVar4 = &PTR_PTR_01c11060;
  iVar2 = 0;
  do {
    iVar1 = (*(code *)ppuVar4[1])(DAT_0218223c);
    if (iVar1 == 0) {
      return ppuVar4;
    }
    iVar2 = iVar2 + 1;
    ppuVar4 = *(undefined ***)(&UNK_01c105c0 + iVar2 * 4);
  } while (ppuVar4 != (undefined **)0x0);
  return (undefined **)0x0;
}


