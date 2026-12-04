/* FUN_005ed1b0 @ 005ed1b0  depth=0 */
/*   str: callbackConvert () 0 */
/*   str: chaInputFileName %s\n */
/*   str: bro1cut2 %d\n */
/*   str: cut batch convert */
/*   str: ummy.mpg */
/*   str: strlen(chaInputFileName) */
/*   str: GetEncoderConfig 0 */
/*   str: GetEncoderConfig () 0 */
/*   str: please at least select a input file */
/*   str: GetEncoderConfig 1 */
/*   str: GetEncoderConfig 1 */
/*   str: GetConfigValues 0 */
/*   str: GetConfigValues 1 */
/*   str: input name %s\n */
/*   str: output name %s\n */
/*   str: GetEncoderConfig () 1 */
/*   str: facConvert 0 */
/*   str: facConvert 1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ed1b0(void)

{
  char cVar1;
  FILE *_File;
  int iVar2;
  char *pcVar3;
  char *_Dest;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  undefined1 local_1d4 [452];
  
  if (DAT_021ba54c == 1) {
    FUN_019967b0(DAT_021b9ffc);
    return;
  }
  puts("callbackConvert () 0");
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  bVar9 = DAT_021bc524 == (char *)0x0;
  if (bVar9) {
    DAT_021bc540 = '\0';
  }
  else {
    strcpy(&DAT_021bc540,DAT_021bc524);
  }
  printf("chaInputFileName %s\n",&DAT_021bc540);
  fflush(_File);
  printf("bro1cut2 %d\n",DAT_021bc404);
  fflush(_File);
  if (DAT_021bc404 == 1) {
    DAT_021ba998 = 0;
    DAT_021ba994 = 0;
    if (bVar9) {
      if (*(int *)(DAT_021bd420 + 0x160) < 1) {
        DAT_021ba994 = 0;
        DAT_021ba998 = 0;
        return;
      }
      iVar5 = 0;
      do {
        iVar2 = FUN_01a031d4(DAT_021bd420 + 0x100);
        iVar2 = *(int *)(iVar2 + iVar5 * 4);
        if (iVar2 == 0) break;
        pcVar6 = (char *)(iVar2 + 0x5c);
        iVar2 = FUN_004df4e8(pcVar6);
        if (iVar2 != 0) {
          uVar4 = 0xffffffff;
          pcVar3 = pcVar6;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          if ((int)(~uVar4 - 1) < 0xfb) {
            strcpy(&DAT_021bc540,pcVar6);
            iVar2 = FUN_005c03c8(&DAT_021bc540,local_1d4);
            if (iVar2 != 0) {
              return;
            }
            FUN_005ea9d8(&DAT_021bc540);
            FUN_00536080(&DAT_021bc540);
            DAT_021ba994 = DAT_021ba994 + 1;
          }
          else {
            FUN_019967b0(DAT_021b9ff0,pcVar6);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(DAT_021bd420 + 0x160));
      if (DAT_021ba994 == 0) {
        return;
      }
      if (DAT_021bfcc4 != 0) {
        DAT_021ba998 = 1;
        pcVar6 = strrchr(&DAT_021bc540,0x2e);
        if (pcVar6 == (char *)0x0) {
          pcVar6 = (char *)FUN_005ef4fc(0,0);
        }
        else {
          pcVar3 = malloc(0x104);
          strcpy(pcVar3,&DAT_021bc540);
          _Dest = strchr(pcVar3,0x2e);
          if (_Dest != (char *)0x0) {
            builtin_strncpy(_Dest,".[0]",5);
            strcat(_Dest,pcVar6);
          }
          pcVar6 = (char *)FUN_005ef4fc(0,pcVar3);
          if (pcVar3 != (char *)0x0) {
            free(pcVar3);
          }
        }
        if (pcVar6 != (char *)0x0) {
          strcpy(&DAT_021bc420,pcVar6);
          pcVar6 = strrchr(&DAT_021bc420,0x2e);
          if (((pcVar6 == (char *)0x0) || (pcVar6 = strrchr(pcVar6,0x2f), pcVar6 != (char *)0x0)) &&
             (pcVar6 = strrchr(&DAT_021bc540,0x2e), pcVar6 != (char *)0x0)) {
            uVar4 = 0xffffffff;
            pcVar3 = pcVar6;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            if (1 < ~uVar4 - 1) {
              strcat(&DAT_021bc420,pcVar6);
            }
          }
          strcpy(&DAT_021bc540,&DAT_021bc420);
        }
      }
    }
    else {
      iVar5 = FUN_004df4e8(&DAT_021bc540);
      if (iVar5 == 0) {
        return;
      }
      iVar5 = FUN_005c03c8(&DAT_021bc540,local_1d4);
      if (iVar5 != 0) {
        return;
      }
      FUN_005ea9d8(&DAT_021bc540);
      FUN_00536080(&DAT_021bc540);
      DAT_021ba994 = DAT_021ba994 + 1;
    }
  }
  if (DAT_021bc404 == 2) {
    if (bVar9) {
      puts("cut batch convert");
      if (DAT_021ba994 == 0) {
        return;
      }
      if (DAT_021ba998 == 0) {
        puVar7 = &DAT_01cb1935;
        puVar8 = &DAT_021bc540;
        for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
      }
      else {
        if (DAT_021bc420 == '\0') {
          return;
        }
        strcpy(&DAT_021bc540,&DAT_021bc420);
      }
    }
    else {
      DAT_021ba994 = 0;
    }
  }
  puts("strlen(chaInputFileName)");
  fflush(_File);
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_021bc540;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if ((int)(~uVar4 - 1) < 0xfb) {
    puts("GetEncoderConfig 0");
    fflush(_File);
    puts("GetEncoderConfig () 0");
    fflush(_File);
    if (DAT_021bc540 == '\0') {
      FUN_019967b0("please at least select a input file");
      puts("GetEncoderConfig 1");
      fflush(_File);
    }
    else {
      puts("GetConfigValues 0");
      fflush(_File);
      FUN_005ed07c();
      puts("GetConfigValues 1");
      fflush(_File);
      strcpy(&DAT_021bc1a0,&DAT_021bc540);
      _DAT_021bc3a8 = DAT_01a9c308;
      _DAT_021bc3ac = DAT_01a9c304;
      if (DAT_01a9c308 == 0) {
        strcpy(&DAT_021bc2a4,&DAT_01a9c320);
      }
      else {
        DAT_021bc2a4 = 0;
      }
      printf("input name %s\n",&DAT_021bc1a0);
      printf("output name %s\n",&DAT_021bc2a4);
      puts("GetEncoderConfig () 1");
      fflush(_File);
      puts("GetEncoderConfig 1");
      fflush(_File);
      FUN_005d941c(1);
      puts("facConvert 0");
      fflush(_File);
      FUN_005be4b4(&DAT_021bc1a0,&LAB_005d8fb8);
      puts("facConvert 1");
      fflush(_File);
      DAT_021ba54c = 1;
      if ((DAT_021bfcc4 != 0) && (*(int *)(DAT_021ba520 + 0x68) != 0)) {
        do {
          FUN_019d1f98();
        } while (*(int *)(DAT_021ba520 + 0x68) != 0);
        return;
      }
    }
  }
  else {
    FUN_019967b0(DAT_021ba20c,&DAT_021bc540);
  }
  return;
}


