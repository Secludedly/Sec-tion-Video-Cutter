/* FUN_005b4e90 @ 005b4e90  depth=1 */

bool FUN_005b4e90(int param_1)

{
  char *_Str;
  char cVar1;
  FILE *pFVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int _Value;
  char local_3c [16];
  char local_2c [28];
  
  _Str = (char *)(param_1 + 0x104);
  if (*(int *)(param_1 + 0x20c) == 1) {
    pcVar3 = strrchr(_Str,0x2e);
    strcpy(local_2c,pcVar3 + 1);
    _Value = 0;
    while (pFVar2 = fopen(_Str,"rb"), pFVar2 != (FILE *)0x0) {
      fclose(pFVar2);
      pcVar3 = strrchr(_Str,0x2f);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = strrchr(_Str,0x5c);
      }
      pcVar4 = strchr(pcVar3,0x2e);
      pcVar3 = pcVar4 + 1;
      _itoa(_Value,local_3c,10);
      pcVar4[1] = '[';
      pcVar4[2] = '\0';
      strcat(pcVar3,local_3c);
      uVar5 = 0xffffffff;
      pcVar6 = pcVar3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      (pcVar4 + ~uVar5)[0] = ']';
      (pcVar4 + ~uVar5)[1] = '\0';
      uVar5 = 0xffffffff;
      pcVar6 = pcVar3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      (pcVar4 + ~uVar5)[0] = '.';
      (pcVar4 + ~uVar5)[1] = '\0';
      strcat(pcVar3,local_2c);
      _Value = _Value + 1;
    }
  }
  else if (*(int *)(param_1 + 0x20c) == 3) {
    pFVar2 = fopen(_Str,"rb");
    if (pFVar2 != (FILE *)0x0) {
      fclose(pFVar2);
    }
    return pFVar2 != (FILE *)0x0;
  }
  return false;
}


