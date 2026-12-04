/* FUN_005f00dc @ 005f00dc  depth=0 */
/*   str: ./profile/vs_fame.ini */
/*   str: ./profile/mfi.ini */

void FUN_005f00dc(void)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_120 [272];
  
  pFVar2 = fopen("./profile/mfi.ini","r");
  if (pFVar2 != (FILE *)0x0) {
    DAT_021ba3cc = 1;
    fclose(pFVar2);
  }
  pFVar2 = fopen("./profile/vs_fame.ini","r");
  if (pFVar2 == (FILE *)0x0) {
    return;
  }
  iVar3 = fscanf(pFVar2,"%s\n",local_120);
  if ((0 < iVar3) && (local_120[0] != '\0')) {
    strcpy(s___DefArial_ttf_01a9ba20,local_120);
    iVar3 = fscanf(pFVar2,"%d\n",&DAT_01a9c304);
    if ((0 < iVar3) &&
       (((iVar3 = fscanf(pFVar2,"%d\n",&DAT_01a9c308), 0 < iVar3 &&
         (iVar3 = fscanf(pFVar2,"%s\n",local_120), 0 < iVar3)) && (local_120[0] != '\0')))) {
      strcpy(&DAT_01a9c320,local_120);
      uVar4 = 0xffffffff;
      pcVar5 = &DAT_01a9c320;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (0 < (int)(~uVar4 - 1)) {
        iVar3 = 0;
        do {
          if ((&DAT_01a9c320)[iVar3] == '*') {
            (&DAT_01a9c320)[iVar3] = 0x20;
          }
          iVar3 = iVar3 + 1;
        } while (~uVar4 - 1 != iVar3);
      }
      iVar3 = fscanf(pFVar2,"%s\n",local_120);
      if ((0 < iVar3) && (local_120[0] != '\0')) {
        strcpy(&DAT_01ad35c0,local_120);
        uVar4 = 0xffffffff;
        pcVar5 = &DAT_01ad35c0;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        if (0 < (int)(~uVar4 - 1)) {
          iVar3 = 0;
          do {
            if ((&DAT_01ad35c0)[iVar3] == '*') {
              (&DAT_01ad35c0)[iVar3] = 0x20;
            }
            iVar3 = iVar3 + 1;
          } while (~uVar4 - 1 != iVar3);
        }
        iVar3 = fscanf(pFVar2,"%s\n",local_120);
        if ((0 < iVar3) && (local_120[0] != '\0')) {
          strcpy(&DAT_01a9b3c0,local_120);
          iVar3 = fscanf(pFVar2,"%d\n",&DAT_021ba380);
          if (iVar3 < 1) {
            DAT_021ba380 = 0;
            fclose(pFVar2);
            return;
          }
          if (DAT_021ba380 != 0) {
            DAT_021ba380 = 1;
          }
          iVar3 = fscanf(pFVar2,"%d\n",&DAT_021ba350);
          if (iVar3 < 1) {
            DAT_021ba350 = 0;
            fclose(pFVar2);
            return;
          }
          if (DAT_021ba350 != 0) {
            DAT_021ba350 = 1;
          }
          iVar3 = fscanf(pFVar2,"%d\n",&DAT_021bc718);
          if (iVar3 < 1) {
            DAT_021bc718 = 0;
            fclose(pFVar2);
            return;
          }
          if (DAT_021bc718 != 0) {
            DAT_021bc718 = 1;
          }
          iVar3 = fscanf(pFVar2,"%d\n",&DAT_01a9c1e4);
          if (iVar3 < 1) {
            DAT_01a9c1e4 = 1;
            fclose(pFVar2);
            return;
          }
          if (DAT_01a9c1e4 != 0) {
            DAT_01a9c1e4 = 1;
          }
          iVar3 = fscanf(pFVar2,"%d\n",&DAT_021ba990);
          if (iVar3 < 1) {
            DAT_021ba990 = 0;
            fclose(pFVar2);
            return;
          }
          if (DAT_021ba990 != 0) {
            DAT_021ba990 = 1;
          }
          iVar3 = fscanf(pFVar2,"%d\n",&DAT_01a97028);
          if (iVar3 < 1) {
            DAT_01a97028 = 0;
            fclose(pFVar2);
            return;
          }
          if (DAT_01a97028 != 0) {
            DAT_01a97028 = 1;
          }
          if (DAT_021bfcc4 == 2) {
            DAT_01a97028 = 0;
            DAT_021ba350 = 0;
          }
          iVar3 = fscanf(pFVar2,"%d\n",&DAT_01a9c424);
          if (iVar3 < 1) {
            DAT_01a9c424 = 0;
            fclose(pFVar2);
            return;
          }
          DAT_01a9c424 = 1;
          iVar3 = fscanf(pFVar2,"%d\n",&DAT_021bfcc8);
          if (iVar3 < 1) {
            DAT_021bfcc8 = 0;
            fclose(pFVar2);
            return;
          }
          if (DAT_021bfcc8 != 0) {
            DAT_021bfcc8 = 1;
          }
        }
      }
    }
  }
  fclose(pFVar2);
  return;
}


