/* FUN_005f1ae4 @ 005f1ae4  depth=0 */
/*   str: fac_desktop.bmp */
/*   str: fac_desktop.bmp */
/*   str: WallPaper Set to '%s' */

void FUN_005f1ae4(void)

{
  char *_Dest;
  char cVar1;
  char *pcVar2;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char acStack_121 [273];
  
  if (((DAT_021bc980 != 0) && (DAT_021bc98c != 0)) && (*(int *)(DAT_021bc98c + 0x78) != 0)) {
    _Dest = acStack_121 + 1;
    strcpy(_Dest,(char *)(DAT_021bc98c + 0x90));
    pcVar2 = strrchr(_Dest,0x2f);
    if (pcVar2 != (char *)0x0) {
      pcVar6 = "fac_desktop.bmp";
      pcVar2 = pcVar2 + 1;
      for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar2 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar2 = pcVar2 + 4;
      }
      FUN_005fc710(*(undefined4 *)(DAT_021bc98c + 0x78),_Dest);
      uVar5 = 0xffffffff;
      pcVar2 = _Dest;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      if (0 < (int)(~uVar5 - 1)) {
        pcVar2 = _Dest;
        do {
          while (*pcVar2 == '/') {
            *pcVar2 = '\\';
            pcVar2 = pcVar2 + 1;
            if (pcVar2 == _Dest + (~uVar5 - 1)) goto LAB_005f1b92;
          }
          pcVar2 = pcVar2 + 1;
        } while (pcVar2 != _Dest + (~uVar5 - 1));
      }
LAB_005f1b92:
      BVar3 = SystemParametersInfoA(0x14,0,_Dest,0);
      if (BVar3 != 0) {
        FUN_019967b0("WallPaper Set to \'%s\'",_Dest);
        return;
      }
    }
  }
  return;
}


