/* FUN_005eed10 @ 005eed10  depth=0 */
/*   str: ConvertPanel 0 */
/*   str: ConvertPanel 1 */
/*   str: callbackConvert 0, smart1movieshop0 %d\n */
/*   str: callbackConvert 1 */

void FUN_005eed10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *_Dest;
  uint uVar4;
  FILE *_File;
  
  DAT_021bc404 = 2;
  if ((param_1 != 0) || (DAT_021ba998 == 0)) goto LAB_005eed43;
  if (DAT_021bfcc4 == 0) {
LAB_005eef40:
    pcVar2 = (char *)FUN_005ef4fc(0,0);
  }
  else {
    pcVar2 = strrchr(&DAT_01a9be00,0x2e);
    if (pcVar2 == (char *)0x0) goto LAB_005eef40;
    pcVar3 = malloc(0x104);
    strcpy(pcVar3,&DAT_01a9be00);
    _Dest = strchr(pcVar3,0x2e);
    if (_Dest != (char *)0x0) {
      builtin_strncpy(_Dest,".[0]",5);
      strcat(_Dest,pcVar2);
    }
    pcVar2 = (char *)FUN_005ef4fc(0,pcVar3);
    if (pcVar3 != (char *)0x0) {
      free(pcVar3);
    }
  }
  if (pcVar2 == (char *)0x0) {
    return;
  }
  strcpy(&DAT_021bc420,pcVar2);
  if (DAT_021bfcc4 != 0) {
    pcVar2 = strrchr(&DAT_021bc420,0x2e);
    if (pcVar2 != (char *)0x0) {
      pcVar2 = strrchr(pcVar2,0x2f);
      if (pcVar2 == (char *)0x0) goto LAB_005eed43;
    }
    pcVar2 = strrchr(&DAT_01a9be00,0x2e);
    if (pcVar2 != (char *)0x0) {
      uVar4 = 0xffffffff;
      pcVar3 = pcVar2;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (1 < ~uVar4 - 1) {
        strcat(&DAT_021bc420,pcVar2);
      }
    }
  }
LAB_005eed43:
  puts("ConvertPanel 0");
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  FUN_005eeb94(param_1,param_2,param_3,param_4,param_5);
  puts("ConvertPanel 1");
  fflush(_File);
  printf("callbackConvert 0, smart1movieshop0 %d\n",DAT_021bfcc4);
  fflush(_File);
  if (DAT_021bfcc4 != 0) {
    FUN_005ed1b0(0,0);
  }
  puts("callbackConvert 1");
  fflush(_File);
  return;
}


