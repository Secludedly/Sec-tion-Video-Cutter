/* FUN_005efedc @ 005efedc  depth=0 */
/*   str: ./profile/vs_fame.ini */

void FUN_005efedc(void)

{
  char cVar1;
  FILE *_File;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  _File = fopen("./profile/vs_fame.ini","w");
  if (_File != (FILE *)0x0) {
    fprintf(_File,"%s\n",s___DefArial_ttf_01a9ba20);
    fprintf(_File,"%d\n",DAT_01a9c304);
    fprintf(_File,"%d\n",DAT_01a9c308);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_01a9c320;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar4 = ~uVar3 - 1;
    if (0 < iVar4) {
      iVar2 = 0;
      do {
        while ((&DAT_01a9c320)[iVar2] == ' ') {
          (&DAT_01a9c320)[iVar2] = 0x2a;
          iVar2 = iVar2 + 1;
          if (iVar4 == iVar2) goto LAB_005eff84;
        }
        iVar2 = iVar2 + 1;
      } while (iVar4 != iVar2);
    }
LAB_005eff84:
    fprintf(_File,"%s\n",&DAT_01a9c320);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_01ad35c0;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar4 = ~uVar3 - 1;
    if (0 < iVar4) {
      iVar2 = 0;
      do {
        while ((&DAT_01ad35c0)[iVar2] == ' ') {
          (&DAT_01ad35c0)[iVar2] = 0x2a;
          iVar2 = iVar2 + 1;
          if (iVar4 == iVar2) goto LAB_005effd4;
        }
        iVar2 = iVar2 + 1;
      } while (iVar4 != iVar2);
    }
LAB_005effd4:
    fprintf(_File,"%s\n",&DAT_01ad35c0);
    fprintf(_File,"%s\n",&DAT_01a9b3c0);
    fprintf(_File,"%d\n",DAT_021ba380);
    fprintf(_File,"%d\n",DAT_021ba350);
    fprintf(_File,"%d\n",DAT_021bc718);
    fprintf(_File,"%d\n",DAT_01a9c1e4);
    fprintf(_File,"%d\n",DAT_021ba990);
    fprintf(_File,"%d\n",DAT_01a97028);
    fprintf(_File,"%d\n",DAT_01a9c424);
    fprintf(_File,"%d\n",DAT_021bfcc8);
    fclose(_File);
  }
  return;
}


